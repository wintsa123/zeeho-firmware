// 功能：功能未能确认；可见对 poll、read 的调用。
// rea decompile_all
// name: FUN_001f2d80
// address: 0x1f2d80
// body: available
// range: 0x1f2d80-0x1f2ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_001f2d80(int *param_1,void *param_2,int param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  ssize_t sVar6;
  pollfd local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = *(undefined8 *)(param_1 + 2);
  lVar2 = *(long *)(param_1 + 4);
  puVar4 = PTR_00246e40;
  lVar3 = tpidr_el0;
  local_8.fd = *param_1;
  local_8.events = 1;
  while (iVar5 = poll(&local_8,1,(int)(lVar2 / 1000) + (int)uVar1 * 1000), iVar5 == -1) {
    iVar5 = *(int *)(puVar4 + lVar3);
    if (iVar5 != 4) {
      param_1[0xc] = 4;
      param_1[0xe] = iVar5;
      return 0xffffffff;
    }
  }
  if (iVar5 == 0) {
    param_1[0xc] = 5;
    return 0xffffffff;
  }
  sVar6 = read(*param_1,param_2,(long)param_3);
  if ((int)sVar6 == -1) {
    puVar4 = PTR_00246e40;
    lVar2 = tpidr_el0;
    param_1[0xc] = 4;
    param_1[0xe] = *(int *)(puVar4 + lVar2);
    return sVar6;
  }
  if ((int)sVar6 == 0) {
    param_1[0xc] = 4;
    param_1[0xe] = 0x68;
    return 0xffffffff;
  }
  return sVar6;
}

