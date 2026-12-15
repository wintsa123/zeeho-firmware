// 功能：功能未能确认；可见对 memchr、open64 的调用。
// rea decompile_all
// name: FUN_0010a984
// address: 0x10a984
// body: available
// range: 0x10a984-0x10aa6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010a984(long *param_1,undefined1 *param_2)

{
  char *__file;
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  char *local_10;
  size_t sStack_8;
  
  lVar4 = *param_1;
  puVar5 = *(undefined8 **)(lVar4 + 0x1e8);
  iVar1 = FUN_0011ce40(lVar4,*(undefined8 *)(lVar4 + 0x1570),0,&local_10,&sStack_8,0);
  __file = local_10;
  if (iVar1 == 0) {
    pvVar3 = memchr(local_10,0,sStack_8);
    if (pvVar3 == (void *)0x0) {
      iVar2 = open64(__file,0);
      *(int *)(puVar5 + 2) = iVar2;
      *puVar5 = local_10;
      puVar5[1] = local_10;
      if (((*(byte *)(lVar4 + 0xf23) >> 1 & 1) == 0) && (iVar2 == -1)) {
        iVar1 = 0x25;
        FUN_00113d60(lVar4,"Couldn\'t open file %s",*(undefined8 *)(lVar4 + 0x1570));
        FUN_0010a92c(param_1,0x25,0);
      }
      else {
        *param_2 = 1;
      }
    }
    else {
      iVar1 = 3;
      (*(code *)PTR_free_00161b20)(__file);
    }
  }
  return iVar1;
}

