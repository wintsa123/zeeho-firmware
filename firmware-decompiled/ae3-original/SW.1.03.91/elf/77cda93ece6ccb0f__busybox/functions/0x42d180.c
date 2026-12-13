// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0042d180
// address: 0x42d180
// body: available
// range: 0x42d180-0x42d1f3 inclusive
// range: 0x42d1f8-0x42d39b inclusive
// range: 0x42d3a0-0x42d4e3 inclusive
// range: 0x42d4e8-0x42d4fb inclusive
// range: 0x42d500-0x42d52b inclusive
// range: 0x42d530-0x42d5b3 inclusive
// range: 0x42d5b8-0x42d60b inclusive
// range: 0x42d610-0x42d64b inclusive
// range: 0x42d650-0x42d73b inclusive
// range: 0x42d740-0x42d7a3 inclusive
// range: 0x42d7a8-0x42d7f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042d180(uint *param_1,ulong param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long local_90;
  long lStack_88;
  undefined8 local_80 [2];
  uint local_70;
  long local_50;
  
  if (param_4 == 0) {
    puVar10 = *(ulong **)(param_1 + 0x28);
    if (puVar10[6] == 0) {
      lVar5 = 0;
    }
    else {
      uVar6 = puVar10[3];
      uVar15 = puVar10[4];
      uVar2 = *param_1;
      uVar1 = uVar2 & 0x1000;
      if (uVar6 < uVar15 && uVar1 != 0) {
        lVar5 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,0,2);
        if (lVar5 == -1) {
          return 0xffffffffffffffff;
        }
        uVar2 = *param_1;
        puVar10 = *(ulong **)(param_1 + 0x28);
        *(long *)(param_1 + 0x24) = lVar5;
      }
      if ((uVar2 >> 8 & 1) == 0) {
        uVar18 = *puVar10;
        uVar16 = puVar10[1];
        uVar19 = puVar10[2];
      }
      else {
        if (*puVar10 < puVar10[1]) goto LAB_0042d4c8;
        uVar18 = puVar10[8];
        uVar16 = puVar10[10];
        uVar19 = uVar18;
      }
      lVar5 = *(long *)(param_1 + 0x26);
      iVar4 = (**(code **)(lVar5 + 0x20))(lVar5);
      if (uVar6 < uVar15) {
        if (iVar4 < 1) {
          lVar17 = *(long *)(param_1 + 0x28);
          lVar12 = *(long *)(lVar17 + 0x18);
          lVar14 = *(long *)(lVar17 + 0x20);
          lVar20 = lVar14 - lVar12;
          lVar9 = FUN_00437870(lVar20);
          local_80[0] = *(undefined8 *)(lVar17 + 0x60);
          local_90 = lVar9;
          lStack_88 = lVar12;
          iVar4 = (**(code **)(lVar5 + 8))
                            (lVar5,local_80,lVar12,lVar14,&lStack_88,lVar9,lVar9 + lVar20,&local_90)
          ;
          if (iVar4 != 0) {
            FUN_00437fd0(lVar9);
            return 0xffffffff;
          }
          lVar5 = local_90 - lVar9;
          FUN_00437fd0(lVar9);
        }
        else {
          lVar5 = (*(long *)(*(long *)(param_1 + 0x28) + 0x20) -
                   *(long *)(*(long *)(param_1 + 0x28) + 0x18) >> 2) * (long)iVar4;
        }
        if (uVar1 == 0) {
          lVar5 = (*(long *)(param_1 + 10) - *(long *)(param_1 + 4)) + lVar5;
        }
        else {
          lVar5 = (*(long *)(param_1 + 10) - *(long *)(param_1 + 8)) + lVar5;
        }
      }
      else if (iVar4 < 1) {
        local_80[0] = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x60);
        iVar4 = (**(code **)(lVar5 + 0x30))
                          (lVar5,local_80,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 4),
                           (long)(uVar18 - uVar19) >> 2);
        lVar5 = -((*(long *)(param_1 + 4) - *(long *)(param_1 + 6)) - (long)iVar4);
      }
      else {
        lVar5 = -(*(long *)(param_1 + 4) - *(long *)(param_1 + 2)) -
                (long)iVar4 * ((long)(uVar16 - uVar18) >> 2);
      }
    }
    lVar12 = *(long *)(param_1 + 0x24);
    if ((lVar12 == -1) &&
       (lVar12 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,0,1), lVar12 == -1)) {
      return 0xffffffffffffffff;
    }
    if (-1 < lVar5 + lVar12) {
      return lVar5 + lVar12;
    }
LAB_0042d4c8:
    lVar5 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar5) = 0x16;
    return 0xffffffffffffffff;
  }
  lVar5 = *(long *)(param_1 + 0x28);
  if (*(long *)(lVar5 + 0x10) == *(long *)(lVar5 + 8)) {
    uVar6 = *(ulong *)(lVar5 + 0x18);
    uVar15 = *(ulong *)(lVar5 + 0x20);
    if (uVar6 != uVar15) goto LAB_0042d1bc;
    bVar3 = true;
LAB_0042d208:
    if ((*param_1 >> 0xb & 1) != 0) goto LAB_0042d1c8;
  }
  else {
    uVar6 = *(ulong *)(lVar5 + 0x18);
    uVar15 = *(ulong *)(lVar5 + 0x20);
LAB_0042d1bc:
    bVar3 = false;
    if (uVar15 <= uVar6) goto LAB_0042d208;
LAB_0042d1c8:
    iVar4 = FUN_0042c320(param_1);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    lVar5 = *(long *)(param_1 + 0x28);
  }
  if (*(long *)(lVar5 + 0x30) == 0) {
    if (*(long *)(lVar5 + 0x10) != 0) {
      FUN_00437fd0();
      *param_1 = *param_1 & 0xfffffeff;
    }
    FUN_00431a58(param_1);
    puVar11 = *(undefined8 **)(param_1 + 0x28);
    uVar13 = *(undefined8 *)(param_1 + 0xe);
    uVar7 = puVar11[6];
    *(undefined8 *)(param_1 + 2) = uVar13;
    *(undefined8 *)(param_1 + 4) = uVar13;
    *(undefined8 *)(param_1 + 6) = uVar13;
    *(undefined8 *)(param_1 + 8) = uVar13;
    *(undefined8 *)(param_1 + 10) = uVar13;
    *(undefined8 *)(param_1 + 0xc) = uVar13;
    *puVar11 = uVar7;
    puVar11[1] = uVar7;
    puVar11[2] = uVar7;
    puVar11[3] = uVar7;
    puVar11[4] = uVar7;
    puVar11[5] = uVar7;
  }
  if (param_3 == 1) {
    lVar5 = *(long *)(param_1 + 0x26);
    iVar4 = (**(code **)(lVar5 + 0x20))(lVar5);
    if (iVar4 < 1) {
      plVar8 = *(long **)(param_1 + 0x28);
      plVar8[0xb] = plVar8[0xc];
      iVar4 = (**(code **)(lVar5 + 0x30))
                        (lVar5,*(long *)(param_1 + 0x28) + 0x58,*(undefined8 *)(param_1 + 6),
                         *(undefined8 *)(param_1 + 4),*plVar8 - plVar8[2] >> 2);
      uVar7 = **(undefined8 **)(param_1 + 0x28);
      param_2 = param_2 - ((*(long *)(param_1 + 4) - *(long *)(param_1 + 6)) - (long)iVar4);
      *(long *)(param_1 + 2) = *(long *)(param_1 + 6) + (long)iVar4;
      (*(undefined8 **)(param_1 + 0x28))[1] = uVar7;
    }
    else {
      param_2 = (param_2 -
                ((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28) >> 2) * (long)iVar4)
                - (*(long *)(param_1 + 4) - *(long *)(param_1 + 2));
    }
    lVar5 = *(long *)(param_1 + 0x24);
    if (lVar5 == -1) goto LAB_0042d240;
    param_2 = param_2 + lVar5;
    param_3 = 0;
LAB_0042d2e8:
    if (*(long *)(param_1 + 6) == 0) goto LAB_0042d4f0;
    uVar1 = *param_1;
    if ((uVar1 >> 8 & 1) == 0) {
      lVar14 = *(long *)(param_1 + 0xe);
      lVar12 = lVar5 - (*(long *)(param_1 + 4) - lVar14);
      if (lVar12 <= (long)param_2 && (long)param_2 < lVar5) {
        puVar11 = *(undefined8 **)(param_1 + 0x28);
        uVar7 = puVar11[6];
        *(ulong *)(param_1 + 2) = lVar14 + (param_2 - lVar12);
        *(long *)(param_1 + 6) = lVar14;
        *(long *)(param_1 + 8) = lVar14;
        *(long *)(param_1 + 10) = lVar14;
        *(long *)(param_1 + 0xc) = lVar14;
        *puVar11 = uVar7;
        puVar11[1] = uVar7;
        puVar11[2] = uVar7;
        puVar11[3] = uVar7;
        puVar11[4] = uVar7;
        puVar11[5] = uVar7;
        iVar4 = FUN_0042cac8(param_1,0);
        if (iVar4 == 0) {
          *param_1 = *param_1 & 0xffffffef;
          if (-1 < *(long *)(param_1 + 0x24)) {
            (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,*(long *)(param_1 + 0x24),0);
          }
          return param_2;
        }
        goto LAB_0042d240;
      }
    }
  }
  else {
    if (param_3 == 2) {
      iVar4 = (**(code **)(*(long *)(param_1 + 0x36) + 0x90))(param_1,local_80);
      if ((iVar4 != 0) || ((local_70 & 0xf000) != 0x8000)) goto LAB_0042d240;
      param_3 = 0;
      param_2 = param_2 + local_50;
    }
    lVar5 = *(long *)(param_1 + 0x24);
    if (lVar5 != -1) goto LAB_0042d2e8;
LAB_0042d4f0:
    uVar1 = *param_1;
  }
  if ((uVar1 >> 2 & 1) != 0) goto LAB_0042d240;
  uVar6 = *(long *)(param_1 + 0xe) - *(long *)(param_1 + 0x10) & param_2;
  uVar15 = param_2 - uVar6;
  if (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe) < (long)uVar15) {
    lVar5 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,param_2,0);
    if (lVar5 < 0) {
      return 0xffffffffffffffff;
    }
LAB_0042d54c:
    uVar15 = 0;
    lVar12 = 0;
  }
  else {
    lVar5 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,uVar6,0);
    if (lVar5 < 0) {
      return 0xffffffffffffffff;
    }
    if (uVar15 == 0) goto LAB_0042d54c;
    uVar6 = uVar15;
    if (!bVar3) {
      uVar6 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
    }
    lVar12 = (**(code **)(*(long *)(param_1 + 0x36) + 0x70))(param_1,*(long *)(param_1 + 0xe),uVar6)
    ;
    if (lVar12 < (long)uVar15) {
      if (lVar12 == -1) {
        param_3 = 1;
        param_2 = uVar15;
      }
      else {
        param_3 = 1;
        param_2 = uVar15 - lVar12;
      }
      goto LAB_0042d240;
    }
  }
  puVar11 = *(undefined8 **)(param_1 + 0x28);
  lVar14 = *(long *)(param_1 + 0xe);
  *(ulong *)(param_1 + 2) = lVar14 + uVar15;
  *(long *)(param_1 + 4) = lVar14 + lVar12;
  uVar7 = puVar11[6];
  *(long *)(param_1 + 6) = lVar14;
  *(long *)(param_1 + 8) = lVar14;
  *(long *)(param_1 + 10) = lVar14;
  *(long *)(param_1 + 0xc) = lVar14;
  *puVar11 = uVar7;
  puVar11[1] = uVar7;
  puVar11[2] = uVar7;
  puVar11[3] = uVar7;
  puVar11[4] = uVar7;
  puVar11[5] = uVar7;
  iVar4 = FUN_0042cac8(param_1,1);
  if (iVar4 == 0) {
    *(long *)(param_1 + 0x24) = lVar12 + lVar5;
    *param_1 = *param_1 & 0xffffffef;
    return param_2;
  }
LAB_0042d240:
  FUN_004329b0(param_1);
  uVar6 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,param_2,param_3);
  if (uVar6 == 0xffffffffffffffff) {
    return 0xffffffffffffffff;
  }
  puVar11 = *(undefined8 **)(param_1 + 0x28);
  uVar13 = *(undefined8 *)(param_1 + 0xe);
  *(ulong *)(param_1 + 0x24) = uVar6;
  uVar7 = puVar11[6];
  *param_1 = *param_1 & 0xffffffef;
  *(undefined8 *)(param_1 + 6) = uVar13;
  *(undefined8 *)(param_1 + 2) = uVar13;
  *(undefined8 *)(param_1 + 4) = uVar13;
  *(undefined8 *)(param_1 + 8) = uVar13;
  *(undefined8 *)(param_1 + 10) = uVar13;
  *(undefined8 *)(param_1 + 0xc) = uVar13;
  *puVar11 = uVar7;
  puVar11[1] = uVar7;
  puVar11[2] = uVar7;
  puVar11[3] = uVar7;
  puVar11[4] = uVar7;
  puVar11[5] = uVar7;
  return uVar6;
}

