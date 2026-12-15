// 功能：功能未能确认；可见刷新流缓冲区的操作。
// rea decompile_all
// name: FUN_003345c0
// address: 0x3345c0
// body: available
// range: 0x3345c0-0x334c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003345c0(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [10];
  undefined1 auStack_36 [10];
  undefined1 auStack_2c [10];
  undefined1 auStack_22 [10];
  undefined1 auStack_18 [10];
  undefined1 auStack_e [14];
  
  lVar20 = *param_1;
  auVar23 = FUN_00332af0();
  uVar11 = auVar23._8_8_;
  lVar17 = auVar23._0_8_;
  lVar18 = *param_1;
  lVar21 = *(long *)(lVar18 + 0xf38);
  lVar19 = *(long *)(lVar18 + 0xf40);
  lVar9 = FUN_00332bc8(lVar17,uVar11,*(undefined8 *)(lVar18 + 4000),*(undefined8 *)(lVar18 + 0xfa8))
  ;
  *(long *)(lVar18 + 0xf58) = lVar9;
  lVar10 = lVar9 / 1000000;
  lVar9 = lVar9 / 1000;
  if (lVar21 < 0x20c49ba5e353f7) {
    lVar3 = lVar9;
    if (lVar9 < 1) {
      lVar3 = 1;
    }
    lVar4 = 0;
    if (lVar3 != 0) {
      lVar4 = (lVar21 * 1000) / lVar3;
    }
    *(long *)(lVar18 + 0xf60) = lVar4;
  }
  else {
    lVar3 = lVar10;
    if (lVar10 < 1) {
      lVar3 = 1;
    }
    lVar4 = 0;
    if (lVar3 != 0) {
      lVar4 = lVar21 / lVar3;
    }
    *(long *)(lVar18 + 0xf60) = lVar4;
  }
  if (lVar19 < 0x20c49ba5e353f7) {
    if (lVar9 < 1) {
      lVar9 = 1;
    }
    lVar10 = 0;
    if (lVar9 != 0) {
      lVar10 = (lVar19 * 1000) / lVar9;
    }
    *(long *)(lVar18 + 0xf68) = lVar10;
  }
  else {
    if (lVar10 < 1) {
      lVar10 = 1;
    }
    lVar9 = 0;
    if (lVar10 != 0) {
      lVar9 = lVar19 / lVar10;
    }
    *(long *)(lVar18 + 0xf68) = lVar9;
  }
  bVar5 = false;
  if (*(long *)(lVar18 + 0xf20) == lVar17) {
LAB_003347b4:
    uVar7 = *(uint *)(lVar20 + 0xf54);
  }
  else {
    iVar1 = *(int *)(lVar18 + 0x10a0) + 1;
    *(long *)(lVar18 + 0xf20) = lVar17;
    lVar10 = (long)(*(int *)(lVar18 + 0x10a0) % 6);
    lVar9 = lVar18 + lVar10 * 8;
    lVar10 = (lVar10 + 0x104) * 0x10;
    *(long *)(lVar9 + 0x1010) = *(long *)(lVar18 + 0xf38) + *(long *)(lVar18 + 0xf40);
    *(long *)(lVar18 + lVar10) = lVar17;
    *(undefined8 *)(lVar18 + lVar10 + 8) = uVar11;
    *(int *)(lVar18 + 0x10a0) = iVar1;
    if (iVar1 != 1) {
      iVar6 = 0;
      if (5 < iVar1) {
        iVar6 = iVar1 % 6;
      }
      puVar2 = (undefined8 *)(lVar18 + ((long)iVar6 + 0x104) * 0x10);
      lVar10 = FUN_00332b58(lVar17,uVar11,*puVar2,puVar2[1]);
      bVar5 = true;
      if (lVar10 == 0) {
        lVar10 = 1;
      }
      lVar9 = *(long *)(lVar9 + 0x1010) - *(long *)(lVar18 + ((long)iVar6 + 0x202) * 8);
      if (lVar9 < 0x418938) {
        lVar17 = 0;
        if (lVar10 != 0) {
          lVar17 = (lVar9 * 1000) / lVar10;
        }
        *(long *)(lVar18 + 0xf48) = lVar17;
      }
      else {
        *(long *)(lVar18 + 0xf48) = (long)((double)lVar9 / ((double)lVar10 / 1000.0));
      }
      goto LAB_003347b4;
    }
    *(long *)(lVar18 + 0xf48) = *(long *)(lVar18 + 0xf68) + *(long *)(lVar18 + 0xf60);
    uVar7 = *(uint *)(lVar20 + 0xf54);
    bVar5 = true;
  }
  if ((uVar7 >> 4 & 1) != 0) {
    return 0;
  }
  if (*(long *)(lVar20 + 0x710) != 0) {
    FUN_00327468(lVar20,1);
    uVar7 = (**(code **)(lVar20 + 0x710))
                      (*(undefined8 *)(lVar20 + 0x778),*(undefined8 *)(lVar20 + 0xf28),
                       *(undefined8 *)(lVar20 + 0xf38),*(undefined8 *)(lVar20 + 0xf30),
                       *(undefined8 *)(lVar20 + 0xf40));
    FUN_00327468(lVar20,0);
joined_r0x003347fc:
    if (uVar7 == 0) {
      return 0;
    }
    FUN_0033cde0(lVar20,"Callback aborted");
    return uVar7;
  }
  if (*(long *)(lVar20 + 0x708) != 0) {
    FUN_00327468(lVar20,1);
    uVar7 = (**(code **)(lVar20 + 0x708))
                      ((double)*(long *)(lVar20 + 0xf28),(double)*(long *)(lVar20 + 0xf38),
                       (double)*(long *)(lVar20 + 0xf30),(double)*(long *)(lVar20 + 0xf40),
                       *(undefined8 *)(lVar20 + 0x778));
    FUN_00327468(lVar20,0);
    goto joined_r0x003347fc;
  }
  if (!bVar5) {
    return uVar7 & 0x10;
  }
  lVar10 = *param_1;
  uVar8 = *(uint *)(lVar10 + 0xf54);
  lVar9 = *(long *)(lVar10 + 0xf58) / 1000000;
  if ((uVar8 >> 7 & 1) == 0) {
    uVar11 = *(undefined8 *)(lVar10 + 0x650);
    if (*(long *)(lVar10 + 0x1508) != 0) {
      FUN_00321790(uVar11,"** Resuming transfer from byte position %ld\n");
      uVar11 = *(undefined8 *)(lVar10 + 0x650);
    }
    FUN_00321790(uVar11,
                 "  %% Total    %% Received %% Xferd  Average Speed   Time    Time     Time  Current\n                                 Dload  Upload   Total   Spent    Left  Speed\n"
                );
    uVar8 = *(uint *)(lVar10 + 0xf54) | 0x80;
    *(uint *)(lVar10 + 0xf54) = uVar8;
  }
  if (((uVar8 >> 5 & 1) == 0) || (lVar17 = *(long *)(lVar10 + 0xf68), lVar17 < 1)) {
    if ((uVar8 >> 6 & 1) != 0) {
      lVar19 = *(long *)(lVar10 + 0xf60);
      lVar18 = 0;
      lVar20 = 0;
      if (lVar19 < 1) {
        lVar19 = 0;
        lVar17 = 0;
        goto LAB_003349f8;
      }
      goto LAB_00334b48;
    }
    lVar18 = 0;
    lVar19 = 0;
    lVar17 = 0;
  }
  else {
    lVar19 = *(long *)(lVar10 + 0xf30);
    lVar20 = 0;
    if (lVar17 != 0) {
      lVar20 = lVar19 / lVar17;
    }
    if (lVar19 < 0x2711) {
      lVar18 = 0;
      if (0 < lVar19) {
        lVar18 = 0;
        if (lVar19 != 0) {
          lVar18 = (*(long *)(lVar10 + 0xf40) * 100) / lVar19;
        }
      }
    }
    else {
      lVar18 = 0;
      if (lVar19 / 100 != 0) {
        lVar18 = *(long *)(lVar10 + 0xf40) / (lVar19 / 100);
      }
    }
    if (((uVar8 >> 6 & 1) == 0) || (lVar19 = *(long *)(lVar10 + 0xf60), lVar19 < 1)) {
      lVar17 = 0;
      lVar19 = 0;
    }
    else {
LAB_00334b48:
      lVar21 = *(long *)(lVar10 + 0xf28);
      lVar17 = 0;
      if (lVar19 != 0) {
        lVar17 = lVar21 / lVar19;
      }
      if (lVar21 < 0x2711) {
        lVar19 = 0;
        if (0 < lVar21) {
          lVar19 = 0;
          if (lVar21 != 0) {
            lVar19 = (*(long *)(lVar10 + 0xf38) * 100) / lVar21;
          }
        }
      }
      else {
        lVar19 = 0;
        if (lVar21 / 100 != 0) {
          lVar19 = *(long *)(lVar10 + 0xf38) / (lVar21 / 100);
        }
      }
    }
    if (lVar17 < lVar20) {
      lVar17 = lVar20;
    }
    if (0 < lVar17) {
      lVar20 = lVar17 - lVar9;
      goto LAB_003349f8;
    }
  }
  lVar20 = 0;
LAB_003349f8:
  FUN_00333f28(auStack_70,lVar20);
  FUN_00333f28(auStack_60,lVar17);
  FUN_00333f28(auStack_50,lVar9);
  if ((*(uint *)(lVar10 + 0xf54) >> 5 & 1) == 0) {
    lVar9 = *(long *)(lVar10 + 0xf40);
    lVar17 = lVar9;
  }
  else {
    lVar9 = *(long *)(lVar10 + 0xf30);
    lVar17 = *(long *)(lVar10 + 0xf40);
  }
  lVar20 = *(long *)(lVar10 + 0xf38);
  if ((*(uint *)(lVar10 + 0xf54) >> 6 & 1) != 0) {
    lVar20 = *(long *)(lVar10 + 0xf28);
  }
  lVar9 = lVar9 + lVar20;
  lVar17 = *(long *)(lVar10 + 0xf38) + lVar17;
  if (lVar9 < 0x2711) {
    lVar20 = 0;
    if (0 < lVar9) {
      lVar20 = 0;
      if (lVar9 != 0) {
        lVar20 = (lVar17 * 100) / lVar9;
      }
    }
  }
  else {
    lVar20 = 0;
    if (lVar9 / 100 != 0) {
      lVar20 = lVar17 / (lVar9 / 100);
    }
  }
  uVar22 = *(undefined8 *)(lVar10 + 0x650);
  uVar11 = FUN_00334028(lVar9,auStack_2c);
  uVar12 = FUN_00334028(*(undefined8 *)(lVar10 + 0xf38),auStack_40);
  uVar13 = FUN_00334028(*(undefined8 *)(lVar10 + 0xf40),auStack_36);
  uVar14 = FUN_00334028(*(undefined8 *)(lVar10 + 0xf60),auStack_22);
  uVar15 = FUN_00334028(*(undefined8 *)(lVar10 + 0xf68),auStack_18);
  uVar16 = FUN_00334028(*(undefined8 *)(lVar10 + 0xf48),auStack_e);
  FUN_00321790(uVar22,"\r%3ld %s  %3ld %s  %3ld %s  %s  %s %s %s %s %s",lVar20,uVar11,lVar19,uVar12,
               lVar18,uVar13,uVar14,uVar15,auStack_60,auStack_50,auStack_70,uVar16);
  fflush(*(FILE **)(lVar10 + 0x650));
  return uVar7 & 0x10;
}

