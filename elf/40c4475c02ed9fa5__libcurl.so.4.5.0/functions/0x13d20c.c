// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar4 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_0013d20c
// address: 0x13d20c
// body: available
// range: 0x13d20c-0x13d313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013d20c(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long local_20;
  long local_18;
  char *local_10;
  undefined1 auStack_8 [8];
  
  lVar4 = *param_1;
  if (((*(byte *)(lVar4 + 0x1595) >> 1 & 1) == 0) || (*(long *)(lVar4 + 0x14e0) == 0)) {
    *(undefined8 *)(lVar4 + 0xf8) = 0xffffffffffffffff;
LAB_0013d2d8:
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_00129d08(*(long *)(lVar4 + 0x14e0),&local_10,0,&local_20);
    if (iVar1 != 1) {
      while ((*local_10 != '\0' && ((iVar2 = FUN_0013d090(), iVar2 != 0 || (*local_10 == '-'))))) {
        local_10 = local_10 + 1;
      }
      iVar2 = FUN_00129d08(local_10,auStack_8,0,&local_18);
      if (iVar2 != 1) {
        if (iVar1 != 0 || iVar2 != 2) {
          if (iVar2 == 0 && iVar1 == 2) {
            *(long *)(lVar4 + 0xf8) = local_18;
            *(long *)(lVar4 + 0x14e8) = -local_18;
            goto LAB_0013d2d8;
          }
          if ((local_18 < local_20) || (local_18 - local_20 == 0x7fffffffffffffff))
          goto LAB_0013d24c;
          *(long *)(lVar4 + 0xf8) = (local_18 - local_20) + 1;
        }
        *(long *)(lVar4 + 0x14e8) = local_20;
        goto LAB_0013d2d8;
      }
    }
LAB_0013d24c:
    uVar3 = 0x21;
  }
  return uVar3;
}

