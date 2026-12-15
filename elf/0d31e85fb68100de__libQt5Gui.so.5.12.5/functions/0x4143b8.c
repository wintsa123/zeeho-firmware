// 功能：功能未能确认；可见对 memmove、__assert_fail 的调用。
// rea decompile_all
// name: FUN_004143b8
// address: 0x4143b8
// body: available
// range: 0x4143b8-0x414ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41485c to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004143b8(long param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  int *piVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  ulong uVar17;
  undefined8 *puVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  ulong uVar22;
  long lVar23;
  undefined8 extraout_x8;
  long extraout_x8_00;
  long lVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  
  uVar3 = *(uint *)(param_3 + 0xb0);
  if (uVar3 == 0) {
    return;
  }
  uVar7 = FUN_0041388c(param_3,0);
  uVar26 = 0;
LAB_00414404:
  uVar25 = (ulong)uVar7;
  if (uVar3 <= uVar26) {
    return;
  }
  lVar24 = *(long *)(param_3 + 0xc0);
  plVar10 = *(long **)(param_1 + 0x428);
  iVar19 = *(int *)((long)plVar10 + 0xc);
  if (iVar19 != 0) {
    piVar11 = (int *)(lVar24 + (ulong)uVar26 * 0x14);
    for (uVar8 = uVar26; uVar8 < uVar7; uVar8 = uVar8 + 1) {
      if ((iVar19 == *piVar11) && ((*(ushort *)(piVar11 + 3) & 0x60) == 0x60)) {
        *(ushort *)(piVar11 + 3) = *(ushort *)(piVar11 + 3) & 0xff9f;
        *(undefined1 *)((long)piVar11 + 0x12) = 4;
      }
      piVar11 = piVar11 + 5;
    }
  }
  uVar27 = *(uint *)(plVar10 + 0xc);
  lVar12 = (ulong)uVar26 * 0x14;
  pbVar16 = (byte *)(lVar24 + lVar12 + 0x13);
  pbVar13 = pbVar16;
  for (uVar8 = uVar26; uVar29 = (ulong)uVar8, uVar8 < uVar7; uVar8 = uVar8 + 1) {
    if (3 < *pbVar13) {
      if (uVar27 == 0) goto LAB_004144fc;
      uVar17 = (ulong)(uVar8 + 1);
      if (uVar7 <= uVar8 + 1) goto LAB_004145dc;
      lVar14 = lVar24 + uVar17 * 0x14;
      goto LAB_004144b8;
    }
    pbVar13 = pbVar13 + 0x14;
  }
  cVar5 = uVar27 != 0;
  if (uVar7 == uVar8) goto LAB_00414568;
  goto LAB_00414660;
  while( true ) {
    uVar8 = (int)uVar17 + 1;
    uVar17 = (ulong)uVar8;
    lVar14 = lVar14 + 0x14;
    if (uVar7 <= uVar8) break;
LAB_004144b8:
    if ((uVar27 & *(uint *)(lVar14 + 4)) != 0) {
      if (((*(ushort *)(lVar14 + 0xc) >> 4 & 1) != 0) && (cVar5 = FUN_004138d0(), cVar5 != '\0'))
      goto LAB_00414500;
      uVar29 = uVar17 & 0xffffffff;
      goto LAB_004144dc;
    }
  }
LAB_004145dc:
  cVar5 = '\x01';
  goto LAB_00414500;
  while (uVar8 = (int)uVar29 + 1, uVar29 = (ulong)uVar8, uVar8 < uVar7) {
LAB_004144dc:
    cVar5 = FUN_00413d74(lVar24 + uVar29 * 0x14);
    if (cVar5 == '\0') break;
  }
  *(undefined1 *)(lVar24 + uVar29 * 0x14 + 0x13) = 4;
LAB_004144fc:
  cVar5 = '\0';
LAB_00414500:
  if (*(int *)(param_3 + 0x8c) == 0x4d6c796d) {
    uVar17 = (ulong)((int)uVar29 + 1);
LAB_00414518:
    if ((uint)uVar17 < uVar7) {
      lVar14 = lVar24 + (uVar17 & 0xffffffff) * 0x14;
      while( true ) {
        cVar6 = FUN_00413d60(lVar14);
        iVar19 = (int)uVar17;
        if (cVar6 == '\0') break;
        uVar17 = (ulong)(iVar19 + 1U);
        lVar14 = lVar14 + 0x14;
        if (uVar7 == iVar19 + 1U) goto LAB_00414544;
      }
      cVar6 = FUN_00413d74(lVar24 + (uVar17 & 0xffffffff) * 0x14);
      if (cVar6 == '\0') goto LAB_00414544;
      uVar22 = (ulong)(iVar19 + 1);
      lVar14 = lVar24 + uVar22 * 0x14;
      while (uVar17 = (ulong)((uint)uVar22 + 1), (uint)uVar22 < uVar7) {
        cVar6 = FUN_00413d60(lVar14,lVar14);
        lVar14 = lVar14 + 0x14;
        if (cVar6 == '\0') {
          cVar6 = FUN_00413d68(extraout_x8);
          if ((cVar6 != '\0') && (*(char *)(extraout_x8_00 + 0x13) == '\b')) {
            uVar29 = uVar22 & 0xffffffff;
            *(undefined1 *)(extraout_x8_00 + 0x13) = 4;
          }
          break;
        }
        uVar22 = uVar17 & 0xffffffff;
      }
      goto LAB_00414518;
    }
  }
LAB_00414544:
  uVar8 = (uint)uVar29;
  if (uVar26 < uVar8) {
    if (4 < *(byte *)(lVar24 + uVar29 * 0x14 + 0x13)) {
      uVar29 = (ulong)(uVar8 - 1);
      goto LAB_00414560;
    }
    if (uVar7 == uVar8) goto LAB_00414570;
LAB_00414588:
    if ((uint)uVar29 < uVar7) {
      lVar14 = lVar24 + uVar29 * 0x14;
      while( true ) {
        if ((uint)uVar29 <= uVar26) break;
        cVar6 = FUN_00413d30(lVar14,0x4018);
        lVar14 = lVar14 + -0x14;
        if (cVar6 == '\0') break;
        uVar29 = (ulong)((uint)uVar29 - 1);
      }
    }
  }
  else {
LAB_00414560:
    if (uVar7 != (uint)uVar29) goto LAB_00414588;
LAB_00414568:
    if (uVar26 < uVar7) {
LAB_00414570:
      uVar29 = (ulong)(uVar7 - 1);
      cVar6 = FUN_00413d30(lVar24 + uVar29 * 0x14,0x40);
      if (cVar6 != '\0') goto LAB_00414588;
    }
    uVar29 = uVar25;
  }
LAB_00414660:
  uVar8 = uVar26 + 1;
  if (uVar8 < uVar7) {
    uVar27 = (uint)uVar29;
    if (uVar26 < uVar27) {
      uVar20 = uVar27 - 1;
      if (uVar7 == uVar27) {
        uVar20 = uVar7 - 2;
      }
      if ((*(int *)(param_3 + 0x8c) == 0x4d6c796d) || (*(int *)(param_3 + 0x8c) == 0x54616d6c)) {
LAB_00414738:
        if ((uVar26 < uVar20) &&
           (uVar17 = (ulong)uVar20, *(char *)(lVar24 + (ulong)uVar20 * 0x14 + 0x13) != '\x02')) {
          uVar27 = uVar20 - 1;
          puVar15 = (undefined8 *)(lVar24 + (ulong)uVar27 * 0x14);
          uVar9 = uVar20;
          do {
            uVar20 = uVar20 - 1;
            if (*(char *)((long)puVar15 + 0x13) == '\x02') {
              uVar28 = (uint)uVar29;
              uVar28 = uVar28 - (uVar20 < uVar28 && uVar28 <= uVar9);
              uVar29 = (ulong)uVar28;
              uVar1 = *puVar15;
              uVar2 = puVar15[1];
              uVar4 = *(undefined4 *)(puVar15 + 2);
              memmove(puVar15,(void *)((uVar17 - uVar27) * 0x14 + (long)puVar15),
                      (ulong)(uVar9 - uVar20) * 0x14);
              puVar18 = (undefined8 *)(lVar24 + (ulong)uVar9 * 0x14);
              *puVar18 = uVar1;
              puVar18[1] = uVar2;
              *(undefined4 *)(puVar18 + 2) = uVar4;
              uVar28 = uVar28 + 1;
              if (uVar7 < uVar28) {
                uVar28 = uVar7;
              }
              FUN_003f6c9c(param_3,uVar9,uVar28);
              uVar9 = uVar9 - 1;
            }
            puVar15 = (undefined8 *)((long)puVar15 + -0x14);
          } while (uVar26 != uVar20);
          goto LAB_004147f8;
        }
      }
      else {
        lVar14 = lVar24 + (ulong)uVar20 * 0x14;
        for (; lVar23 = lVar14, uVar26 < uVar20; uVar20 = uVar20 - 1) {
          cVar6 = FUN_00413d30(lVar14,0x4090);
          lVar14 = lVar14 + -0x14;
          if (cVar6 != '\0') break;
        }
        cVar6 = FUN_00413d74(lVar23);
        if ((cVar6 != '\0') && (*(char *)(lVar23 + 0x13) != '\x02')) {
          uVar17 = (ulong)(uVar20 + 1);
          if ((uVar20 + 1 < uVar7) && (cVar6 = FUN_00413d60(lVar24 + uVar17 * 0x14), cVar6 != '\0'))
          {
            uVar20 = (uint)uVar17;
          }
          goto LAB_00414738;
        }
      }
      uVar20 = uVar26;
      do {
        if (*pbVar16 == 2) {
          uVar9 = uVar27 + 1;
          if (uVar7 < uVar27 + 1) {
            uVar9 = uVar7;
          }
          FUN_003f6c9c(param_3,uVar20,uVar9);
          break;
        }
        uVar20 = uVar20 + 1;
        pbVar16 = pbVar16 + 0x14;
      } while (uVar27 != uVar20);
    }
LAB_004147f8:
    puVar15 = (undefined8 *)(lVar24 + lVar12);
    if (*(char *)((long)puVar15 + 0x13) != '\x01') goto LAB_00414914;
    cVar6 = FUN_004138d0(puVar15);
    if ((*(char *)((long)puVar15 + 0x12) == '\x0f') != (bool)cVar6) {
      uVar27 = *(uint *)(*plVar10 + 0x10);
      uVar17 = (ulong)uVar27;
      if (uVar27 == 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("reph_pos != REPH_POS_DONT_CARE","src/hb-ot-shape-complex-indic.cc",0x5cc,
                      "void final_reordering_syllable(const hb_ot_shape_plan_t*, hb_buffer_t*, unsigned int, unsigned int)"
                     );
      }
      uVar20 = (uint)uVar29;
      if (uVar27 == 0xc) {
LAB_00414ad8:
        lVar14 = lVar24 + (ulong)uVar8 * 0x14;
        uVar27 = uVar8;
        while (uVar27 < uVar20) {
          cVar6 = FUN_00413d74(lVar14);
          uVar9 = uVar27 + 1;
          lVar14 = lVar14 + 0x14;
          if (cVar6 != '\0') {
            if (uVar9 < uVar20) {
              cVar6 = FUN_00413d60(lVar24 + (ulong)uVar9 * 0x14);
              if (cVar6 != '\0') {
                uVar27 = uVar9;
              }
            }
            goto LAB_004148b4;
          }
          uVar27 = uVar9;
        }
        uVar27 = uVar7 - 1;
        for (lVar14 = lVar24 + (ulong)uVar27 * 0x14;
            (uVar26 < uVar27 && (*(char *)(lVar14 + 0x13) == '\x0e')); lVar14 = lVar14 + -0x14) {
          uVar27 = uVar27 - 1;
        }
        uVar29 = FUN_00413c90();
        if (((uVar29 & 2) == 0) && (cVar6 = FUN_00413d74(lVar14), cVar6 != '\0')) {
          uVar9 = uVar20;
          for (; uVar9 = uVar9 + 1, uVar9 < uVar27;
              uVar27 = uVar27 - (*(char *)(lVar24 + (ulong)uVar9 * 0x14 + 0x12) == '\a')) {
          }
        }
      }
      else {
        lVar14 = lVar24 + (ulong)uVar8 * 0x14;
        uVar27 = uVar8;
        while (uVar27 < uVar20) {
          cVar6 = FUN_00413d74(lVar14);
          uVar9 = uVar27 + 1;
          lVar14 = lVar14 + 0x14;
          if (cVar6 != '\0') {
            if (uVar9 < uVar20) {
              cVar6 = FUN_00413d60(lVar24 + (ulong)uVar9 * 0x14);
              if (cVar6 != '\0') {
                uVar27 = uVar9;
              }
            }
            goto LAB_004148b4;
          }
          uVar27 = uVar9;
        }
        uVar27 = uVar20;
        if ((int)uVar17 == 5) {
          for (pbVar16 = (byte *)(lVar24 + (ulong)(uVar20 + 1) * 0x14 + 0x13);
              (uVar27 + 1 < uVar7 && (*pbVar16 < 6)); pbVar16 = pbVar16 + 0x14) {
            uVar27 = uVar27 + 1;
          }
        }
        else {
          if ((int)uVar17 != 9) goto LAB_00414ad8;
          pbVar16 = (byte *)(lVar24 + (ulong)(uVar20 + 1) * 0x14 + 0x13);
          while ((uVar27 + 1 < uVar7 &&
                 ((0x1f < *pbVar16 || ((0x5800U >> (ulong)(*pbVar16 & 0x1f) & 1) == 0))))) {
            pbVar16 = pbVar16 + 0x14;
            uVar27 = uVar27 + 1;
          }
        }
        if (uVar7 <= uVar27) goto LAB_00414ad8;
      }
LAB_004148b4:
      FUN_003f6c9c(param_3,uVar26,uVar27 + 1);
      uVar1 = *puVar15;
      uVar2 = puVar15[1];
      uVar4 = *(undefined4 *)(puVar15 + 2);
      memmove(puVar15,(void *)(lVar24 + (ulong)uVar8 * 0x14),(ulong)(uVar27 - uVar26) * 0x14);
      puVar15 = (undefined8 *)(lVar24 + (ulong)uVar27 * 0x14);
      *puVar15 = uVar1;
      puVar15[1] = uVar2;
      *(undefined4 *)(puVar15 + 2) = uVar4;
      uVar29 = (ulong)(uVar20 - (uVar26 < uVar20 && uVar20 <= uVar27));
      goto LAB_00414914;
    }
    if (cVar5 == '\0') goto LAB_00414a44;
LAB_00414918:
    uVar27 = (int)uVar29 + 1;
    uVar17 = (ulong)uVar27;
    if (uVar27 < uVar7) {
      lVar14 = uVar17 * 0x14;
      puVar15 = (undefined8 *)(lVar24 + lVar14);
      do {
        if ((*(uint *)(plVar10 + 0xc) & *(uint *)((long)puVar15 + 4)) != 0) {
          cVar5 = FUN_004138d0(puVar15);
          if (cVar5 != '\0') {
            if ((*(int *)(param_3 + 0x8c) == 0x4d6c796d) || (*(int *)(param_3 + 0x8c) == 0x54616d6c)
               ) goto LAB_00414978;
            goto LAB_00414c04;
          }
          break;
        }
        uVar27 = uVar27 + 1;
        puVar15 = (undefined8 *)((long)puVar15 + 0x14);
      } while (uVar27 < uVar7);
    }
  }
  else {
LAB_00414914:
    if (cVar5 != '\0') goto LAB_00414918;
  }
LAB_004149f8:
  lVar12 = lVar24 + lVar12;
  if (*(char *)(lVar12 + 0x13) == '\x02') {
    if (uVar26 != 0) {
      uVar27 = uVar26 - 1;
      if ((0x1ffeU >> (ulong)(*(ushort *)(lVar24 + (ulong)uVar27 * 0x14 + 0x10) & 0x1f) & 1) != 0) {
        if (1 < uVar8 - uVar27) {
          FUN_003f5074(param_3,(ulong)uVar27,uVar8);
        }
        goto LAB_00414a44;
      }
    }
    *(uint *)(lVar12 + 4) = *(uint *)(lVar12 + 4) | *(uint *)(plVar10 + 0x10);
  }
LAB_00414a44:
  uVar29 = FUN_00413c90();
  if ((((uVar29 & 2) != 0) && (*(int *)(param_1 + 4) != 0x53696e68)) &&
     (*(int *)(param_1 + 4) != 0x54616d6c)) {
    FUN_003f6c9c(param_3,uVar26,uVar25);
  }
  uVar8 = FUN_0041388c(param_3,uVar25);
  uVar26 = uVar7;
  uVar7 = uVar8;
  goto LAB_00414404;
LAB_00414c04:
  if ((uint)uVar29 <= uVar26) goto LAB_004149ac;
  uVar22 = (ulong)((uint)uVar29 - 1);
  lVar23 = lVar24 + uVar22 * 0x14;
  cVar5 = FUN_00413d30(lVar23,0x4090);
  if (cVar5 != '\0') {
    if (*(char *)(lVar23 + 0x12) != '\a') goto LAB_00414980;
    pcVar21 = (char *)(lVar24 + lVar14 + 0x12);
    goto LAB_00414c3c;
  }
  uVar29 = uVar22 & 0xffffffff;
  goto LAB_00414c04;
LAB_00414c3c:
  if (uVar27 <= (uint)uVar17) goto LAB_00414980;
  if (*pcVar21 != '\a') goto code_r0x00414c50;
  uVar29 = uVar22 & 0xffffffff;
LAB_00414978:
  if (uVar26 < (uint)uVar29) {
LAB_00414980:
    uVar20 = (uint)uVar29;
    cVar5 = FUN_00413d74(lVar24 + (ulong)(uVar20 - 1) * 0x14);
    if ((cVar5 != '\0') && (uVar20 < uVar7)) {
      cVar5 = FUN_00413d60(lVar24 + uVar29 * 0x14);
      if (cVar5 != '\0') {
        uVar20 = uVar20 + 1;
      }
      uVar29 = (ulong)uVar20;
    }
  }
LAB_004149ac:
  FUN_003f6c9c(param_3,uVar29,uVar27 + 1);
  uVar1 = *puVar15;
  uVar2 = puVar15[1];
  uVar4 = *(undefined4 *)(puVar15 + 2);
  puVar15 = (undefined8 *)(lVar24 + uVar29 * 0x14);
  memmove((void *)(lVar24 + (ulong)((int)uVar29 + 1) * 0x14),puVar15,
          (ulong)(uVar27 - (int)uVar29) * 0x14);
  *puVar15 = uVar1;
  puVar15[1] = uVar2;
  *(undefined4 *)(puVar15 + 2) = uVar4;
  goto LAB_004149f8;
code_r0x00414c50:
  uVar17 = (ulong)((uint)uVar17 + 1);
  pcVar21 = pcVar21 + 0x14;
  goto LAB_00414c3c;
}

