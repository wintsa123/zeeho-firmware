// 功能：功能未能确认；可见对 memcpy、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00e12e60
// address: 0xe12e60
// body: available
// range: 0xe12e60-0xe13b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe13b60 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e12e60(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  void *pvVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  char extraout_w1;
  char *pcVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  size_t sVar21;
  long lVar22;
  long lVar23;
  long *plStack_330;
  char *pcStack_320;
  char *pcStack_2d8;
  undefined1 *puStack_2d0;
  undefined1 *puStack_2c8;
  uint uStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  undefined1 auStack_2b0 [64];
  long *plStack_270;
  long *plStack_268;
  undefined8 uStack_260;
  undefined8 *puStack_258;
  undefined8 *puStack_250;
  ulong uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  long *plStack_1f8;
  long *plStack_1f0;
  undefined8 uStack_1e8;
  void *pvStack_1e0;
  void *pvStack_1d8;
  uint uStack_1d0;
  uint uStack_1cc;
  undefined1 auStack_1c0 [64];
  long *plStack_180;
  long *plStack_178;
  long lStack_170;
  void *pvStack_168;
  void *pvStack_160;
  undefined1 auStack_148 [64];
  long *plStack_108;
  long *plStack_100;
  long lStack_f8;
  long *aplStack_f0 [2];
  undefined1 uStack_e0;
  undefined1 auStack_d0 [64];
  long *plStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [64];
  long *plStack_18;
  long *plStack_10;
  undefined8 uStack_8;
  
  FUN_005debd0(param_2,"Classifying expressions for: ");
  FUN_00e6dc0c(*param_1,param_2,0,0);
  FUN_005debd0(param_2,"\n");
  lVar1 = *param_1 + 0x48;
  lVar23 = *(long *)(*param_1 + 0x50);
  if (lVar1 == lVar23) {
    lVar22 = 0;
  }
  else {
    do {
      if (lVar23 == 0) {
LAB_00e13290:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xe13298);
        (*pcVar4)();
      }
      lVar22 = *(long *)(lVar23 + 0x18);
    } while ((lVar22 == lVar23 + 0x10) && (lVar23 = *(long *)(lVar23 + 8), lVar1 != lVar23));
  }
LAB_00e12f24:
  if (lVar1 == lVar23) {
    FUN_005debd0(param_2,"Determining loop execution counts for: ");
    FUN_00e6dc0c(*param_1,param_2,0,0);
    FUN_005debd0(param_2,"\n");
    puVar20 = *(undefined8 **)(param_1[5] + 0x20);
    for (puVar16 = *(undefined8 **)(param_1[5] + 0x18); puVar20 != puVar16; puVar16 = puVar16 + 1) {
      FUN_00e12a50(param_2,param_1,*puVar16);
    }
    return;
  }
  if (lVar22 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xe132a0);
    (*pcVar4)();
  }
  if (((*(byte *)(*(long *)(lVar22 + -0x18) + 8) & 0xfb) != 0xb) ||
     ((byte)(*(char *)(lVar22 + -8) + 0xb4U) < 2)) {
    lVar22 = *(long *)(lVar22 + 8);
    goto LAB_00e12f4c;
  }
  FUN_00e761d8(lVar22 + -0x18,param_2,0);
  puVar8 = *(undefined1 **)(param_2 + 0x18);
  if (puVar8 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar8 + 1;
    *puVar8 = 10;
  }
  else {
    FUN_0101f140(param_2,10);
  }
  FUN_005debd0(param_2,"  -->  ");
  lVar7 = FUN_00dff7c8(param_1,lVar22 + -0x18);
  FUN_00de2d28(lVar7,param_2);
  if (*(short *)(lVar7 + 0x18) != 0xb) {
    FUN_005debd0(param_2,&UNK_012ae468);
    uVar9 = FUN_00e00ca4(param_1,lVar7);
    FUN_00de2124(aplStack_f0,uVar9);
    FUN_00e8d45c(aplStack_f0,param_2);
    FUN_00bd430c(aplStack_f0);
    FUN_005debd0(param_2,&UNK_012ae470);
    uVar9 = FUN_00e00ea8(param_1,lVar7);
    FUN_00de2124(aplStack_f0,uVar9);
    FUN_00e8d45c(aplStack_f0,param_2);
    FUN_00bd430c(aplStack_f0);
  }
  uVar17 = *(ulong *)(lVar22 + 0x10);
  iVar6 = (int)((long *)param_1[5])[2];
  lVar18 = *(long *)param_1[5];
  if (iVar6 == 0) {
LAB_00e138c0:
    plStack_330 = (long *)0x0;
    lVar18 = FUN_00e10d10(param_1,lVar7,0);
    if (lVar7 != lVar18) {
LAB_00e130dc:
      FUN_005debd0(param_2,"  -->  ");
      FUN_00de2d28(lVar18,param_2);
      if (*(short *)(lVar18 + 0x18) != 0xb) {
        FUN_005debd0(param_2,&UNK_012ae468);
        uVar9 = FUN_00e00ca4(param_1,lVar18);
        FUN_00de2124(aplStack_f0,uVar9);
        FUN_00e8d45c(aplStack_f0,param_2);
        FUN_00bd430c(aplStack_f0);
        FUN_005debd0(param_2,&UNK_012ae470);
        uVar9 = FUN_00e00ea8(param_1,lVar18);
        FUN_00de2124(aplStack_f0,uVar9);
        FUN_00e8d45c(aplStack_f0,param_2);
        FUN_00bd430c(aplStack_f0);
      }
      goto LAB_00e1317c;
    }
  }
  else {
    uVar3 = iVar6 - 1;
    uVar10 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar3);
    lVar13 = uVar10 * 0x10;
    if (uVar17 != *(ulong *)(lVar18 + lVar13)) {
      if (*(ulong *)(lVar18 + lVar13) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar2 = (int)uVar10 + iVar6;
          iVar6 = iVar6 + 1;
          uVar10 = (ulong)(uVar2 & uVar3);
          lVar13 = uVar10 * 0x10;
          if (uVar17 == *(ulong *)(lVar18 + lVar13)) goto LAB_00e130b4;
        } while (*(ulong *)(lVar18 + lVar13) != 0xfffffffffffffff8);
      }
      goto LAB_00e138c0;
    }
LAB_00e130b4:
    plStack_330 = *(long **)(lVar18 + lVar13 + 8);
    lVar18 = FUN_00e10d10(param_1,lVar7,plStack_330);
    if (lVar7 != lVar18) goto LAB_00e130dc;
LAB_00e1317c:
    if (plStack_330 != (long *)0x0) {
      FUN_005debd0(param_2,"\t\tExits: ");
      uVar9 = FUN_00e10d10(param_1,lVar7,*plStack_330);
      iVar6 = FUN_00df2a74(param_1,uVar9,plStack_330);
      if (iVar6 == 1) {
        FUN_00de2d28(uVar9,param_2);
      }
      else {
        FUN_005debd0(param_2,"<<Unknown>>");
      }
      pcStack_320 = "Invariant";
      FUN_005debd0(param_2,"\t\tLoopDispositions: { ");
      plVar19 = plStack_330;
      do {
        FUN_00e6dc0c(*(undefined8 *)plVar19[4],param_2,0,0);
        lVar18 = FUN_005debd0(param_2,": ");
        iVar6 = FUN_00df2a74(param_1,lVar7,plVar19);
        if (iVar6 == 1) {
          sVar21 = 9;
          pcVar15 = pcStack_320;
LAB_00e132ac:
          pvVar11 = *(void **)(lVar18 + 0x18);
          if (sVar21 <= (ulong)(*(long *)(lVar18 + 0x10) - (long)pvVar11)) goto LAB_00e13264;
LAB_00e132c0:
          FUN_0101f278(lVar18,pcVar15,sVar21);
          plVar19 = (long *)*plVar19;
        }
        else {
          if (iVar6 == 2) {
            sVar21 = 10;
            pcVar15 = "Computable";
            goto LAB_00e132ac;
          }
          pvVar11 = *(void **)(lVar18 + 0x18);
          sVar21 = 7;
          pcVar15 = "Variant";
          if ((ulong)(*(long *)(lVar18 + 0x10) - (long)pvVar11) < 7) goto LAB_00e132c0;
LAB_00e13264:
          memcpy(pvVar11,pcVar15,sVar21);
          *(size_t *)(lVar18 + 0x18) = *(long *)(lVar18 + 0x18) + sVar21;
          plVar19 = (long *)*plVar19;
        }
        if (plVar19 == (long *)0x0) goto LAB_00e132d4;
        FUN_005debd0(param_2,&DAT_011cf468);
      } while( true );
    }
  }
  FUN_005debd0(param_2,"\n");
LAB_00e138f4:
  lVar22 = *(long *)(lVar22 + 8);
LAB_00e12f4c:
  if (lVar23 == 0) goto LAB_00e12f78;
  do {
    lVar7 = lVar23 + -0x18;
    while( true ) {
      if ((lVar22 != lVar7 + 0x28) || (lVar23 = *(long *)(lVar23 + 8), lVar1 == lVar23))
      goto LAB_00e12f24;
      if (lVar23 == 0) goto LAB_00e13290;
      lVar22 = *(long *)(lVar23 + 0x18);
      if (lVar23 != 0) break;
LAB_00e12f78:
      lVar7 = 0;
    }
  } while( true );
LAB_00e132d4:
  uStack_2bc = 0;
  uStack_2c0 = 8;
  uStack_2b8 = 0;
  plStack_270 = (long *)0x0;
  plStack_268 = (long *)0x0;
  uStack_260 = 0;
  puStack_2d0 = auStack_2b0;
  puStack_2c8 = auStack_2b0;
  plVar19 = (long *)FUN_005deaf0(&puStack_2d0,plStack_330);
  if (puStack_2d0 == puStack_2c8) {
    plVar14 = (long *)(puStack_2d0 + (ulong)uStack_2bc * 8);
  }
  else {
    plVar14 = (long *)(puStack_2c8 + (ulong)uStack_2c0 * 8);
  }
  if (plVar19 != plVar14) {
    lVar18 = *plVar19;
    while ((lVar18 + 2U < 2 && (plVar19 = plVar19 + 1, plVar19 != plVar14))) {
      lVar18 = *plVar19;
    }
  }
  aplStack_f0[0] = plStack_330;
  uStack_e0 = 0;
  FUN_00dedaac(&plStack_270,aplStack_f0);
  uStack_1e8 = 0;
  uStack_238 = 0;
  uStack_230 = 0;
  uStack_240 = 0;
  uStack_228 = 0;
  uStack_220 = 0;
  uStack_218 = 0;
  uStack_210 = 0;
  uStack_208 = 0;
  uStack_200 = 0;
  plStack_1f8 = (long *)0x0;
  plStack_1f0 = (long *)0x0;
  uStack_248 = 8;
  puStack_258 = &uStack_238;
  puStack_250 = &uStack_238;
  FUN_00ffe140(&pvStack_168,auStack_148,8,&puStack_2d0);
  plStack_108 = plStack_270;
  plStack_100 = plStack_268;
  lStack_f8 = uStack_260;
  plStack_270 = (long *)0x0;
  plStack_268 = (long *)0x0;
  uStack_260 = 0;
  FUN_00ffe140(&pvStack_1e0,auStack_1c0,8,&puStack_258);
  plStack_180 = plStack_1f8;
  plStack_178 = plStack_1f0;
  lStack_170 = uStack_1e8;
  plStack_1f8 = (void *)0x0;
  plStack_1f0 = (void *)0x0;
  uStack_1e8 = 0;
  FUN_00ffe140(aplStack_f0,auStack_d0,8,&pvStack_168);
  uStack_80 = lStack_f8;
  plStack_90 = plStack_108;
  plStack_108 = (void *)0x0;
  plStack_88 = plStack_100;
  plStack_100 = (void *)0x0;
  lStack_f8 = 0;
  FUN_00ffe140(auStack_78,auStack_58,8,&pvStack_1e0);
  plStack_18 = plStack_180;
  plStack_10 = plStack_178;
  uStack_8 = lStack_170;
  if (pvStack_1e0 != pvStack_1d8) {
    free(pvStack_1d8);
  }
  plVar14 = plStack_100;
  plVar19 = plStack_108;
  if (plStack_108 != plStack_100) {
    do {
      plVar19 = (long *)((long)plVar19 + 0x18);
    } while (plStack_100 != plVar19);
    plVar14 = plStack_108;
  }
  if (plVar14 != (void *)0x0) {
    operator_delete(plVar14);
  }
  if (pvStack_168 != pvStack_160) {
    free(pvStack_160);
  }
  plVar14 = plStack_1f0;
  plVar19 = plStack_1f8;
  if (plStack_1f8 != plStack_1f0) {
    do {
      plVar19 = (long *)((long)plVar19 + 0x18);
    } while (plStack_1f0 != plVar19);
    plVar14 = plStack_1f8;
  }
  if (plVar14 != (void *)0x0) {
    operator_delete(plVar14);
  }
  if (puStack_258 != puStack_250) {
    free(puStack_250);
  }
  plVar14 = plStack_268;
  plVar19 = plStack_270;
  if (plStack_270 != plStack_268) {
    do {
      plVar19 = plVar19 + 3;
    } while (plStack_268 != plVar19);
    plVar14 = plStack_270;
  }
  if (plVar14 != (long *)0x0) {
    operator_delete(plVar14);
  }
  if (puStack_2d0 != puStack_2c8) {
    free(puStack_2c8);
  }
  FUN_00ffe074(&pvStack_1e0,auStack_1c0,aplStack_f0);
  plStack_180 = (long *)0x0;
  plStack_178 = (long *)0x0;
  plVar19 = (long *)0x0;
  uVar10 = (long)plStack_88 - (long)plStack_90;
  lStack_170 = 0;
  uVar17 = ((long)uVar10 >> 3) * -0x5555555555555555;
  if (uVar17 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar17) goto LAB_00e13b60;
    plVar19 = operator_new(uVar10);
  }
  lStack_170 = (long)plVar19 + uVar10;
  plStack_178 = plVar19;
  if (plStack_90 != plStack_88) {
    plVar12 = plVar19;
    plVar14 = plStack_90;
    do {
      if (plVar12 != (long *)0x0) {
        *plVar12 = *plVar14;
        lVar18 = plVar14[2];
        *(char *)(plVar12 + 2) = (char)lVar18;
        if ((char)lVar18 != '\0') {
          plVar12[1] = plVar14[1];
        }
      }
      plVar14 = plVar14 + 3;
      plVar12 = plVar12 + 3;
    } while (plStack_88 != plVar14);
    plStack_178 = plVar19 + ((((ulong)((long)plStack_88 - (long)(plStack_90 + 3)) >> 3) *
                              0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  plStack_180 = plVar19;
  FUN_00ffe074(&pvStack_168,auStack_148,auStack_78);
  plStack_108 = (void *)0x0;
  plStack_100 = (void *)0x0;
  uVar10 = (long)plStack_10 - (long)plStack_18;
  lStack_f8 = 0;
  uVar17 = ((long)uVar10 >> 3) * -0x5555555555555555;
  plVar19 = (long *)0x0;
  if (uVar17 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar17) {
LAB_00e13b60:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar19 = operator_new(uVar10);
  }
  lStack_f8 = (long)plVar19 + uVar10;
  if (plStack_10 == plStack_18) {
    plStack_100 = plVar19;
  }
  else {
    plVar12 = plVar19;
    plVar14 = plStack_18;
    do {
      if (plVar12 != (long *)0x0) {
        *plVar12 = *plVar14;
        lVar18 = plVar14[2];
        *(char *)(plVar12 + 2) = (char)lVar18;
        if ((char)lVar18 != '\0') {
          plVar12[1] = plVar14[1];
        }
      }
      plVar14 = plVar14 + 3;
      plVar12 = plVar12 + 3;
    } while (plStack_10 != plVar14);
    plStack_100 = plVar19 + ((((ulong)((long)plStack_10 - (long)(plStack_18 + 3)) >> 3) *
                              0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  pcStack_2d8 = "Invariant";
  plVar14 = plStack_180;
  plStack_108 = plVar19;
LAB_00e13700:
  do {
    plVar19 = plStack_108;
    if (((long)plStack_178 - (long)plVar14 >> 3) * -0x5555555555555555 ==
        ((long)plStack_100 - (long)plStack_108 >> 3) * -0x5555555555555555) {
      while( true ) {
        if (plStack_178 == plVar14) {
          FUN_00de3dfc(&pvStack_168);
          FUN_00de3dfc(&pvStack_1e0);
          FUN_00de3dfc(auStack_78);
          FUN_00de3dfc(aplStack_f0);
          FUN_005debd0(param_2,&DAT_012ae4d8);
          FUN_005debd0(param_2,"\n");
          goto LAB_00e138f4;
        }
        if (*plVar14 != *plVar19) break;
        if (((char)plVar14[2] == '\0') || ((char)plVar19[2] == '\0')) {
          bVar5 = (char)plVar19[2] == (char)plVar14[2];
        }
        else {
          bVar5 = plVar14[1] == plVar19[1];
        }
        if (!bVar5) break;
        plVar14 = plVar14 + 3;
        plVar19 = plVar19 + 3;
      }
    }
    plVar19 = (long *)plStack_178[-3];
    if (plVar19 != plStack_330) {
      FUN_005debd0(param_2,&DAT_011cf468);
      FUN_00e6dc0c(*(undefined8 *)plVar19[4],param_2,0,0);
      lVar18 = FUN_005debd0(param_2,": ");
      iVar6 = FUN_00df2a74(param_1,lVar7,plVar19);
      if (iVar6 == 1) {
        sVar21 = 9;
        pcVar15 = pcStack_2d8;
LAB_00e13a4c:
        pvVar11 = *(void **)(lVar18 + 0x18);
        if ((ulong)(*(long *)(lVar18 + 0x10) - (long)pvVar11) < sVar21) {
LAB_00e13a60:
          FUN_0101f278(lVar18,pcVar15,sVar21);
          goto LAB_00e137cc;
        }
      }
      else {
        if (iVar6 == 2) {
          sVar21 = 10;
          pcVar15 = "Computable";
          goto LAB_00e13a4c;
        }
        pvVar11 = *(void **)(lVar18 + 0x18);
        sVar21 = 7;
        pcVar15 = "Variant";
        if ((ulong)(*(long *)(lVar18 + 0x10) - (long)pvVar11) < 7) goto LAB_00e13a60;
      }
      memcpy(pvVar11,pcVar15,sVar21);
      *(size_t *)(lVar18 + 0x18) = *(long *)(lVar18 + 0x18) + sVar21;
    }
LAB_00e137cc:
    do {
      plVar19 = plStack_178;
      lVar18 = plStack_178[-3];
      if ((char)plStack_178[-1] != '\0') goto LAB_00e1384c;
      lVar13 = *(long *)(lVar18 + 8);
      plStack_178[-2] = lVar13;
      *(undefined1 *)(plStack_178 + -1) = 1;
      if (*(long *)(lVar18 + 0x10) != lVar13) {
        do {
          puVar16 = (undefined8 *)plVar19[-2];
          plVar19[-2] = (long)(puVar16 + 1);
          puVar16 = (undefined8 *)*puVar16;
          plVar14 = (long *)FUN_005deaf0(&pvStack_1e0,puVar16);
          if (pvStack_1e0 == pvStack_1d8) {
            plVar12 = (long *)((long)pvStack_1e0 + (ulong)uStack_1cc * 8);
          }
          else {
            plVar12 = (long *)((long)pvStack_1d8 + (ulong)uStack_1d0 * 8);
          }
          if (plVar14 != plVar12) {
            lVar13 = *plVar14;
            while ((lVar13 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar12))) {
              lVar13 = *plVar14;
            }
          }
          if (extraout_w1 != '\0') {
            uStack_248 = uStack_248 & 0xffffffffffffff00;
            puStack_258 = puVar16;
            FUN_00dedaac(&plStack_180,&puStack_258);
            plVar14 = plStack_180;
            goto LAB_00e13700;
          }
LAB_00e1384c:
        } while (*(long *)(lVar18 + 0x10) != plVar19[-2]);
      }
      plStack_178 = plStack_178 + -3;
    } while (plStack_180 != plStack_178);
    plVar14 = plStack_178;
  } while( true );
}

