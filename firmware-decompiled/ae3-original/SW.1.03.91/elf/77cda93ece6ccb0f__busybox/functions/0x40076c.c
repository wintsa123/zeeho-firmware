// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0040076c
// address: 0x40076c
// body: available
// range: 0x40076c-0x400cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040076c(long *param_1,long param_2,ulong param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 *puVar13;
  ulong extraout_x1;
  long lVar14;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  ulong extraout_x1_04;
  ulong extraout_x1_05;
  ulong extraout_x1_06;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong extraout_x8;
  ulong uVar18;
  uint *puVar19;
  ulong uVar20;
  long *plVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  undefined1 auStack_140 [128];
  uint local_38;
  int local_24;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  undefined4 local_c;
  long local_8;
  
  param_1 = (long *)*param_1;
  local_10 = 0;
  local_c = 2;
  local_8 = 0;
  if (param_5 == 0) {
    puVar19 = (uint *)0x0;
  }
  else {
    puVar19 = &local_10;
    local_8 = FUN_00437870(0x40);
    if (local_8 == 0) {
      return 0xc;
    }
  }
  local_20 = 0;
  local_18 = 0;
  uVar20 = param_3 * 8;
  uVar18 = (ulong)*(uint *)(param_1 + 0x11);
  if ((uVar20 < 0x8001) || (iVar8 = FUN_004633d8(uVar20), iVar8 != 0)) {
    bVar6 = false;
    puVar13 = auStack_140 + (0x80 - (uVar20 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    bVar6 = true;
    puVar13 = (undefined1 *)FUN_00437870(uVar20);
    if (puVar13 == (undefined1 *)0x0) {
LAB_00400c54:
      FUN_0040064c(puVar19);
      return 0xc;
    }
  }
  FUN_00401d00(puVar13,param_4,uVar20);
  local_38 = (uint)param_3;
  uVar25 = param_3 & 0xffffffff;
  uVar24 = -(ulong)(local_38 >> 0x1f) & 0xfffffff800000000 | uVar25 << 3;
  local_24 = *param_4;
  uVar20 = extraout_x1;
  do {
    do {
      iVar8 = local_24;
      if (param_4[1] < local_24) {
LAB_00400c1c:
        FUN_00437fd0(local_18,uVar20);
        if (bVar6) {
          FUN_00437fd0(puVar13);
        }
        uVar11 = FUN_0040064c(puVar19);
        return uVar11;
      }
      lVar14 = *param_1;
      uVar20 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
      cVar4 = *(char *)(lVar14 + uVar20 + 8);
      if (cVar4 == '\b') {
        uVar1 = *(int *)(lVar14 + uVar20) + 1;
        if ((int)uVar1 < (int)local_38) {
          uVar20 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
          *(int *)((long)param_4 + uVar20) = local_24;
          *(undefined4 *)((long)param_4 + uVar20 + 4) = 0xffffffff;
        }
      }
      else if (cVar4 == '\t') {
        uVar1 = *(int *)(lVar14 + uVar20) + 1;
        if ((int)uVar1 < (int)local_38) {
          uVar17 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
          if (*(int *)((long)param_4 + uVar17) < local_24) {
            *(int *)((long)param_4 + uVar17 + 4) = local_24;
            FUN_00401d00(puVar13,param_4,uVar24);
          }
          else if (((*(byte *)(lVar14 + uVar20 + 10) >> 3 & 1) == 0) ||
                  (*(int *)(puVar13 + uVar17) == -1)) {
            *(int *)((long)param_4 + uVar17 + 4) = local_24;
          }
          else {
            FUN_00401d00(param_4,puVar13,uVar24);
          }
        }
      }
      if ((iVar8 == param_4[1]) && ((int)uVar18 == *(int *)(param_2 + 0x80))) {
        if (puVar19 == (uint *)0x0) {
          uVar11 = 0;
          FUN_00437fd0(local_18);
          goto joined_r0x0040096c;
        }
        uVar20 = 0;
        piVar12 = param_4;
        while( true ) {
          bVar7 = param_3 == uVar20;
          uVar20 = uVar20 + 1;
          if (bVar7) goto LAB_00400c1c;
          if ((-1 < *piVar12) && (piVar12[1] == -1)) break;
          piVar12 = piVar12 + 2;
        }
        uVar18 = FUN_004006c0(puVar19,&local_24,uVar25,param_4,&local_20);
        uVar18 = uVar18 & 0xffffffff;
      }
      plVar21 = *(long **)(param_2 + 0x70);
      iVar8 = (int)uVar18;
      lVar23 = (long)iVar8 * 0x10;
      lVar14 = *plVar21;
      bVar5 = *(byte *)(lVar14 + lVar23 + 8);
      if ((bVar5 >> 3 & 1) == 0) {
        if ((*(byte *)(lVar14 + lVar23 + 10) >> 4 & 1) == 0) {
          if (bVar5 == 4) {
            uVar1 = *(int *)(lVar14 + lVar23) + 1;
            uVar20 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
            iVar3 = *(int *)((long)param_4 + uVar20);
            iVar9 = *(int *)((long)param_4 + uVar20 + 4);
            iVar10 = iVar9 - iVar3;
            if (puVar19 == (uint *)0x0) {
              if (iVar10 != 0) goto LAB_00400b94;
LAB_00400b38:
              iVar9 = FUN_0044ca00(&local_20,uVar18);
              uVar20 = extraout_x1_03;
              if (iVar9 < 0) goto LAB_00400c84;
              uVar18 = (ulong)**(uint **)(plVar21[5] + lVar23 + 8);
              lVar14 = *(long *)(*(long *)(param_2 + 0x88) + (long)local_24 * 8);
              iVar9 = FUN_0044dc20(*(undefined4 *)(lVar14 + 0xc),lVar14 + 0x10,uVar18);
              uVar20 = extraout_x1_04;
              if (iVar9 != 0) goto LAB_00400bf0;
              goto LAB_00400b78;
            }
            if (iVar9 != -1 && iVar3 != -1) {
              if (iVar10 == 0) goto LAB_00400b38;
              iVar9 = FUN_00401540(*(long *)(param_2 + 8) + (long)iVar3,
                                   *(long *)(param_2 + 8) + (long)local_24,(long)iVar10);
              if (iVar9 == 0) goto LAB_00400b94;
            }
            goto LAB_00400c64;
          }
LAB_00400b78:
          iVar9 = FUN_00450800(param_2,*plVar21 + lVar23,local_24);
          iVar10 = 0;
          uVar20 = extraout_x1_05;
          if (iVar9 != 0) goto LAB_00400b94;
          goto LAB_00400bfc;
        }
        iVar10 = FUN_00452118(lVar14,plVar21 + 0x19,uVar18,param_2,local_24);
        if (iVar10 == 0) goto LAB_00400b78;
LAB_00400b94:
        uVar20 = plVar21[3];
        iVar9 = iVar10 + local_24;
        if (iVar10 == 0) {
          iVar9 = local_24 + 1;
        }
        uVar18 = (ulong)*(uint *)(uVar20 + (long)iVar8 * 4);
        local_24 = iVar9;
        if (puVar19 == (uint *)0x0) {
LAB_00400be4:
          local_20 = local_20 & 0xffffffff;
          goto LAB_00400bf0;
        }
        if ((iVar9 <= *(int *)(param_2 + 0x7c)) &&
           (lVar14 = *(long *)(*(long *)(param_2 + 0x88) + (long)iVar9 * 8), lVar14 != 0)) {
          iVar8 = FUN_0044dc20(*(undefined4 *)(lVar14 + 0xc),lVar14 + 0x10,uVar18);
          uVar20 = extraout_x1_06;
          if (iVar8 != 0) goto LAB_00400be4;
        }
        goto LAB_00400c64;
      }
      lVar14 = plVar21[5];
      lVar15 = *(long *)(*(long *)(param_2 + 0x88) + (long)local_24 * 8);
      iVar8 = FUN_0044ca00(&local_20,uVar18);
      uVar20 = extraout_x1_00;
      if (iVar8 < 0) goto LAB_00400c84;
      lVar16 = 0;
      uVar17 = (ulong)*(uint *)(lVar14 + lVar23 + 4);
      uVar18 = 0xffffffff;
      uVar20 = lVar15 + 0x10;
      while ((int)lVar16 < (int)uVar17) {
        uVar1 = *(uint *)(*(long *)(lVar14 + lVar23 + 8) + lVar16 * 4);
        lVar16 = lVar16 + 1;
        iVar8 = FUN_0044dc20(*(undefined4 *)(lVar15 + 0xc),uVar20,uVar1);
        uVar22 = (uint)uVar18;
        if ((iVar8 != 0) && (bVar7 = uVar22 != 0xffffffff, uVar22 = uVar1, bVar7)) {
          iVar9 = FUN_0044dc20(local_20._4_4_,&local_18,uVar18);
          iVar8 = local_24;
          uVar20 = extraout_x1_01;
          if (iVar9 == 0) {
            if (puVar19 != (uint *)0x0) {
              uVar2 = *puVar19;
              uVar22 = uVar2 + 1;
              *puVar19 = uVar22;
              if (uVar22 == puVar19[1]) {
                auVar26 = FUN_00438090(*(undefined8 *)(puVar19 + 2),
                                       -(ulong)(uVar22 >> 0x1f) & 0xffffffc000000000 |
                                       (ulong)uVar22 << 6);
                uVar20 = auVar26._8_8_;
                if (auVar26._0_8_ == 0) goto LAB_00400c84;
                *(long *)(puVar19 + 2) = auVar26._0_8_;
                puVar19[1] = puVar19[1] << 1;
              }
              lVar14 = *(long *)(puVar19 + 2);
              uVar20 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
              *(int *)(lVar14 + uVar20) = iVar8;
              lVar14 = lVar14 + uVar20;
              *(uint *)(lVar14 + 4) = uVar1;
              auVar26 = FUN_00437870(uVar24);
              uVar20 = auVar26._8_8_;
              lVar23 = auVar26._0_8_;
              *(long *)(lVar14 + 8) = lVar23;
              if (lVar23 == 0) goto LAB_00400c84;
              FUN_00401d00(lVar23,param_4,uVar24);
              iVar8 = FUN_0044ed70(lVar14 + 0x10,&local_20);
              uVar20 = extraout_x1_02;
              if (iVar8 != 0) goto LAB_00400c84;
            }
          }
          else {
            uVar18 = (ulong)uVar1;
          }
          break;
        }
        uVar18 = (ulong)uVar22;
        uVar17 = extraout_x8;
      }
LAB_00400bf0:
    } while (-1 < (int)uVar18);
    if ((int)uVar18 == -2) {
LAB_00400c84:
      FUN_00437fd0(local_18,uVar20);
      if (bVar6) {
        FUN_00437fd0(puVar13);
      }
      goto LAB_00400c54;
    }
LAB_00400bfc:
    if (puVar19 == (uint *)0x0) {
      uVar11 = 1;
      FUN_00437fd0(local_18,uVar20);
joined_r0x0040096c:
      if (!bVar6) {
        return uVar11;
      }
      FUN_00437fd0(puVar13);
      return uVar11;
    }
LAB_00400c64:
    auVar26 = FUN_004006c0(puVar19,&local_24,uVar25,param_4,&local_20);
    uVar20 = auVar26._8_8_;
    uVar18 = auVar26._0_8_ & 0xffffffff;
  } while( true );
}

