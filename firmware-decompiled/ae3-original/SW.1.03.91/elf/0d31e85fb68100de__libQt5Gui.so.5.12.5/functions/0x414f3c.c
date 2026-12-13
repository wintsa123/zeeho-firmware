// 功能：功能未能确认；可见对 __assert_fail、memmove 的调用。
// rea decompile_all
// name: FUN_00414f3c
// address: 0x414f3c
// body: available
// range: 0x414f3c-0x415b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415370 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414f3c(long *param_1,undefined8 param_2,long param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  long lVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  byte *pbVar17;
  byte bVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  uint uVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  long lVar29;
  int extraout_w8;
  int extraout_w8_00;
  ulong extraout_x8;
  int extraout_w9;
  long lVar30;
  undefined8 *puVar31;
  undefined4 *puVar32;
  ulong uVar33;
  undefined8 *puVar34;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar33 = (ulong)param_5;
  lVar30 = *(long *)(param_3 + 0xc0);
  if ((*(int *)(param_3 + 0x8c) == 0x4b6e6461) &&
     (uVar26 = (ulong)(param_4 + 3), param_4 + 3 <= param_5)) {
    uVar20 = 0x14;
    cVar7 = FUN_00413d30(lVar30 + (ulong)param_4 * 0x14,0x10000);
    if (cVar7 != '\0') {
      uVar21 = (ulong)(param_4 + 1);
      puVar34 = (undefined8 *)(lVar30 + uVar21 * (uVar20 & 0xffffffff));
      cVar7 = FUN_00413d30(puVar34,0x10);
      if (cVar7 != '\0') {
        puVar31 = (undefined8 *)(lVar30 + (ulong)(param_4 + 2) * (uVar20 & 0xffffffff));
        cVar7 = FUN_00413d30(puVar31,0x40);
        if (cVar7 != '\0') {
          FUN_003f6c9c(param_3,uVar21 & 0xffffffff,uVar26 & 0xffffffff);
          local_18 = *puVar34;
          local_10 = puVar34[1];
          local_8 = *(undefined4 *)(puVar34 + 2);
          uVar27 = puVar31[1];
          *puVar34 = *puVar31;
          puVar34[1] = uVar27;
          *(undefined4 *)(puVar34 + 2) = *(undefined4 *)(puVar31 + 2);
          *puVar31 = local_18;
          puVar31[1] = local_10;
          *(undefined4 *)(puVar31 + 2) = local_8;
        }
      }
    }
  }
  iVar24 = *(int *)(*param_1 + 0x14);
  if (((*(int *)(*param_1 + 0x10) == 1) || ((int)param_1[0xb] == 0)) || (param_5 < param_4 + 3)) {
LAB_00415114:
    if ((iVar24 == 3) && (*(char *)(lVar30 + (ulong)param_4 * 0x14 + 0x12) == '\x0f')) {
      uVar26 = (ulong)(param_4 + 1);
      lVar22 = lVar30 + uVar26 * 0x14;
      for (; (uint)uVar26 < param_5; uVar26 = (ulong)((int)uVar26 + 1)) {
        cVar7 = FUN_00413d60(lVar22);
        lVar22 = lVar22 + 0x14;
        if (cVar7 == '\0') break;
      }
      goto LAB_0041521c;
    }
LAB_00415104:
    uVar26 = (ulong)param_4;
    bVar6 = false;
    uVar20 = uVar33;
  }
  else {
    if (iVar24 == 0) {
      cVar7 = FUN_00413d60(lVar30 + (ulong)(param_4 + 2) * 0x14);
      if (cVar7 != '\0') goto LAB_00415104;
    }
    else {
      if (iVar24 != 1) goto LAB_00415114;
      if (*(char *)(lVar30 + (ulong)(param_4 + 2) * 0x14 + 0x12) != '\x06') goto LAB_00415104;
    }
    local_18 = CONCAT44(*(undefined4 *)(lVar30 + (ulong)(param_4 + 1) * 0x14),
                        *(undefined4 *)(lVar30 + (ulong)param_4 * 0x14));
    if (iVar24 == 1) {
      uVar8 = *(undefined4 *)(lVar30 + (ulong)(param_4 + 2) * 0x14);
    }
    else {
      uVar8 = 0;
    }
    local_10 = CONCAT44(local_10._4_4_,uVar8);
    cVar7 = FUN_00416058(param_1 + 2,&local_18,2,param_2);
    if ((cVar7 == '\0') &&
       ((*(int *)(*param_1 + 0x14) != 1 ||
        (cVar7 = FUN_00416058(param_1 + 2,&local_18,3,param_2), cVar7 == '\0')))) {
      uVar26 = (ulong)param_4;
      bVar6 = false;
      uVar20 = (ulong)param_5;
    }
    else {
      uVar26 = (ulong)(param_4 + 2);
      lVar22 = lVar30 + uVar26 * 0x14;
      for (; (uint)uVar26 < param_5; uVar26 = (ulong)((int)uVar26 + 1)) {
        cVar7 = FUN_00413d60(lVar22);
        lVar22 = lVar22 + 0x14;
        if (cVar7 == '\0') break;
      }
LAB_0041521c:
      bVar6 = true;
      uVar20 = (ulong)param_4;
    }
  }
  uVar19 = (uint)uVar26;
  iVar24 = *(int *)(*param_1 + 0xc);
  if (iVar24 == 1) {
    uVar25 = (uint)uVar20;
    if (!bVar6) {
      uVar25 = uVar19;
    }
    uVar21 = (ulong)uVar25;
    lVar22 = lVar30 + (uVar26 & 0xffffffff) * 0x14;
    uVar28 = 0x14;
    uVar20 = uVar26 & 0xffffffff;
    while ((uint)uVar20 < param_5) {
      cVar7 = FUN_00413d68(lVar22);
      uVar19 = (uint)uVar20;
      if (cVar7 != '\0') {
        if (((uint)uVar26 < uVar19) &&
           (*(char *)(lVar30 + (ulong)(uVar19 - 1) * (uVar28 & 0xffffffff) + 0x12) == '\x06'))
        break;
        uVar21 = uVar20 & 0xffffffff;
      }
      lVar22 = lVar22 + 0x14;
      uVar20 = (ulong)(uVar19 + 1);
    }
    uVar20 = (ulong)((int)uVar21 + 1);
    uVar27 = 8;
    lVar22 = lVar30 + uVar20 * 0x14;
    while( true ) {
      uVar19 = (uint)uVar26;
      uVar25 = (uint)uVar20;
      if (param_5 <= uVar25) break;
      cVar7 = FUN_00413d68(lVar22);
      if (cVar7 != '\0') {
        *(char *)(lVar22 + 0x13) = (char)uVar27;
      }
      uVar20 = (ulong)(uVar25 + 1);
      lVar22 = lVar22 + 0x14;
    }
  }
  else if (iVar24 == 0) {
    if (*(int *)(*param_1 + 0x14) != 2) {
      pcVar10 = "indic_plan->config->reph_mode == REPH_MODE_VIS_REPHA";
      uVar19 = 0x350;
LAB_00415370:
                    /* WARNING: Subroutine does not return */
      __assert_fail(pcVar10,"src/hb-ot-shape-complex-indic.cc",uVar19,
                    "void initial_reordering_consonant_syllable(const hb_ot_shape_plan_t*, hb_face_t*, hb_buffer_t*, unsigned int, unsigned int)"
                   );
    }
    if (bVar6) {
      pcVar10 = "!has_reph";
      uVar19 = 0x351;
      goto LAB_00415370;
    }
    uVar20 = (ulong)(param_4 + 1);
    uVar27 = 8;
    lVar22 = lVar30 + uVar20 * 0x14;
    while( true ) {
      uVar19 = (uint)uVar26;
      uVar25 = (uint)uVar20;
      if (param_5 <= uVar25) break;
      cVar7 = FUN_00413d68(lVar22);
      if (cVar7 != '\0') {
        *(char *)(lVar22 + 0x13) = (char)uVar27;
      }
      uVar20 = (ulong)(uVar25 + 1);
      lVar22 = lVar22 + 0x14;
    }
    uVar21 = (ulong)param_4;
  }
  else {
    uVar21 = uVar20;
    if (iVar24 == 2) {
      uVar28 = 0x14;
      lVar22 = lVar30 + (ulong)(param_5 - 1) * 0x14;
      uVar21 = uVar33;
      do {
        iVar24 = (int)uVar21;
        uVar25 = iVar24 - 1;
        uVar21 = (ulong)uVar25;
        cVar7 = FUN_00413d68(lVar22);
        uVar19 = (uint)uVar26;
        if (cVar7 == '\0') {
          if (((param_4 < uVar25) && (*(char *)(lVar22 + 0x12) == '\x06')) &&
             (*(char *)(lVar30 + (ulong)(iVar24 - 2) * (uVar28 & 0xffffffff) + 0x12) == '\x04'))
          break;
        }
        else {
          if ((*(char *)(lVar22 + 0x13) != '\b') &&
             ((*(char *)(lVar22 + 0x13) != '\v' || (extraout_w8 != 0)))) goto LAB_00415254;
          uVar20 = uVar21;
        }
        lVar22 = lVar22 + -0x14;
      } while (uVar19 < uVar25);
      uVar21 = uVar20 & 0xffffffff;
    }
  }
LAB_00415254:
  uVar25 = (uint)uVar21;
  bVar5 = (bool)(bVar6 & param_4 == uVar25);
  if ((!bVar5) || (bVar6 = bVar5, 2 < uVar19 - uVar25)) {
    pbVar12 = (byte *)(lVar30 + (ulong)param_4 * 0x14 + 0x13);
    uVar19 = param_4;
    while (uVar19 < uVar25) {
      bVar18 = *pbVar12;
      uVar19 = uVar19 + 1;
      if (3 < bVar18) {
        bVar18 = 3;
      }
      *pbVar12 = bVar18;
      pbVar12 = pbVar12 + 0x14;
    }
  }
  else {
    bVar6 = false;
  }
  if (uVar25 < param_5) {
    *(undefined1 *)(lVar30 + uVar21 * 0x14 + 0x13) = 4;
  }
  uVar25 = uVar25 + 1;
  lVar22 = (ulong)uVar25 * 0x14;
  uVar26 = (ulong)uVar25;
  pcVar10 = (char *)(lVar30 + lVar22 + 0x12);
  do {
    if (param_5 <= (uint)uVar26) goto LAB_00415458;
    cVar7 = *pcVar10;
    uVar26 = (ulong)((uint)uVar26 + 1);
    pcVar10 = pcVar10 + 0x14;
  } while (cVar7 != '\a');
  lVar23 = lVar30 + uVar26 * 0x14;
  while (uVar19 = (uint)uVar26, uVar19 < param_5) {
    lVar11 = lVar23;
    cVar7 = FUN_00413d68(lVar23);
    lVar23 = lVar23 + 0x14;
    if (cVar7 != '\0') {
      *(undefined1 *)(lVar11 + 0x13) = 0xd;
      break;
    }
    uVar26 = (ulong)(uVar19 + 1);
  }
LAB_00415458:
  lVar11 = (ulong)param_4 * 0x14;
  lVar23 = lVar30 + lVar11;
  if (bVar6) {
    *(undefined1 *)(lVar23 + 0x13) = 1;
  }
  if ((char)param_1[1] != '\0') {
    puVar34 = (undefined8 *)(lVar30 + lVar22);
    for (uVar19 = uVar25; uVar26 = (ulong)uVar19, uVar19 < param_5; uVar19 = uVar19 + 1) {
      if (*(char *)((long)puVar34 + 0x12) == '\x04') {
        uVar20 = (ulong)(param_5 - 1);
        puVar31 = (undefined8 *)(lVar30 + uVar20 * 0x14);
        goto LAB_004154b8;
      }
      puVar34 = (undefined8 *)((long)puVar34 + 0x14);
    }
  }
LAB_00415548:
  cVar7 = '\0';
  lVar29 = lVar23;
  for (uVar19 = param_4; uVar26 = (ulong)uVar19, uVar19 < param_5; uVar19 = uVar19 + 1) {
    if ((*(byte *)(lVar29 + 0x12) < 0x20) &&
       ((0x26078U >> (ulong)(*(byte *)(lVar29 + 0x12) & 0x1f) & 1) != 0)) {
      *(char *)(lVar29 + 0x13) = cVar7;
      if (*(short *)(lVar29 + 0x12) == 0x204) {
        do {
          if ((uint)uVar26 <= param_4) goto LAB_00415610;
          uVar26 = (ulong)((uint)uVar26 - 1);
          cVar3 = *(char *)(lVar30 + uVar26 * 0x14 + 0x13);
        } while (cVar3 == '\x02');
        *(char *)(lVar29 + 0x13) = cVar3;
      }
    }
    else if (*(char *)(lVar29 + 0x13) != '\x0e') {
      cVar7 = *(char *)(lVar29 + 0x13);
    }
LAB_00415610:
    lVar29 = lVar29 + 0x14;
  }
  lVar22 = lVar30 + lVar22;
  uVar26 = 0x14;
  lVar29 = 0x13;
  for (; uVar25 < param_5; uVar25 = uVar25 + 1) {
    cVar7 = FUN_00413d68(lVar22);
    if (cVar7 == '\0') {
      uVar19 = (uint)uVar21;
      if (*(char *)(lVar22 + 0x12) == '\a') {
        uVar19 = uVar25;
      }
    }
    else {
      uVar19 = (uint)uVar21 + 1;
      pbVar12 = (byte *)(lVar30 + lVar29 + (ulong)uVar19 * (uVar26 & 0xffffffff));
      for (; uVar19 < uVar25; uVar19 = uVar19 + 1) {
        if (*pbVar12 < 0xe) {
          *pbVar12 = *(byte *)(lVar22 + 0x13);
        }
        pbVar12 = pbVar12 + 0x14;
      }
      uVar19 = uVar25;
    }
    uVar21 = (ulong)uVar19;
    lVar22 = lVar22 + 0x14;
  }
  uVar4 = *(undefined1 *)(lVar23 + 0xf);
  for (lVar22 = 0; param_4 + (int)lVar22 < param_5; lVar22 = lVar22 + 1) {
    *(char *)(lVar23 + lVar22 * 0x14 + 0xf) = (char)lVar22;
  }
  pbVar12 = (byte *)(lVar23 + 0x13);
  for (uVar19 = 1; uVar19 < param_5 - param_4; uVar19 = uVar19 + 1) {
    pbVar17 = pbVar12;
    uVar25 = uVar19;
    do {
      uVar9 = uVar25 - 1;
      if ((*pbVar17 < pbVar12[0x14]) || (*pbVar17 == pbVar12[0x14])) {
        if (uVar19 == uVar25) goto LAB_00415724;
        uVar9 = uVar25;
        break;
      }
      pbVar17 = pbVar17 + -0x14;
      uVar25 = uVar9;
    } while (uVar9 != 0);
    local_18 = *(undefined8 *)(pbVar12 + 1);
    local_10 = *(undefined8 *)(pbVar12 + 9);
    puVar34 = (undefined8 *)(lVar23 + (ulong)uVar9 * 0x14);
    local_8 = *(undefined4 *)(pbVar12 + 0x11);
    memmove((void *)(lVar23 + (ulong)(uVar9 + 1) * 0x14),puVar34,(ulong)(uVar19 - uVar9) * 0x14);
    *puVar34 = local_18;
    puVar34[1] = local_10;
    *(undefined4 *)(puVar34 + 2) = local_8;
LAB_00415724:
    pbVar12 = pbVar12 + 0x14;
  }
  pcVar10 = (char *)(lVar30 + lVar11 + 0x13);
  for (uVar19 = param_4; uVar19 < param_5; uVar19 = uVar19 + 1) {
    if (*pcVar10 == '\x04') goto LAB_00415758;
    pcVar10 = pcVar10 + 0x14;
  }
  uVar19 = param_5;
LAB_00415758:
  if (((char)param_1[1] == '\0') && (param_5 - uVar19 < 0x80)) {
    pbVar12 = (byte *)(lVar30 + (ulong)uVar19 * 0x14 + 0xf);
    for (uVar25 = uVar19; uVar25 < param_5; uVar25 = uVar25 + 1) {
      uVar9 = (uint)*pbVar12;
      if (uVar9 != 0xff) {
        uVar16 = uVar25;
        while (uVar9 = uVar9 + param_4, uVar25 != uVar9) {
          lVar22 = lVar30 + (ulong)uVar9 * 0x14;
          if (uVar16 < uVar9) {
            uVar16 = uVar9;
          }
          bVar18 = *(byte *)(lVar22 + 0xf);
          *(undefined1 *)(lVar22 + 0xf) = 0xff;
          uVar9 = (uint)bVar18;
        }
        if (uVar25 != uVar16) {
          FUN_003f6c9c(param_3,uVar25,uVar16 + 1);
        }
      }
      pbVar12 = pbVar12 + 0x14;
    }
  }
  else {
    FUN_003f6c9c(param_3,uVar19,uVar33);
  }
  puVar13 = (undefined1 *)(lVar30 + lVar11 + 0xf);
  for (uVar25 = param_4; uVar25 < param_5; uVar25 = uVar25 + 1) {
    *puVar13 = uVar4;
    puVar13 = puVar13 + 0x14;
  }
  puVar15 = (uint *)(lVar30 + lVar11 + 4);
  uVar25 = param_4;
  for (puVar14 = puVar15; (uVar25 < param_5 && (*(char *)((long)puVar14 + 0xf) == '\x01'));
      puVar14 = puVar14 + 5) {
    uVar25 = uVar25 + 1;
    *puVar14 = *puVar14 | *(uint *)(param_1 + 0xb);
  }
  uVar25 = *(uint *)((long)param_1 + 0x6c);
  if (((char)param_1[1] == '\0') && (*(int *)(*param_1 + 0x18) == 0)) {
    uVar25 = uVar25 | *(uint *)((long)param_1 + 100);
  }
  for (uVar9 = param_4; uVar9 < uVar19; uVar9 = uVar9 + 1) {
    *puVar15 = *puVar15 | uVar25;
    puVar15 = puVar15 + 5;
  }
  uVar16 = *(uint *)((long)param_1 + 100);
  uVar1 = *(uint *)(param_1 + 0xd);
  uVar9 = uVar19 + 1;
  uVar2 = *(uint *)(param_1 + 0xe);
  puVar15 = (uint *)(lVar30 + (ulong)uVar9 * 0x14 + 4);
  for (uVar25 = uVar9; uVar25 < param_5; uVar25 = uVar25 + 1) {
    *puVar15 = *puVar15 | uVar16 | uVar1 | uVar2;
    puVar15 = puVar15 + 5;
  }
  if (((char)param_1[1] != '\0') && (*(int *)(param_3 + 0x8c) == 0x44657661)) {
    lVar22 = 0;
    for (uVar25 = param_4; uVar25 + 1 < uVar19; uVar25 = uVar25 + 1) {
      lVar23 = lVar30 + (ulong)uVar25 * 0x14;
      if (((*(char *)(lVar23 + 0x12) == '\x10') &&
          (lVar11 = lVar30 + (ulong)(param_4 + 1) * 0x14 + lVar22 * 0x14,
          *(char *)(lVar11 + 0x12) == '\x04')) &&
         ((uVar16 = param_4 + 2 + (int)lVar22, uVar19 == uVar16 ||
          (*(char *)(lVar30 + (ulong)uVar16 * 0x14 + 0x12) != '\x06')))) {
        *(uint *)(lVar23 + 4) = *(uint *)(lVar23 + 4) | *(uint *)((long)param_1 + 100);
        *(uint *)(lVar11 + 4) = *(uint *)(lVar11 + 4) | *(uint *)((long)param_1 + 100);
      }
      lVar22 = lVar22 + 1;
    }
  }
  if (((int)param_1[0xc] != 0) && (uVar19 + 2 < param_5)) {
    puVar32 = (undefined4 *)(lVar30 + (ulong)(uVar19 + 2) * 0x14);
    for (; uVar9 + 1 < param_5; uVar9 = uVar9 + 1) {
      lVar22 = lVar30 + (ulong)uVar9 * 0x14;
      local_18 = CONCAT44(*puVar32,*(undefined4 *)(lVar30 + (ulong)uVar9 * 0x14));
      cVar7 = FUN_00416058(param_1 + 4,&local_18,2,param_2);
      if (cVar7 != '\0') {
        *(uint *)(lVar22 + 4) = *(uint *)(lVar22 + 4) | *(uint *)(param_1 + 0xc);
        puVar32[1] = puVar32[1] | *(uint *)(param_1 + 0xc);
        if (*(int *)((long)param_1 + 0x7c) != 0) {
          uVar9 = uVar9 + 2;
          puVar15 = (uint *)(lVar30 + (ulong)uVar9 * 0x14 + 4);
          for (; uVar9 < param_5; uVar9 = uVar9 + 1) {
            *puVar15 = *puVar15 | *(uint *)((long)param_1 + 0x7c);
            puVar15 = puVar15 + 5;
          }
        }
        break;
      }
      puVar32 = puVar32 + 5;
    }
  }
  uVar33 = (ulong)(param_4 + 1);
  uVar26 = 0x14;
  lVar22 = lVar30 + uVar33 * 0x14;
  do {
    if (param_5 <= (uint)uVar33) {
      return;
    }
    cVar7 = FUN_00413d60(lVar22);
    iVar24 = (int)uVar33;
    if (cVar7 != '\0') {
      uVar20 = (ulong)*(byte *)(lVar22 + 0x12);
      uVar21 = uVar33 & 0xffffffff;
      lVar23 = lVar30 + (ulong)(iVar24 - 1) * (uVar26 & 0xffffffff);
      do {
        iVar24 = (int)uVar33;
        uVar19 = (int)uVar21 - 1;
        uVar21 = (ulong)uVar19;
        if ((int)uVar20 == 5) {
          *(uint *)(lVar23 + 4) =
               *(uint *)(lVar23 + 4) & (*(uint *)((long)param_1 + 0x6c) ^ 0xffffffff);
        }
        if (uVar19 <= param_4) break;
        cVar7 = FUN_00413d68(lVar23);
        iVar24 = (int)uVar33;
        lVar23 = lVar23 + -0x14;
        uVar20 = extraout_x8;
      } while (cVar7 == '\0');
    }
    uVar33 = (ulong)(iVar24 + 1);
    lVar22 = lVar22 + 0x14;
  } while( true );
LAB_004154b8:
  uVar19 = (uint)uVar26;
  uVar9 = (uint)uVar20;
  if (uVar9 <= uVar19) goto LAB_004154f8;
  cVar7 = FUN_00413d68(puVar31);
  uVar19 = (uint)uVar26;
  if ((cVar7 != '\0') ||
     ((extraout_w8_00 != extraout_w9 && (*(char *)((long)puVar31 + 0x12) == '\x04'))))
  goto LAB_004154f8;
  uVar20 = (ulong)(uVar9 - 1);
  puVar31 = (undefined8 *)((long)puVar31 + -0x14);
  goto LAB_004154b8;
LAB_004154f8:
  if ((*(char *)((long)puVar31 + 0x12) != '\x04') && (uVar19 < uVar9)) {
    local_18 = *puVar34;
    local_10 = puVar34[1];
    local_8 = *(undefined4 *)(puVar34 + 2);
    memmove(puVar34,(void *)(lVar30 + (ulong)(uVar19 + 1) * 0x14),(ulong)(uVar9 - uVar19) * 0x14);
    *puVar31 = local_18;
    puVar31[1] = local_10;
    *(undefined4 *)(puVar31 + 2) = local_8;
  }
  goto LAB_00415548;
}

