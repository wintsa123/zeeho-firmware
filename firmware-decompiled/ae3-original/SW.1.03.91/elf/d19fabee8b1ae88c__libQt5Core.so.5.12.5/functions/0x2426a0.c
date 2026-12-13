// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: FUN_002426a0
// address: 0x2426a0
// body: available
// range: 0x2426a0-0x2434cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2426fc to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002426a0(char param_1,long *param_2,char param_3)

{
  uint uVar1;
  void *__src;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  char *__assertion;
  ushort *__dest;
  undefined1 *__s;
  long lVar18;
  undefined2 *puVar19;
  long lVar20;
  undefined1 *__ptr;
  uint *__ptr_00;
  uint *puVar21;
  undefined8 *puVar22;
  undefined2 *puVar23;
  undefined1 uVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  char *__function;
  long lVar28;
  ulong uVar29;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w9;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 extraout_x9;
  ulong extraout_x9_00;
  int *piVar32;
  int *extraout_x9_01;
  ulong extraout_x9_02;
  int iVar33;
  uint extraout_w10;
  ulong extraout_x10;
  ulong extraout_x10_00;
  long extraout_x10_01;
  int iVar34;
  ulong extraout_x11;
  long extraout_x11_00;
  ushort extraout_w12;
  uint extraout_w12_00;
  undefined1 extraout_w13;
  ulong uVar35;
  ulong extraout_x13;
  int extraout_w14;
  ushort *puVar36;
  ushort *extraout_x15;
  long lVar37;
  long extraout_x18;
  uint uVar38;
  undefined8 *puVar39;
  ulong uVar40;
  uint uVar41;
  uint uVar42;
  ushort local_1224;
  undefined1 auStack_1200 [512];
  ushort auStack_1000 [512];
  undefined1 local_c00 [1024];
  uint auStack_800 [512];
  
  iVar16 = *(int *)((long)param_2 + 0x14);
  uVar15 = iVar16 - 8;
  if (9 < uVar15) {
    __assertion = "script >= HB_Script_Devanagari && script <= HB_Script_Sinhala";
    __function = "bool indic_shape_syllable(HB_Bool, HB_ShaperItem*, bool)";
    uVar15 = 0x4b1;
    goto LAB_002426fc;
  }
  uVar38 = *(uint *)(param_2 + 2);
  if (*(int *)((long)param_2 + 0x3c) <= (int)(uVar38 + 3)) {
    *(uint *)((long)param_2 + 0x3c) = uVar38 + 4;
    return 0;
  }
  if ((int)uVar38 < 0x1fc) {
    __dest = auStack_1000;
    __s = auStack_1200;
  }
  else {
    __dest = malloc((long)(int)(uVar38 + 4) << 1);
    __s = malloc((long)(int)(uVar38 + 4));
  }
  uVar25 = -(ulong)(uVar38 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar38 << 1;
  bVar6 = (&DAT_003f2349)[(int)uVar15];
  __src = (void *)(*param_2 + (ulong)*(uint *)((long)param_2 + 0xc) * 2);
  if (param_3 == '\0') {
    memcpy(__dest,__src,uVar25);
  }
  else {
    uVar38 = uVar38 + 1;
    *__dest = 0x25cc;
    memcpy(__dest + 1,__src,uVar25);
  }
  uVar9 = (iVar16 + 10) * 0x80 & 0xff80;
  iVar17 = uVar38 - (__dest[(long)(int)uVar38 + -1] == 0x200c);
  uVar38 = uVar9 + 0x30;
  if (iVar17 == 1) {
    iVar12 = 0;
    uVar25 = 0xffffffff;
  }
  else {
    uVar26 = (uint)*__dest;
    uVar1 = uVar9 + 0x4d;
    uVar9 = uVar9 + 0x3c;
    iVar12 = FUN_0023ffcc(*__dest);
    if ((iVar12 == 1) || ((iVar16 == 9 && (iVar12 == 7)))) {
      if (((bVar6 & 1) == 0) ||
         ((iVar17 < 3 || (((uVar26 != uVar38 && (uVar26 != 0x9f0)) || (__dest[1] != uVar1)))))) {
        bVar10 = false;
        iVar14 = 0;
      }
      else {
        iVar12 = FUN_0023ffcc(__dest[2]);
        bVar10 = iVar12 != 9;
        iVar14 = 2;
        if (!bVar10) {
          iVar14 = 0;
        }
      }
      memset(__s,0,(long)iVar17);
      uVar25 = (ulong)iVar14;
      uVar26 = (uint)(iVar16 == 8);
      if (iVar16 == 0xb) {
        uVar26 = 1;
      }
      uVar30 = (ulong)uVar26;
      if (uVar26 == 0) {
        uVar40 = 0xffffffff;
        uVar30 = 0;
        uVar31 = 0;
        while( true ) {
          iVar13 = (int)uVar31;
          iVar33 = (int)uVar30;
          if (iVar17 <= (int)uVar25) break;
          cVar11 = FUN_0023ffcc(__dest[uVar25]);
          __s[uVar25] = cVar11;
          if (cVar11 == '\x01') {
            uVar30 = uVar25 & 0xffffffff;
          }
          else {
            uVar30 = extraout_x10;
            if ((int)(uint)uVar40 < 0) {
              uVar26 = (uint)uVar40;
              if (cVar11 == '\x04') {
                uVar26 = (uint)uVar25;
              }
              uVar40 = (ulong)uVar26;
            }
          }
          uVar25 = uVar25 + 1;
          uVar31 = extraout_x9;
        }
      }
      else {
        uVar40 = 0xffffffff;
        uVar35 = 0;
        while( true ) {
          iVar13 = (int)uVar30;
          iVar33 = (int)uVar35;
          if (iVar17 <= (int)uVar25) break;
          cVar11 = FUN_0023ffcc(__dest[uVar25]);
          __s[uVar25] = cVar11;
          if (cVar11 == '\x01') {
            uVar35 = extraout_x11;
            if ((extraout_w8 == 0) && (extraout_w12_00 == uVar38)) {
              __s[uVar25] = extraout_w13;
            }
          }
          else {
            uVar35 = extraout_x10_00 & 0xffffffff;
            uVar26 = (uint)uVar40;
            if (cVar11 == '\x04') {
              uVar26 = (uint)uVar25;
            }
            uVar40 = (ulong)uVar26;
          }
          uVar25 = uVar25 + 1;
          uVar35 = uVar35 & 0xffffffff;
          uVar30 = extraout_x9_00;
        }
      }
      iVar8 = iVar17 + -1;
      iVar34 = 4;
      iVar27 = 0;
      for (lVar18 = (long)iVar8; iVar12 = (int)lVar18, iVar14 <= iVar12; lVar18 = lVar18 + -1) {
        if (__s[lVar18] == '\x01') {
LAB_002429b0:
          if ((__dest[lVar18] - 0x900 & 0xffff) < 0x500) {
            cVar11 = (&DAT_003f2353)[(int)(__dest[lVar18] - 0x900)];
          }
          else {
            cVar11 = '\0';
          }
          if (iVar34 == 4 && cVar11 == '\x04') {
            iVar34 = 4;
          }
          else {
            if (cVar11 != '\x03') goto LAB_00243480;
            iVar2 = iVar12;
            if (iVar13 == 0) {
              iVar2 = iVar14;
            }
            iVar34 = 3;
            iVar14 = iVar2;
          }
          if ((iVar27 == 2) && (iVar16 - 0xeU < 2)) goto LAB_00243480;
          iVar27 = iVar27 + 1;
        }
        else if ((__s[lVar18] == '\t') && (iVar16 != 0xf)) {
          if ((iVar8 <= iVar12) || (__s[lVar18 + 1] != '\x01')) goto LAB_002429b0;
          iVar12 = iVar12 + 1;
          goto LAB_00243480;
        }
      }
      iVar12 = iVar14;
LAB_00243480:
      if (iVar12 < iVar33) {
        if (__dest[(long)iVar12 + 1] == uVar1) {
          iVar14 = iVar12 + 1;
        }
        else {
          if ((__dest[(long)iVar12 + 1] != uVar9) || (__dest[(long)iVar12 + 2] != uVar1))
          goto LAB_00242a40;
          iVar14 = iVar12 + 2;
        }
        if (0 < iVar14) {
          for (lVar18 = (long)iVar14; (int)lVar18 < iVar33; lVar18 = lVar18 + 1) {
            __dest[lVar18] = __dest[lVar18 + 1];
          }
          __dest[iVar33] = (ushort)uVar1;
        }
      }
LAB_00242a40:
      iVar14 = (int)uVar40;
      if ((iVar14 < 1) || (0x4ff < (__dest[iVar14] - 0x900 & 0xffff))) {
        uVar26 = 0;
      }
      else {
        uVar26 = (uint)(byte)(&DAT_003f2353)[(int)(__dest[iVar14] - 0x900)];
      }
      if (iVar12 == 0 || !bVar10) {
        uVar25 = 0xffffffff;
      }
      else {
        uVar41 = iVar12 + 1;
        uVar25 = (ulong)uVar41;
        if ((int)uVar41 < iVar17) {
          if (__dest[(int)uVar41] == uVar9) {
            uVar41 = iVar12 + 2;
            uVar25 = (ulong)uVar41;
            if (iVar17 <= (int)uVar41) goto LAB_00242ac4;
          }
          if (__dest[(int)uVar41] == uVar1) {
            uVar41 = uVar41 + 1;
            uVar25 = (ulong)uVar41;
            if (iVar17 <= (int)uVar41) goto LAB_00242ac4;
          }
          if (__dest[(int)uVar41] == 0x200d) {
            uVar41 = uVar41 + 1;
          }
          uVar25 = (ulong)uVar41;
        }
LAB_00242ac4:
        if ((((int)uVar25 < iVar8) &&
            (uVar30 = -(uVar25 >> 0x1f) & 0xfffffffe00000000 | uVar25 << 1,
            *(ushort *)((long)__dest + uVar30) == uVar38)) &&
           (*(ushort *)((long)__dest + uVar30 + 2) == uVar1)) {
          uVar25 = (ulong)((int)uVar25 + 2);
        }
        iVar33 = (int)uVar25;
        if ((iVar13 == 0) && (iVar16 != 9)) {
          if (iVar16 == 0xf) {
            uVar40 = (ulong)(iVar14 - 2);
            iVar33 = iVar17;
          }
        }
        else if (uVar26 - 4 < 2) {
          uVar40 = (ulong)(iVar14 - 2);
          iVar33 = iVar14 + 1;
        }
        for (lVar18 = 2; (int)lVar18 < iVar33; lVar18 = lVar18 + 1) {
          __dest[lVar18 + -2] = __dest[lVar18];
        }
        local_1224 = (ushort)uVar38;
        uVar41 = iVar33 - 2;
        iVar12 = iVar12 + -2;
        __dest[(long)iVar33 + -2] = local_1224;
        __dest[(long)iVar33 + -1] = (ushort)uVar1;
        if ((bVar6 & 1) == 0) {
          uVar41 = 0xffffffff;
        }
        uVar25 = (ulong)uVar41;
      }
      if (uVar26 == 5) {
        iVar14 = (int)uVar40;
        puVar36 = __dest + iVar14;
        puVar19 = &DAT_003f285c;
        do {
          puVar23 = puVar19;
          puVar19 = puVar23 + 4;
        } while ((ushort)puVar23[-4] < __dest[iVar14]);
        if (__dest[iVar14] != puVar23[-4]) {
          __assertion = "*split == matra_uc";
          __function = "void splitMatra(short unsigned int*, int, int&)";
          uVar15 = 0x447;
LAB_002426fc:
                    /* WARNING: Subroutine does not return */
          __assert_fail(__assertion,"../3rdparty/harfbuzz/src/harfbuzz-indic.cpp",uVar15,__function)
          ;
        }
        uVar7 = puVar23[-1];
        iVar13 = (uVar7 != 0) + 1;
        memmove(__dest + (long)iVar14 + (long)iVar13,puVar36,
                -(ulong)((uint)(iVar17 - iVar14) >> 0x1f) & 0xfffffffe00000000 |
                (ulong)(uint)(iVar17 - iVar14) << 1);
        *puVar36 = puVar23[-3];
        puVar36[1] = puVar23[-2];
        if (iVar13 == 2) {
          puVar36[2] = uVar7;
        }
        iVar17 = iVar17 + iVar13;
        if ((*puVar36 - 0x900 & 0xffff) < 0x500) {
          uVar26 = (uint)(byte)(&DAT_003f2353)[(int)(*puVar36 - 0x900)];
          goto LAB_00242c54;
        }
      }
      else {
LAB_00242c54:
        if (uVar26 == 1) {
          uVar30 = -(uVar40 >> 0x1f) & 0xfffffffe00000000 | uVar40 << 1;
          uVar7 = *(ushort *)((long)__dest + uVar30);
          for (puVar19 = (undefined2 *)((long)__dest + (uVar30 - 2));
              (undefined2 *)((long)__dest + uVar30 + uVar40 * -2 + -2) != puVar19;
              puVar19 = puVar19 + -1) {
            puVar19[1] = *puVar19;
          }
          iVar12 = iVar12 + 1;
          *__dest = uVar7;
        }
      }
      for (lVar18 = 0; (int)lVar18 < iVar12; lVar18 = lVar18 + 1) {
        __s[lVar18] = 1;
      }
    }
    else {
      uVar25 = 0xffffffff;
      iVar12 = 0;
    }
    uVar26 = iVar12 + 1;
    uVar30 = (ulong)uVar26;
    __s[iVar12] = 6;
    lVar28 = (long)(int)uVar26;
    for (lVar18 = lVar28; (int)lVar18 < iVar17; lVar18 = lVar18 + 1) {
      uVar7 = __dest[lVar18];
      uVar41 = uVar7 - 0x900;
      if ((uVar41 & 0xffff) < 0x500) {
        uVar24 = (&DAT_003f2353)[(int)uVar41];
      }
      else {
        uVar24 = 0;
      }
      if ((uVar7 == uVar9) || (uVar7 == uVar1)) {
        __s[lVar18] = 9;
      }
      else {
        __s[lVar18] = uVar24;
      }
    }
    if (0 < (int)uVar25) {
      lVar18 = lVar28;
      while( true ) {
        uVar41 = (uint)lVar18;
        uVar42 = (uint)uVar25;
        if (iVar17 <= (int)uVar41) break;
        puVar36 = __dest + lVar18;
        lVar18 = lVar18 + 1;
        if (*puVar36 != uVar38) {
          uVar41 = uVar42;
        }
        uVar25 = (ulong)uVar41;
      }
      __s[(int)uVar42] = 7;
      __s[(long)(int)uVar42 + 1] = 9;
    }
    if ((int)uVar26 < iVar17) {
      if (__dest[lVar28] == uVar9) {
        uVar26 = iVar12 + 2;
        uVar30 = (ulong)uVar26;
        if (iVar17 <= (int)uVar26) goto LAB_00242dc0;
      }
      if (__dest[(int)uVar26] == uVar1) {
        uVar26 = uVar26 + 1;
        uVar30 = (ulong)uVar26;
        if (iVar17 <= (int)uVar26) goto LAB_00242dc0;
      }
      if (__dest[(int)uVar26] == 0x200d) {
        uVar26 = uVar26 + 1;
      }
      uVar30 = (ulong)uVar26;
    }
LAB_00242dc0:
    uVar35 = (ulong)(iVar17 - 1);
    piVar32 = (int *)(&PTR_LAB_004f3498)[(int)uVar15];
    while ((*piVar32 != 0 && (iVar14 = (int)uVar30, iVar14 < (int)uVar35))) {
      uVar29 = (ulong)(uint)(iVar17 - iVar14);
      puVar36 = __dest + iVar14;
      for (uVar40 = 0; uVar40 != uVar29; uVar40 = uVar40 + 1) {
        iVar13 = FUN_0023ffcc(puVar36[uVar40]);
        if ((extraout_w14 == iVar13) &&
           (bVar6 = *(byte *)(extraout_x18 + uVar40), (uint)bVar6 == extraout_x9_01[1])) {
          iVar13 = (int)uVar40;
          iVar33 = (int)uVar30;
          if ((iVar14 + iVar13 < (int)extraout_x13) &&
             (*(char *)(extraout_x18 + uVar40 + 1) == '\t')) {
            uVar7 = extraout_x15[uVar40 + 1];
            for (lVar18 = (long)(iVar14 + 1 + iVar13); iVar33 + 1 < (int)lVar18;
                lVar18 = lVar18 + -1) {
              __dest[lVar18] = __dest[lVar18 + -2];
              __s[lVar18] = __s[lVar18 + -2];
            }
            uVar30 = (ulong)(iVar33 + 2);
            __s[iVar33] = bVar6;
            __dest[iVar33] = extraout_w12;
            __s[(long)iVar33 + 1] = bVar6;
            __dest[(long)iVar33 + 1] = uVar7;
          }
          else {
            lVar37 = uVar40 + extraout_x10_01;
            lVar18 = lVar37 * 2;
            lVar20 = (long)(extraout_w8_00 + iVar13);
            for (; iVar33 < (int)lVar37; lVar37 = lVar37 + -1) {
              __dest[lVar37] =
                   *(ushort *)
                    ((long)__dest + (lVar20 + -1) * 2 + extraout_x11_00 + uVar40 * -2 + lVar18);
              __s[lVar37] = __s[lVar20];
              lVar20 = lVar20 + -1;
            }
            uVar30 = (ulong)(iVar33 + 1);
            __dest[iVar33] = extraout_w12;
            __s[iVar33] = bVar6;
          }
        }
        piVar32 = extraout_x9_01;
        uVar35 = extraout_x13;
        puVar36 = extraout_x15;
      }
      piVar32 = piVar32 + 2;
    }
    if (0 < (int)uVar25) {
      while (uVar15 = (uint)lVar28, (int)uVar15 < iVar17) {
        puVar36 = __dest + lVar28;
        lVar28 = lVar28 + 1;
        if (*puVar36 != uVar38) {
          uVar15 = (uint)uVar25;
        }
        uVar25 = (ulong)uVar15;
      }
    }
  }
  uVar4 = *(undefined4 *)((long)param_2 + 0x3c);
  cVar11 = (*(code *)**(undefined8 **)param_2[4])
                     ((undefined8 *)param_2[4],__dest,iVar17,param_2[8],(long)param_2 + 0x3c,
                      *(byte *)(param_2 + 3) & 1);
  if (cVar11 == '\0') {
LAB_00243438:
    if (__dest != auStack_1000) {
      free(__dest);
    }
    if (__s != auStack_1200) {
      free(__s);
    }
    return 0;
  }
  for (lVar18 = 0; (int)lVar18 < iVar17; lVar18 = lVar18 + 1) {
    *(byte *)(param_2[9] + lVar18 * 2) = *(byte *)(param_2[9] + lVar18 * 2) & 0x80;
  }
  bVar10 = false;
  for (lVar18 = 0; (int)lVar18 < iVar17; lVar18 = lVar18 + 1) {
    iVar14 = FUN_0023ffcc(__dest[lVar18]);
    bVar10 = (bool)(bVar10 | iVar14 == 9);
  }
  if (param_1 == '\0') {
    FUN_00240aec(param_2);
  }
  else {
    if (iVar17 < 0x200) {
      __ptr = local_c00;
      __ptr_00 = auStack_800;
    }
    else {
      __ptr = malloc((long)iVar17 << 1);
      __ptr_00 = malloc((long)iVar17 << 2);
    }
    for (lVar18 = 0; (int)lVar18 < iVar17; lVar18 = lVar18 + 1) {
      *(short *)(__ptr + lVar18 * 2) = (short)lVar18;
    }
    for (lVar18 = 0; (int)lVar18 < iVar17; lVar18 = lVar18 + 1) {
      __ptr_00[lVar18] = 0x7ff407f4;
    }
    if ((*(int *)((long)param_2 + 0xc) == 0) ||
       ((uVar15 = QChar::category((uint)*(ushort *)
                                         (*param_2 + (ulong)(*(int *)((long)param_2 + 0xc) - 1) * 2)
                                 ), (0x7c000 >> (uVar15 & 0x1f) & 1U) == 0 &&
        (uVar15 = QChar::category((uint)*(ushort *)
                                         (*param_2 + (ulong)(*(int *)((long)param_2 + 0xc) - 1) * 2)
                                 ), (7 >> (uVar15 & 0x1f) & 1U) == 0)))) {
      *__ptr_00 = *__ptr_00 & 0xfffffffb;
    }
    for (lVar18 = 0; (int)lVar18 <= iVar12; lVar18 = lVar18 + 1) {
      __ptr_00[lVar18] = __ptr_00[lVar18] & 0xffffffef;
    }
    if (-1 < (int)uVar25) {
      uVar25 = -(uVar25 >> 0x1f) & 0xfffffffc00000000 | uVar25 << 2;
      *(uint *)((long)__ptr_00 + uVar25) = *(uint *)((long)__ptr_00 + uVar25) & 0xffffffdf;
      *(uint *)((long)__ptr_00 + uVar25 + 4) = *(uint *)((long)__ptr_00 + uVar25 + 4) & 0xffffffdf;
    }
    lVar28 = (long)(iVar12 + 1);
    for (lVar18 = lVar28; (int)lVar18 < iVar17; lVar18 = lVar18 + 1) {
      __ptr_00[lVar18] = __ptr_00[lVar18] & 0xffffff7f;
    }
    if (iVar16 == 0xb || iVar16 == 8) {
      for (lVar18 = (long)(iVar12 + -2); 1 < (int)lVar18; lVar18 = lVar18 + -1) {
        iVar14 = FUN_0023ffcc(__dest[lVar18]);
        if (((iVar14 == 1) && (extraout_w9 == 0)) && (extraout_w10 == uVar38)) {
          __ptr_00[lVar18] = __ptr_00[lVar18] & 0xffffff7f;
          __ptr_00[lVar18 + 1] = __ptr_00[lVar18 + 1] & 0xffffff7f;
        }
      }
    }
    for (lVar18 = 0; (int)lVar18 < iVar12; lVar18 = lVar18 + 1) {
      __ptr_00[lVar18] = __ptr_00[lVar18] & 0xfffffdff;
    }
    if (bVar10) {
      puVar21 = __ptr_00;
      for (lVar18 = 2; (int)lVar18 < iVar17; lVar18 = lVar18 + 1) {
        if ((__dest[lVar18] == 0x200d) || (__dest[lVar18] == 0x200c)) {
          puVar21[1] = puVar21[1] & 0xfffffdff;
          *puVar21 = *puVar21 & 0xfffffdff;
        }
        puVar21 = puVar21 + 1;
      }
    }
    for (; (int)lVar28 < iVar17; lVar28 = lVar28 + 1) {
      __ptr_00[lVar28] = __ptr_00[lVar28] & 0xfffffbff;
    }
    param_2[0xc] = (long)__ptr;
    FUN_00241da8(param_2,__ptr_00);
    lVar18 = *(long *)(param_2[5] + 0x40);
    puVar39 = *(undefined8 **)(lVar18 + 0x18);
    if ((iVar16 == 0x10 || iVar16 == 0xd) && (iVar16 = FUN_0023ffcc(*__dest), iVar16 == 4)) {
      lVar28 = 0;
      do {
        iVar16 = (int)lVar28;
        if (*(int *)(lVar18 + 4) <= iVar16) break;
        lVar37 = lVar28 * 0x14;
        lVar28 = lVar28 + 1;
      } while (*(int *)((long)puVar39 + lVar37 + 8) <= iVar12);
      if (iVar16 + -1 < *(int *)(lVar18 + 4) && 1 < iVar16 + -1) {
        uVar5 = *(undefined4 *)(puVar39 + 2);
        uVar31 = *puVar39;
        uVar3 = puVar39[1];
        puVar22 = puVar39;
        for (iVar17 = 0; iVar17 < iVar16 + -2; iVar17 = iVar17 + 1) {
          *puVar22 = *(undefined8 *)((long)puVar22 + 0x14);
          puVar22[1] = *(undefined8 *)((long)puVar22 + 0x1c);
          *(undefined4 *)(puVar22 + 2) = *(undefined4 *)((long)puVar22 + 0x24);
          puVar22 = (undefined8 *)((long)puVar22 + 0x14);
        }
        puVar22 = (undefined8 *)((long)puVar39 + (long)(iVar16 + -2) * 0x14);
        *puVar22 = uVar31;
        puVar22[1] = uVar3;
        *(undefined4 *)(puVar22 + 2) = uVar5;
      }
    }
    cVar11 = FUN_00241ef4(param_2,uVar4,0);
    if (__ptr != local_c00) {
      free(__ptr);
    }
    if (__ptr_00 != auStack_800) {
      free(__ptr_00);
    }
    if (cVar11 == '\0') goto LAB_00243438;
    if (bVar10) {
      uVar35 = 0;
      uVar30 = 0;
      uVar25 = 0x14;
      while( true ) {
        iVar16 = (int)uVar35;
        uVar15 = *(uint *)((long)param_2 + 0x3c);
        if (uVar15 <= (uint)uVar30) break;
        iVar17 = FUN_0023ffcc(__dest[*(uint *)((long)puVar39 + uVar30 * (uVar25 & 0xffffffff) + 8)])
        ;
        iVar16 = (int)uVar35;
        if ((iVar17 == 9) && (uVar38 = (int)uVar30 + 1, uVar30 = (ulong)uVar38, uVar15 <= uVar38))
        break;
        uVar40 = uVar30 & 0xffffffff;
        uVar25 = uVar35 & 0xffffffff;
        uVar30 = (ulong)((int)uVar30 + 1);
        uVar35 = (ulong)(iVar16 + 1);
        *(undefined4 *)(param_2[8] + uVar25 * 4) = *(undefined4 *)(param_2[8] + uVar40 * 4);
        *(undefined2 *)(param_2[9] + uVar25 * 2) = *(undefined2 *)(param_2[9] + uVar40 * 2);
        *(undefined8 *)(param_2[0xb] + uVar25 * 8) = *(undefined8 *)(param_2[0xb] + uVar40 * 8);
        *(undefined4 *)(param_2[10] + uVar25 * 4) = *(undefined4 *)(param_2[10] + uVar40 * 4);
        uVar25 = extraout_x9_02;
      }
      *(int *)((long)param_2 + 0x3c) = iVar16;
    }
  }
  *(byte *)param_2[9] = *(byte *)param_2[9] | 0x10;
  if (__dest != auStack_1000) {
    free(__dest);
  }
  if (__s != auStack_1200) {
    free(__s);
  }
  return 1;
}

