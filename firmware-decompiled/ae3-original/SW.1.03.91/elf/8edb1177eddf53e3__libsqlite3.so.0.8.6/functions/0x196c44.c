// 功能：功能未能确认；可见对 sqlite3_realloc、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00196c44
// address: 0x196c44
// body: available
// range: 0x196c44-0x196e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00196c44(long param_1,int param_2,long param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int extraout_w11;
  long extraout_x11;
  byte bVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  ulong uVar8;
  
  bVar4 = 0;
  uVar8 = 0;
  piVar5 = (int *)0x0;
  while( true ) {
    if (bVar4 != 0 || *(int *)(param_1 + 0x34) != 0) break;
    piVar6 = (int *)sqlite3_realloc(piVar5,(int)uVar8 * 0x20 + 0x28);
    bVar4 = 0;
    if (piVar6 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 7;
      piVar6 = piVar5;
    }
    else {
      (piVar6 + uVar8 * 8 + 2)[0] = 0;
      (piVar6 + uVar8 * 8 + 2)[1] = 0;
      (piVar6 + uVar8 * 8 + 4)[0] = 0;
      (piVar6 + uVar8 * 8 + 4)[1] = 0;
      (piVar6 + uVar8 * 8 + 6)[0] = 0;
      (piVar6 + uVar8 * 8 + 6)[1] = 0;
      (piVar6 + uVar8 * 8 + 8)[0] = 0;
      (piVar6 + uVar8 * 8 + 8)[1] = 0;
      puVar2 = (undefined8 *)
               FUN_00194324(param_1,(param_3 << 0x25) + uVar8 * 0x80000000 +
                                    (long)param_4 + 0x1000000000);
      *(undefined8 **)
       ((long)piVar6 + (-(uVar8 >> 0x1f & 1) & 0xffffffe000000000 | (uVar8 & 0xffffffff) << 5) + 8)
           = puVar2;
      if (puVar2 != (undefined8 *)0x0) {
        bVar4 = ~*(byte *)*puVar2 & 1;
      }
      *piVar6 = (int)uVar8 + 1;
    }
    uVar8 = uVar8 + 1;
    piVar5 = piVar6;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    piVar5[1] = (int)param_3;
    if (param_2 == 0) {
      piVar6 = piVar5 + 2;
      for (iVar7 = 0; iVar7 < *piVar5; iVar7 = iVar7 + 1) {
        FUN_001213c8(piVar6);
        piVar6 = (int *)(extraout_x11 + 0x20);
      }
    }
    else {
      iVar7 = *piVar5 + -1;
      piVar6 = piVar5 + (long)iVar7 * 8 + 2;
      for (; (*(int *)(param_1 + 0x34) == 0 && (-1 < iVar7)); iVar7 = iVar7 + -1) {
        do {
          iVar1 = FUN_001213c8(piVar6);
        } while (iVar1 == 0);
        piVar6[3] = 0;
        if (extraout_w11 != 0) {
          sqlite3_free(*(undefined8 *)(piVar6 + -8));
          piVar6[-8] = 0;
          piVar6[-7] = 0;
          piVar6[-6] = 0;
          piVar6[-5] = 0;
          piVar6[-4] = 0;
          piVar6[-3] = 0;
          piVar6[-2] = 0;
          piVar6[-1] = 0;
          uVar3 = FUN_00194324(param_1,((long)piVar5[1] << 0x25) +
                                       (long)piVar5 * -0x4000000 + 0xf60000000 +
                                       (long)piVar6 * 0x4000000 + (long)piVar6[5]);
          *(undefined8 *)(piVar6 + -8) = uVar3;
        }
        piVar6 = piVar6 + -8;
      }
    }
  }
  piVar6 = piVar5;
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar6 = (int *)0x0;
    FUN_00120b9c(piVar5);
  }
  return piVar6;
}

