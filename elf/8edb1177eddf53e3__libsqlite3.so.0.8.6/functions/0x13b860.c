// 功能：功能未能确认；函数体调用了 FUN_0012a48c、FUN_0013b714。
// rea decompile_all
// name: FUN_0013b860
// address: 0x13b860
// body: available
// range: 0x13b860-0x13b99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013b860(undefined8 *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = (long *)param_1[5];
  bVar2 = *param_2;
  if (plVar5[3] == 0) {
    if (bVar2 == 0x9d) {
      if (*(long *)(param_2 + 0x48) == 0) {
        return 0;
      }
      for (lVar4 = *plVar5; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x30)) {
        if (*(long *)(param_2 + 0x48) == lVar4) {
          return 1;
        }
      }
    }
    else {
      if (bVar2 < 0x9d) {
        return 0;
      }
      if (0x9f < bVar2) {
        return 0;
      }
    }
  }
  else {
    if (bVar2 != 0x9e) {
      return 0;
    }
    lVar4 = 0;
    iVar1 = *(int *)plVar5[1];
    do {
      if (iVar1 <= (int)lVar4) {
        if ((int)lVar4 == iVar1) {
          return 0;
        }
        break;
      }
      lVar4 = lVar4 + 1;
    } while (*(int *)(param_2 + 0x2c) != ((int *)plVar5[1])[lVar4 * 0x1c + -10]);
  }
  param_1 = (undefined8 *)*param_1;
  uVar3 = FUN_0012a48c(*param_1,param_2,0);
  lVar4 = FUN_0013b714(*param_1,plVar5[2],uVar3);
  plVar5[2] = lVar4;
  if (lVar4 != 0) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 0x8000;
    FUN_0012d1c4(*param_1,param_2);
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x18] = 0;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
    param_2[0x1b] = 0;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
    *param_2 = 0x9e;
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    param_2[0x24] = 0;
    param_2[0x25] = 0;
    param_2[0x26] = 0;
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    param_2[0x2b] = 0;
    param_2[0x2c] = 0;
    param_2[0x2d] = 0;
    param_2[0x2e] = 0;
    param_2[0x2f] = 0;
    param_2[0x30] = 0;
    param_2[0x31] = 0;
    param_2[0x32] = 0;
    param_2[0x33] = 0;
    param_2[0x34] = 0;
    param_2[0x35] = 0;
    param_2[0x36] = 0;
    param_2[0x37] = 0;
    param_2[0x38] = 0;
    param_2[0x39] = 0;
    param_2[0x3a] = 0;
    param_2[0x3b] = 0;
    param_2[0x3c] = 0;
    param_2[0x3d] = 0;
    param_2[0x3e] = 0;
    param_2[0x3f] = 0;
    param_2[0x40] = 0;
    param_2[0x41] = 0;
    param_2[0x42] = 0;
    param_2[0x43] = 0;
    param_2[0x44] = 0;
    param_2[0x45] = 0;
    param_2[0x46] = 0;
    param_2[0x47] = 0;
    param_2[0x48] = 0;
    param_2[0x49] = 0;
    param_2[0x4a] = 0;
    param_2[0x4b] = 0;
    param_2[0x4c] = 0;
    param_2[0x4d] = 0;
    param_2[0x4e] = 0;
    param_2[0x4f] = 0;
    *(short *)(param_2 + 0x30) = (short)*(undefined4 *)plVar5[2] + -1;
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(*plVar5 + 0x48);
  }
  return 0;
}

