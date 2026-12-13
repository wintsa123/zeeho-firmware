// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001e8ef8
// address: 0x1e8ef8
// body: available
// range: 0x1e8ef8-0x1e9017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001e8ef8(code *param_1,undefined8 param_2,long *param_3,size_t param_4,size_t *param_5,
            int *param_6)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  undefined8 local_8;
  
  pvVar5 = (void *)*param_3;
  if (pvVar5 == (void *)0x0) {
    *param_5 = param_4;
    pvVar5 = malloc(param_4);
    *param_3 = (long)pvVar5;
    if (pvVar5 == (void *)0x0) {
      return 0;
    }
  }
  else {
    param_4 = *param_5;
  }
  while ((iVar4 = (*param_1)(param_2,pvVar5,param_4,&local_8,param_6), iVar4 == 0x22 &&
         ((param_6 == (int *)0x0 || (*param_6 == -1))))) {
    sVar6 = *param_5;
    pvVar5 = (void *)*param_3;
    *param_5 = sVar6 << 1;
    pvVar5 = realloc(pvVar5,sVar6 << 1);
    if (pvVar5 == (void *)0x0) {
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      uVar1 = *(undefined4 *)(puVar3 + lVar2);
      free((void *)*param_3);
      *(undefined4 *)(puVar3 + lVar2) = uVar1;
      *param_3 = 0;
      return 0;
    }
    param_4 = *param_5;
    *param_3 = (long)pvVar5;
  }
  if (*param_3 == 0) {
    return 0;
  }
  return local_8;
}

