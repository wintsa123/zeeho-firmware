// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0012af5c
// address: 0x12af5c
// body: available
// range: 0x12af5c-0x12b09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012b04c) */

int FUN_0012af5c(long *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((char)param_1[1] != '\0') {
    iVar2 = FUN_0012ab4c(param_1,4);
    if (iVar2 != 0) {
      FUN_001140f4(param_1,1);
      goto LAB_0012af9c;
    }
  }
  lVar5 = *param_1;
  lVar1 = param_1[1];
  lVar6 = param_1[9];
  iVar2 = *(int *)(lVar5 + 4);
  param_1[0x24] = 0;
  lVar8 = param_1[0x19];
  lVar7 = param_1[0x25];
  plVar4 = (long *)FUN_001260a0((long)iVar2 + 0x90);
  if (plVar4 == (long *)0x0) {
    iVar2 = 7;
  }
  else {
    *plVar4 = lVar5;
    *(undefined2 *)((long)plVar4 + 0x3c) = 0xffff;
    *(undefined2 *)((long)plVar4 + 0x44) = 0x101;
    plVar4[1] = lVar6;
    plVar4[2] = (long)(plVar4 + 0x12);
    plVar4[4] = lVar8;
    *(char *)((long)plVar4 + 0x3f) = ((char)lVar1 != '\0') << 1;
    plVar4[0x10] = lVar7;
    iVar2 = FUN_00112ba8(lVar5,lVar7);
    if (iVar2 == 0) {
      uVar3 = FUN_00112b84(lVar6);
      if ((uVar3 >> 10 & 1) != 0) {
        *(undefined1 *)((long)plVar4 + 0x44) = 0;
      }
      if ((uVar3 >> 0xc & 1) != 0) {
        *(undefined1 *)((long)plVar4 + 0x45) = 0;
      }
      param_1[0x24] = (long)plVar4;
    }
    else {
      FUN_0011bbf4(plVar4,0);
      FUN_00112adc(plVar4[2]);
      sqlite3_free(plVar4);
    }
  }
LAB_0012af9c:
  FUN_00124ab4(param_1);
  return iVar2;
}

