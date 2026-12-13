// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_001901b8
// address: 0x1901b8
// body: available
// range: 0x1901b8-0x190797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001901b8(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,int param_6,int param_7,uint param_8,int param_9)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  char acStack_49 [24];
  char acStack_31 [24];
  char acStack_19 [25];
  
  if (param_7 < 0) {
    param_7 = 6;
  }
  dVar20 = param_1;
  if (param_1 < 0.0) {
    if (param_9 == 2) {
      uVar4 = 0x2d;
LAB_00190224:
      if (param_1 < 0.0001) {
LAB_00190770:
        bVar3 = true;
      }
      else {
        if (param_7 == 0) {
          bVar2 = false;
          bVar3 = true;
          if (!NAN(param_1)) {
            bVar2 = param_1 < 10.0;
            bVar3 = false;
          }
        }
        else {
          dVar19 = 1.0;
          iVar8 = param_7;
          do {
            dVar19 = dVar19 * 10.0;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          bVar3 = NAN(param_1) || NAN(dVar19);
          bVar2 = param_1 < dVar19;
        }
        bVar3 = bVar2 == bVar3;
      }
    }
    else {
      if (param_9 == 0) {
        bVar3 = false;
        uVar4 = 0x2d;
        goto LAB_00190284;
      }
      bVar3 = true;
      uVar4 = 0x2d;
    }
    lVar17 = 0;
    for (; dVar20 < 1.0; dVar20 = dVar20 * 10.0) {
      lVar17 = lVar17 + -1;
    }
    for (; 10.0 < dVar20; dVar20 = dVar20 / 10.0) {
      lVar17 = lVar17 + 1;
    }
    if (param_9 == 2) {
LAB_001902ac:
      if (param_7 == 0) {
        param_7 = 1;
      }
      if (bVar3) {
        param_7 = param_7 + -1;
        param_1 = dVar20;
      }
      else {
        param_7 = ~(uint)lVar17 + param_7;
        if (param_7 < 0) {
          return 0;
        }
      }
    }
    else if (bVar3) {
      param_1 = dVar20;
    }
  }
  else {
    if ((param_8 >> 1 & 1) == 0) {
      uVar4 = param_8 & 4;
      if ((param_8 & 4) != 0) {
        uVar4 = 0x20;
      }
    }
    else {
      uVar4 = 0x2b;
    }
    if (param_9 == 2) {
      if (param_1 != 0.0) goto LAB_00190224;
      bVar3 = false;
      lVar17 = 0;
      goto LAB_001902ac;
    }
    if (param_9 == 0) {
      bVar3 = false;
    }
    else {
      if (param_1 != 0.0) goto LAB_00190770;
      bVar3 = true;
    }
LAB_00190284:
    lVar17 = 0;
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  if (1.8446744073709552e+19 < param_1) {
    return 0;
  }
  uVar12 = (ulong)param_1;
  if (9 < param_7) {
    param_7 = 9;
  }
  dVar20 = 1.0;
  for (iVar8 = param_7; iVar8 != 0; iVar8 = iVar8 + -1) {
    dVar20 = dVar20 * 10.0;
  }
  uVar14 = (ulong)dVar20;
  if (0.5 <= dVar20 - (double)(long)uVar14) {
    uVar14 = uVar14 + 1;
  }
  dVar20 = (param_1 - (double)uVar12) * dVar20;
  uVar9 = (ulong)dVar20;
  if (0.5 <= dVar20 - (double)(long)uVar9) {
    uVar9 = uVar9 + 1;
  }
  if (uVar14 <= uVar9) {
    uVar12 = uVar12 + 1;
    uVar9 = uVar9 - uVar14;
  }
  lVar15 = 0;
  do {
    uVar14 = uVar12 / 10;
    iVar6 = (int)lVar15;
    iVar8 = iVar6 + 1;
    acStack_49[lVar15 + 1] = "0123456789"[uVar12 % 10];
    lVar15 = lVar15 + 1;
    uVar12 = uVar14;
  } while (uVar14 != 0 && iVar8 < 0x14);
  if (iVar8 != 0x14) {
    iVar6 = iVar8;
  }
  iVar8 = 0;
  lVar15 = (long)iVar6;
  acStack_49[(long)iVar6 + 1] = '\0';
  while (iVar8 < param_7) {
    if ((iVar8 == 0 && param_9 == 2) && (uVar9 % 10 == 0)) {
      param_7 = param_7 + -1;
      if (param_7 == 0) {
        param_7 = 0;
        iVar8 = 0;
        break;
      }
      iVar8 = 0;
    }
    else {
      acStack_31[(long)iVar8 + 1] = "0123456789"[uVar9 % 10];
      iVar8 = iVar8 + 1;
    }
    uVar9 = uVar9 / 10;
  }
  lVar10 = (long)iVar8;
  acStack_31[(long)iVar8 + 1] = '\0';
  if (bVar3) {
    iVar5 = -(int)lVar17;
    if (-1 < lVar17) {
      iVar5 = (int)lVar17;
    }
    lVar13 = 0;
    do {
      iVar1 = iVar5 / 10;
      iVar11 = (int)lVar13;
      iVar18 = iVar11 + 1;
      acStack_19[lVar13 + 1] = "0123456789"[iVar5 % 10];
      lVar13 = lVar13 + 1;
      iVar5 = iVar1;
    } while (0 < iVar1 && iVar18 < 0x14);
    if (0 < iVar1) {
      return 0;
    }
    if (iVar18 == 1) {
      iVar18 = iVar11 + 2;
      acStack_19[2] = 0x30;
    }
  }
  else {
    iVar18 = 0;
  }
  iVar6 = (((param_6 - iVar6) - param_7) - (uint)(0 < param_7)) - (uint)(uVar4 != 0);
  if (bVar3) {
    iVar6 = iVar6 - (iVar18 + 2);
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if ((param_8 & 1) != 0) {
    iVar6 = -iVar6;
  }
  if ((param_8 >> 4 & 1) == 0) {
    for (; 0 < iVar6; iVar6 = iVar6 + -1) {
      iVar5 = FUN_0018fe08(param_2,param_3,param_4,param_5,0x20);
      if (iVar5 == 0) {
        return 0;
      }
    }
  }
  else if (0 < iVar6) {
    if (uVar4 == 0) goto LAB_00190530;
    while( true ) {
      iVar5 = FUN_0018fe08(param_2,param_3,param_4,param_5,uVar4);
      if (iVar5 == 0) {
        return 0;
      }
      iVar6 = iVar6 + -1;
LAB_00190530:
      iVar5 = 0;
      if (iVar6 == 0) break;
      uVar4 = 0x30;
    }
    goto LAB_0019060c;
  }
  iVar5 = iVar6;
  if ((uVar4 != 0) && (iVar6 = FUN_0018fe08(param_2,param_3,param_4,param_5,uVar4), iVar6 == 0)) {
    return 0;
  }
LAB_0019060c:
  while ((int)lVar15 != 0) {
    iVar6 = FUN_0018fe08(param_2,param_3,param_4,param_5,acStack_49[lVar15]);
    lVar15 = lVar15 + -1;
    if (iVar6 == 0) {
      return 0;
    }
  }
  if ((param_7 != 0) || ((param_8 >> 3 & 1) != 0)) {
    iVar6 = FUN_0018fe08(param_2,param_3,param_4,param_5,0x2e);
    if (iVar6 == 0) {
      return 0;
    }
    while ((int)lVar10 != 0) {
      iVar6 = FUN_0018fe08(param_2,param_3,param_4,param_5,acStack_31[lVar10]);
      lVar10 = lVar10 + -1;
      if (iVar6 == 0) {
        return 0;
      }
    }
  }
  param_7 = param_7 - iVar8;
  if (param_7 < 0) {
    param_7 = 0;
  }
  for (; param_7 != 0; param_7 = param_7 + -1) {
    iVar8 = FUN_0018fe08(param_2,param_3,param_4,param_5,0x30);
    if (iVar8 == 0) {
      return 0;
    }
  }
  if (bVar3) {
    uVar7 = 0x45;
    if ((param_8 & 0x20) == 0) {
      uVar7 = 0x65;
    }
    iVar8 = FUN_0018fe08(param_2,param_3,param_4,param_5,uVar7);
    if (iVar8 != 0) {
      if (lVar17 < 0) {
        uVar16 = 0x2d;
      }
      else {
        uVar16 = 0x2b;
      }
      iVar8 = FUN_0018fe08(param_2,param_3,param_4,param_5,uVar16);
      if (iVar8 != 0) {
        lVar17 = (long)iVar18;
        do {
          if ((int)lVar17 == 0) goto LAB_00190730;
          iVar8 = FUN_0018fe08(param_2,param_3,param_4,param_5,acStack_19[lVar17]);
          lVar17 = lVar17 + -1;
        } while (iVar8 != 0);
      }
    }
  }
  else {
LAB_00190730:
    while( true ) {
      if (iVar5 == 0) {
        return 1;
      }
      iVar8 = FUN_0018fe08(param_2,param_3,param_4,param_5,0x20);
      if (iVar8 == 0) break;
      iVar5 = iVar5 + 1;
    }
  }
  return 0;
}

