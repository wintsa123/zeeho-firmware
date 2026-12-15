// 功能：功能未能确认；函数体调用了 FUN_001134c8。
// rea decompile_all
// name: FUN_001134dc
// address: 0x1134dc
// body: available
// range: 0x1134dc-0x113667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001134dc(byte *param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  
  bVar2 = *param_1;
  if (bVar2 == 0x2d) {
    param_1 = param_1 + 1;
    iVar5 = 1;
  }
  else {
    if (bVar2 == 0x2b) {
      param_1 = param_1 + 1;
    }
    else if (((bVar2 == 0x30) && ((param_1[1] & 0xdf) == 0x58)) &&
            (((byte)(&DAT_001aa320)[param_1[2]] >> 3 & 1) != 0)) {
      for (param_1 = param_1 + 2; *param_1 == 0x30; param_1 = param_1 + 1) {
      }
      puVar6 = &DAT_001aa320;
      iVar5 = 0;
      if (((byte)(&DAT_001aa320)[(int)(uint)*param_1] >> 3 & 1) == 0) {
        if (((&DAT_001aa320)[(int)(uint)*param_1] & 8) == 0) {
          *param_2 = 0;
          return 1;
        }
        return 0;
      }
      lVar8 = 1;
      do {
        uVar3 = FUN_001134c8();
        iVar5 = iVar5 * 0x10 + (uVar3 & 0xff);
        pbVar1 = param_1 + lVar8;
        if (((byte)puVar6[(int)(uint)*pbVar1] >> 3 & 1) == 0) break;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 9);
      if ((iVar5 < 0) || ((puVar6[(int)(uint)*pbVar1] & 8) != 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
        *param_2 = iVar5;
      }
      return uVar4;
    }
    iVar5 = 0;
  }
  if (((byte)(&DAT_001aa320)[*param_1] >> 2 & 1) != 0) {
    for (; *param_1 == 0x30; param_1 = param_1 + 1) {
    }
    lVar8 = 0;
    lVar7 = 0;
    do {
      pbVar1 = param_1 + lVar8;
      if (9 < (*pbVar1 - 0x30 & 0xff)) {
        if (0x7fffffff < lVar7 - iVar5) {
          return 0;
        }
        if (iVar5 != 0) {
          lVar7 = -lVar7;
        }
        *param_2 = (int)lVar7;
        return 1;
      }
      lVar8 = lVar8 + 1;
      lVar7 = (long)(int)(*pbVar1 - 0x30) + lVar7 * 10;
    } while (lVar8 != 0xb);
  }
  return 0;
}

