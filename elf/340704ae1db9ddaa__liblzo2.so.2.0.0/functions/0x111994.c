// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00111994
// address: 0x111994
// body: available
// range: 0x111994-0x111e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111994(long param_1,long param_2,long param_3,long param_4)

{
  char *pcVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined2 uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  char *pcVar18;
  long extraout_x8;
  long lVar19;
  long extraout_x9;
  long extraout_x9_00;
  long lVar20;
  long extraout_x10;
  long extraout_x10_00;
  char cVar21;
  
  lVar6 = param_2 + 0x2d8;
  if (param_4 == 0) {
    param_3 = *(long *)(param_1 + 0x60) + param_3;
  }
  else {
    param_3 = param_3 - param_4;
    if (param_3 != 0) {
      lVar19 = 0x27968;
      lVar20 = 0x9f5f;
      lVar13 = param_3;
      do {
        if (*(long *)(param_2 + 0x2c8) == 0) {
          FUN_0011186c(lVar13,param_2,*(undefined8 *)(param_2 + 0x2b0));
          lVar19 = extraout_x9;
          lVar20 = extraout_x10;
        }
        else {
          *(long *)(param_2 + 0x2c8) = *(long *)(param_2 + 0x2c8) + -1;
        }
        lVar9 = *(long *)(param_2 + 0x2a8);
        lVar13 = param_2 + lVar9;
        lVar13 = param_2 + (((ulong)*(byte *)(lVar13 + 0x2da) ^
                            ((ulong)*(byte *)(lVar13 + 0x2d9) ^
                            (ulong)*(byte *)(lVar13 + 0x2d8) << 5) << 5) * lVar20 >> 5 & 0x3fff) * 2
        ;
        sVar4 = *(short *)(lVar13 + 0x472d4);
        if (sVar4 == 0) {
          uVar14 = 0xffff;
        }
        else {
          uVar14 = *(undefined2 *)(lVar13 + 0xd2d8);
        }
        lVar20 = param_2 + lVar9 * 2;
        *(undefined2 *)(lVar20 + 0x152d8) = uVar14;
        *(short *)(lVar13 + 0xd2d8) = (short)lVar9;
        *(short *)(lVar20 + 0x2e2d6) = (short)*(undefined8 *)(param_2 + 8) + 1;
        *(short *)(lVar13 + 0x472d4) = sVar4 + 1;
        *(short *)(param_2 + (lVar19 + (ulong)*(ushort *)(lVar6 + lVar9)) * 2 + 4) = (short)lVar9;
        FUN_00111470(param_2);
        lVar13 = extraout_x8 + -1;
        lVar19 = extraout_x9_00;
        lVar20 = extraout_x10_00;
      } while (lVar13 != 0);
    }
    param_3 = *(long *)(param_1 + 0x60) + 1 + param_3;
  }
  iVar2 = *(int *)(param_2 + 0x28);
  *(long *)(param_1 + 0x60) = param_3;
  *(undefined8 *)(param_2 + 0x38) = 1;
  *(undefined8 *)(param_2 + 0x40) = 0;
  if (iVar2 != 0) {
    memset((void *)(param_2 + 0x178),0,0x110);
  }
  uVar10 = *(ulong *)(param_2 + 0x2a8);
  bVar3 = *(byte *)(param_2 + uVar10 + 0x2d8);
  lVar13 = param_2 + (((ulong)*(byte *)(param_2 + uVar10 + 0x2da) ^
                      ((ulong)bVar3 << 5 ^ (ulong)*(byte *)(param_2 + uVar10 + 1 + 0x2d8)) << 5) *
                      0x9f5f >> 5 & 0x3fff) * 2;
  uVar5 = *(ushort *)(lVar13 + 0x472d4);
  uVar11 = (ulong)uVar5;
  if (uVar5 == 0) {
    uVar12 = 0xffff;
  }
  else {
    uVar12 = (ulong)*(ushort *)(lVar13 + 0xd2d8);
  }
  lVar19 = param_2 + uVar10 * 2;
  *(short *)(lVar19 + 0x152d8) = (short)uVar12;
  *(ushort *)(lVar13 + 0x472d4) = uVar5 + 1;
  uVar15 = *(ulong *)(param_2 + 0x18);
  if ((uVar15 < uVar11) && (uVar15 != 0)) {
    uVar11 = uVar15;
  }
  *(short *)(lVar13 + 0xd2d8) = (short)uVar10;
  *(uint *)(param_2 + 0x50) = (uint)bVar3;
  uVar15 = *(ulong *)(param_2 + 0x48);
  if (uVar15 < 2) {
    if (uVar15 == 0) {
      *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
    }
    *(short *)(lVar19 + 0x2e2d6) = (short)*(undefined8 *)(param_2 + 8) + 1;
  }
  else {
    pcVar1 = (char *)(lVar6 + uVar10);
    uVar17 = (ulong)*(ushort *)(param_2 + (ulong)*(ushort *)(lVar6 + uVar10) * 2 + 0x4f2d4);
    if (uVar17 != 0xffff) {
      if (*(long *)(param_2 + 0x188) == 0) {
        *(ulong *)(param_2 + 0x188) = uVar17 + 1;
      }
      uVar16 = 2;
      *(undefined8 *)(param_2 + 0x38) = 2;
      *(ulong *)(param_2 + 0x170) = uVar17;
      if (uVar15 != 2) {
        cVar21 = pcVar1[1];
        for (; uVar11 != 0; uVar11 = uVar11 - 1) {
          pcVar18 = (char *)(lVar6 + uVar12);
          if ((((pcVar18[uVar16 - 1] == cVar21) && (pcVar18[uVar16] == pcVar1[uVar16])) &&
              (*pcVar18 == *pcVar1)) && (pcVar18[1] == pcVar1[1])) {
            pcVar8 = pcVar1 + 2;
            pcVar18 = pcVar18 + 2;
            do {
              pcVar8 = pcVar8 + 1;
              if ((char *)(lVar6 + uVar10 + uVar15) <= pcVar8) break;
              pcVar18 = pcVar18 + 1;
            } while (*pcVar8 == *pcVar18);
            uVar17 = (long)pcVar8 - (long)pcVar1;
            if ((uVar17 < 0x22) && (lVar13 = param_2 + uVar17 * 8, *(long *)(lVar13 + 0x178) == 0))
            {
              *(ulong *)(lVar13 + 0x178) = uVar12 + 1;
            }
            if (uVar16 < uVar17) {
              *(ulong *)(param_2 + 0x38) = uVar17;
              *(ulong *)(param_2 + 0x170) = uVar12;
              if (((uVar15 == uVar17) || (*(ulong *)(param_2 + 0x20) <= uVar17)) ||
                 (*(ushort *)(param_2 + (uVar12 + 0x17168) * 2 + 6) < uVar17)) break;
              cVar21 = pcVar1[uVar17 - 1];
              uVar16 = uVar17;
            }
          }
          uVar12 = (ulong)*(ushort *)(param_2 + 0x152d8 + uVar12 * 2);
        }
      }
    }
    if (1 < *(ulong *)(param_2 + 0x38)) {
      uVar11 = *(ulong *)(param_2 + 0x170);
      if (uVar11 < uVar10) {
        lVar13 = uVar10 - uVar11;
      }
      else {
        lVar13 = (uVar10 + *(long *)(param_2 + 0x2b8)) - uVar11;
      }
      *(long *)(param_2 + 0x40) = lVar13;
    }
    *(short *)(lVar19 + 0x2e2d6) = (short)*(ulong *)(param_2 + 0x38);
    if (iVar2 != 0) {
      plVar7 = (long *)(param_2 + 0x68);
      do {
        lVar13 = plVar7[0x24];
        if (lVar13 == 0) {
          *plVar7 = 0;
        }
        else {
          if (lVar13 - 1U < uVar10) {
            lVar13 = (uVar10 + 1) - lVar13;
          }
          else {
            lVar13 = uVar10 + *(long *)(param_2 + 0x2b8) + (1 - lVar13);
          }
          *plVar7 = lVar13;
        }
        plVar7 = plVar7 + 1;
      } while ((long *)(param_2 + 0x168) != plVar7);
    }
  }
  if (*(long *)(param_2 + 0x2c8) == 0) {
    FUN_0011186c(param_2,*(undefined8 *)(param_2 + 0x2b0));
  }
  else {
    *(long *)(param_2 + 0x2c8) = *(long *)(param_2 + 0x2c8) + -1;
  }
  *(short *)(param_2 + (ulong)*(ushort *)(lVar6 + *(long *)(param_2 + 0x2a8)) * 2 + 0x4f2d4) =
       (short)*(long *)(param_2 + 0x2a8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x40);
  FUN_00111470(param_2);
  if (*(int *)(param_2 + 0x50) < 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  else {
    *(long *)(param_1 + 8) = *(long *)(param_2 + 0x48) + 1;
  }
  *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x38) - *(long *)(param_1 + 8);
  lVar6 = *(long *)(param_1 + 0x58);
  if (((lVar6 != 0) && (*(code **)(lVar6 + 0x10) != (code *)0x0)) &&
     (*(ulong *)(param_1 + 0x70) < *(ulong *)(param_1 + 0x60))) {
    (**(code **)(lVar6 + 0x10))(lVar6,*(ulong *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),0);
    *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + 0x400;
  }
  return 0;
}

