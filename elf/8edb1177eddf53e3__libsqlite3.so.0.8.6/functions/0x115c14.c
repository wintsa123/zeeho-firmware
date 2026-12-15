// 功能：功能未能确认；函数体调用了 FUN_00112fe0。
// rea decompile_all
// name: FUN_00115c14
// address: 0x115c14
// body: available
// range: 0x115c14-0x115d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115c14(long param_1,long param_2,long param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x9;
  long extraout_x10;
  long extraout_x11;
  long lVar6;
  int extraout_w12;
  long extraout_x13;
  int extraout_w14;
  long lVar7;
  long extraout_x15;
  
  lVar5 = 0;
  do {
    if (*(int *)(param_2 + 0x28) <= (int)lVar5) {
      return 0;
    }
    lVar6 = *(long *)(param_2 + lVar5 * 0x10 + 0x48);
    for (lVar4 = 0; (int)lVar4 < (int)*(short *)(param_1 + 0x46); lVar4 = lVar4 + 1) {
      if ((-1 < *(int *)(param_3 + lVar4 * 4)) ||
         (((int)*(short *)(param_1 + 0x44) == (int)lVar4 && (param_4 != 0)))) {
        lVar3 = *(long *)(param_1 + 8);
        lVar2 = lVar4 * 0x20;
        if (lVar6 != 0) {
          do {
            iVar1 = FUN_00112fe0(*(undefined8 *)(lVar3 + lVar2),lVar6);
            lVar5 = extraout_x8;
            lVar6 = extraout_x11;
            lVar7 = extraout_x15;
            if (iVar1 == 0) {
              return 1;
            }
            while( true ) {
              do {
                lVar4 = lVar4 + 1;
                while ((int)lVar7 <= (int)lVar4) {
                  lVar5 = lVar5 + 1;
                  if (extraout_w12 <= (int)lVar5) {
                    return 0;
                  }
                  lVar4 = 0;
                  lVar6 = *(long *)(extraout_x10 + lVar5 * 0x10 + 0x48);
                  lVar7 = (long)*(short *)(extraout_x9 + 0x46);
                }
              } while ((*(int *)(extraout_x13 + lVar4 * 4) < 0) &&
                      (((int)*(short *)(extraout_x9 + 0x44) != (int)lVar4 || (extraout_w14 == 0))));
              lVar3 = *(long *)(extraout_x9 + 8);
              lVar2 = lVar4 * 0x20;
              if (lVar6 != 0) break;
              if ((*(byte *)(lVar3 + lVar2 + 0x1b) & 1) != 0) {
                return 1;
              }
            }
          } while( true );
        }
        if ((*(byte *)(lVar3 + lVar2 + 0x1b) & 1) != 0) {
          return 1;
        }
      }
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

