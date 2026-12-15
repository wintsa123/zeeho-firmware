// 功能：功能未能确认；函数体调用了 FUN_00112fe0、FUN_00125068。
// rea decompile_all
// name: FUN_001470bc
// address: 0x1470bc
// body: available
// range: 0x1470bc-0x1472ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001470bc(undefined8 *param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  uint uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  long extraout_x8;
  long lVar8;
  uint extraout_w9;
  uint uVar9;
  char *pcVar10;
  char *extraout_x10;
  char *extraout_x10_00;
  long extraout_x11;
  undefined8 *puVar11;
  long extraout_x11_00;
  long extraout_x12;
  undefined8 extraout_x12_00;
  long lVar12;
  long lVar13;
  
  uVar1 = *(uint *)(param_3 + 5);
  lVar13 = param_3[9];
  if (uVar1 == 1) {
    sVar3 = *(short *)(param_2 + 0x44);
    if (-1 < sVar3) {
      if (lVar13 == 0) {
        return 0;
      }
      uVar5 = FUN_00112fe0(*(undefined8 *)
                            (*(long *)(param_2 + 8) +
                            (-((ulong)(long)sVar3 >> 0x1f & 1) & 0xffffffe000000000 |
                            ((long)sVar3 & 0xffffffffU) << 5)),lVar13);
      if ((int)uVar5 == 0) {
        return uVar5;
      }
    }
  }
  else if (param_5 != (long *)0x0) {
    lVar12 = FUN_00125068(*param_1,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2)
    ;
    if (lVar12 == 0) {
      return 1;
    }
    *param_5 = lVar12;
    goto LAB_00147140;
  }
  lVar12 = 0;
LAB_00147140:
  lVar7 = *(long *)(param_2 + 0x10);
  pcVar10 = "BINARY";
  do {
    if (lVar7 == 0) {
      if (*(char *)((long)param_1 + 0xc2) == '\0') {
        FUN_001454c0(param_1,"foreign key mismatch - \"%w\" referencing \"%w\"",
                     *(undefined8 *)*param_3,param_3[2]);
      }
      FUN_001269e8(*param_1,lVar12);
      return 1;
    }
    uVar2 = *(ushort *)(lVar7 + 0x5e);
    if (((uVar2 == uVar1) && (*(char *)(lVar7 + 0x62) != '\0')) && (*(long *)(lVar7 + 0x48) == 0)) {
      if (lVar13 == 0) {
        if ((*(byte *)(lVar7 + 99) & 3) == 2) {
          if (lVar12 != 0) {
            for (lVar13 = 0; (uint)uVar2 != (uint)lVar13 && (int)(uint)lVar13 <= (int)(uint)uVar2;
                lVar13 = lVar13 + 1) {
              *(undefined4 *)(lVar12 + lVar13 * 4) = *(undefined4 *)(param_3 + lVar13 * 2 + 8);
            }
          }
LAB_001471dc:
          *param_4 = lVar7;
          return 0;
        }
      }
      else {
        lVar8 = 0;
        do {
          if ((int)uVar1 <= (int)(uint)lVar8) {
            if ((uint)lVar8 == uVar1) goto LAB_001471dc;
            break;
          }
          sVar3 = *(short *)(*(long *)(lVar7 + 8) + lVar8 * 2);
          if (sVar3 < 0) break;
          pcVar6 = *(char **)(*(long *)(param_2 + 8) +
                              (-((ulong)(long)sVar3 >> 0x1f & 1) & 0xffffffe000000000 |
                              ((long)sVar3 & 0xffffffffU) << 5) + 0x10);
          if (pcVar6 == (char *)0x0) {
            pcVar6 = pcVar10;
          }
          iVar4 = FUN_00112fe0(*(undefined8 *)(*(long *)(lVar7 + 0x40) + lVar8 * 8),pcVar6);
          pcVar10 = extraout_x10;
          if (iVar4 != 0) break;
          uVar5 = *(undefined8 *)(extraout_x12 + extraout_x11);
          puVar11 = param_3 + 9;
          do {
            iVar4 = FUN_00112fe0(*puVar11,uVar5);
            if (iVar4 == 0) {
              uVar9 = extraout_w9;
              if (lVar12 != 0) {
                *(undefined4 *)(lVar12 + extraout_x8 * 4) =
                     *(undefined4 *)(param_3 + (long)(int)extraout_w9 * 2 + 8);
              }
              break;
            }
            uVar9 = extraout_w9 + 1;
            puVar11 = (undefined8 *)(extraout_x11_00 + 0x10);
            uVar5 = extraout_x12_00;
          } while ((int)uVar9 < (int)uVar1);
          lVar8 = extraout_x8 + 1;
          pcVar10 = extraout_x10_00;
        } while (uVar9 != uVar1);
      }
    }
    lVar7 = *(long *)(lVar7 + 0x28);
  } while( true );
}

