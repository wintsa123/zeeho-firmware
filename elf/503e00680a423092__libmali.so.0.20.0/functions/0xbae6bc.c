// 功能：功能未能确认；可见对 std::__throw_length_error、memcmp 的调用。
// rea decompile_all
// name: FUN_00bae6bc
// address: 0xbae6bc
// body: available
// range: 0xbae6bc-0xbafd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbaf5f8 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xbaf780 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00baf93c) */
/* WARNING: Removing unreachable block (ram,0x00bafc5c) */
/* WARNING: Removing unreachable block (ram,0x00baf238) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00bae6bc(long *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined1 *puVar15;
  long *******ppppppplVar16;
  undefined8 uVar17;
  long ******pppppplVar18;
  undefined8 ******ppppppuVar19;
  byte bVar20;
  uint uVar21;
  long lVar22;
  long *plVar23;
  long *******ppppppplVar24;
  long *******ppppppplVar25;
  int iVar26;
  char cVar27;
  long *plVar28;
  long *plVar29;
  undefined8 *******pppppppuVar30;
  long ******pppppplVar31;
  undefined8 *******pppppppuVar32;
  long ******pppppplVar33;
  undefined8 *puVar34;
  ulong uVar35;
  ulong uVar36;
  long *plVar37;
  undefined8 *puVar38;
  long *******ppppppplVar39;
  undefined8 *puVar40;
  long *******ppppppplVar41;
  long ******pppppplVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [12];
  undefined8 *local_348;
  undefined8 local_308;
  undefined8 local_300;
  long ******local_2f8;
  undefined8 local_2f0;
  int local_2e8;
  int local_2d8;
  undefined8 *******local_2d0;
  undefined8 local_2c8;
  uint local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  long *******local_2b0 [8];
  long *local_270;
  long *local_268;
  undefined8 local_260;
  long *******local_258;
  long *******local_250;
  long *******local_248;
  long *******local_240;
  long ******local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  long *******local_1e0;
  long *******local_1d8;
  uint local_1d0;
  uint uStack_1cc;
  int local_1c8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long *local_170;
  undefined8 *******local_168;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined1 local_150;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  ulong local_f8;
  long *******local_f0;
  long *******local_e8;
  long *******local_e0;
  undefined1 *local_d8;
  long *******local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  long *local_90;
  long *local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  lVar8 = *param_1;
  lVar22 = *(long *)(lVar8 + 0x50);
  if (lVar22 == lVar8 + 0x48) {
    puVar34 = (undefined8 *)param_1[6];
LAB_00bae78c:
    lVar22 = *(long *)(lVar8 + 0x50);
    lVar8 = lVar8 + 0x48;
    if (lVar22 != lVar8) {
LAB_00bae79c:
      iVar5 = 0;
      do {
        if (lVar22 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xbaeaa8);
          (*pcVar2)();
        }
        lVar9 = *(long *)(lVar22 + 0x18);
        ppppppplVar39 = (long *******)(lVar22 + -0x18);
        if (lVar9 == lVar22 + 0x10) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          do {
            lVar9 = *(long *)(lVar9 + 8);
            iVar7 = iVar7 + 1;
          } while (lVar22 + 0x10 != lVar9);
        }
        iVar5 = iVar5 + iVar7;
        local_f0 = ppppppplVar39;
        lVar9 = FUN_00bad040(param_1 + 3,&local_f0);
        *(long ********)(lVar9 + 0x10) = ppppppplVar39;
        lVar10 = FUN_00e7d0bc(ppppppplVar39);
        *(long *)(lVar9 + 0x18) = lVar10;
        if (*(char *)(lVar10 + 0x10) == '\x1a') {
          bVar3 = (*(uint *)(lVar10 + 0x14) & 0xfffffff) == 1;
        }
        else {
          bVar3 = false;
        }
        *(bool *)(lVar9 + 1) = bVar3;
        lVar22 = *(long *)(lVar22 + 8);
      } while (lVar8 != lVar22);
      if ((iVar5 != 0) &&
         (uVar21 = (uint)(iVar5 * 4) / 3 + 1, uVar21 = uVar21 | uVar21 >> 1,
         uVar21 = uVar21 | uVar21 >> 2, uVar21 = uVar21 | uVar21 >> 4, uVar21 = uVar21 | uVar21 >> 8
         , *(uint *)(param_1 + 0xb) < (uVar21 | uVar21 >> 0x10) + 1)) {
        FUN_00bac354(param_1 + 9);
      }
      puVar34 = (undefined8 *)param_1[6];
    }
  }
  else {
    uVar35 = 0;
    do {
      lVar22 = *(long *)(lVar22 + 8);
      uVar35 = uVar35 + 1;
    } while (lVar8 + 0x48 != lVar22);
    if (((int)uVar35 != 0) &&
       (uVar21 = (uint)((int)uVar35 << 2) / 3 + 1, uVar21 = uVar21 | uVar21 >> 1,
       uVar21 = uVar21 | uVar21 >> 2, uVar21 = uVar21 | uVar21 >> 4, uVar21 = uVar21 | uVar21 >> 8,
       *(uint *)(param_1 + 5) < (uVar21 | uVar21 >> 0x10) + 1)) {
      FUN_00b5447c(param_1 + 3);
    }
    if (0x555555555555555 < (long)uVar35) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::reserve");
    }
    puVar34 = (undefined8 *)param_1[6];
    if (uVar35 <= (ulong)((param_1[8] - (long)puVar34 >> 4) * -0x5555555555555555)) {
      lVar8 = *param_1;
      goto LAB_00bae78c;
    }
    puVar40 = (undefined8 *)param_1[7];
    lVar8 = (long)puVar40 - (long)puVar34;
    puVar38 = puVar34;
    if (uVar35 == 0) {
      puVar11 = (undefined8 *)0x0;
      uVar35 = 0;
      puVar34 = (undefined8 *)0x0;
    }
    else {
      uVar35 = uVar35 * 0x30;
      puVar11 = operator_new(uVar35);
      puVar34 = puVar11;
    }
    for (; puVar38 != puVar40; puVar38 = puVar38 + 6) {
      if (puVar11 != (undefined8 *)0x0) {
        uVar17 = puVar38[1];
        *puVar11 = *puVar38;
        puVar11[1] = uVar17;
        uVar17 = puVar38[3];
        puVar11[2] = puVar38[2];
        puVar11[3] = uVar17;
        uVar17 = puVar38[5];
        puVar11[4] = puVar38[4];
        puVar11[5] = uVar17;
      }
      puVar11 = puVar11 + 6;
    }
    if ((void *)param_1[6] != (void *)0x0) {
      operator_delete((void *)param_1[6]);
    }
    param_1[6] = (long)puVar34;
    param_1[7] = (long)puVar34 + lVar8;
    lVar8 = *param_1 + 0x48;
    param_1[8] = (long)puVar34 + uVar35;
    lVar22 = *(long *)(*param_1 + 0x50);
    if (lVar22 != lVar8) goto LAB_00bae79c;
  }
  plVar37 = param_1 + 3;
  plVar28 = param_1 + 9;
  puVar38 = (undefined8 *)param_1[7];
  if (puVar38 != puVar34) {
    do {
      lVar22 = puVar34[3];
      for (lVar8 = *(long *)(lVar22 + 0x30); lVar22 + 0x28 != lVar8; lVar8 = *(long *)(lVar8 + 8)) {
        if (lVar8 == 0) {
          uVar21 = *(uint *)(param_1 + 0xb);
          local_168 = (undefined8 *******)0x0;
          lVar9 = param_1[9];
          if (uVar21 != 0) goto LAB_00bae8b8;
LAB_00baea68:
          uVar21 = uVar21 * 2;
LAB_00baea6c:
          FUN_00bac354(plVar28,uVar21);
          FUN_00babf7c(plVar28,&local_168,&local_f0);
          iVar5 = (int)param_1[10] + 1;
          ppppppplVar41 = local_f0;
LAB_00baeae0:
          *(int *)(param_1 + 10) = iVar5;
          if (*ppppppplVar41 != (long ******)0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + -1;
          }
          *ppppppplVar41 = (long ******)local_168;
          ppppppplVar39 = ppppppplVar41 + 1;
          *(undefined1 *)(ppppppplVar41 + 1) = 0;
          ppppppplVar41[2] = (long ******)0x0;
        }
        else {
          uVar21 = *(uint *)(param_1 + 0xb);
          local_168 = (undefined8 *******)(lVar8 + -0x18);
          lVar9 = param_1[9];
          if (uVar21 == 0) goto LAB_00baea68;
LAB_00bae8b8:
          uVar6 = ((uint)((ulong)local_168 >> 4) & 0xfffffff ^ (uint)local_168 >> 9) & uVar21 - 1;
          ppppppplVar41 = (long *******)(lVar9 + (ulong)uVar6 * 0x18);
          pppppppuVar30 = *(undefined8 ********)(lVar9 + (ulong)uVar6 * 0x18);
          ppppppplVar39 = ppppppplVar41 + 1;
          if (local_168 != pppppppuVar30) {
            if (pppppppuVar30 != (undefined8 *******)&DAT_fffffffffffffff8) {
              iVar5 = 1;
              ppppppplVar39 = (long *******)0x0;
              do {
                if ((ppppppplVar39 == (long *******)0x0) &&
                   (pppppppuVar30 == (undefined8 *******)&DAT_fffffffffffffff0)) {
                  ppppppplVar39 = ppppppplVar41;
                }
                uVar6 = uVar6 + iVar5;
                iVar5 = iVar5 + 1;
                uVar6 = uVar6 & uVar21 - 1;
                ppppppplVar41 = (long *******)(lVar9 + (ulong)uVar6 * 0x18);
                pppppppuVar30 = *(undefined8 ********)(lVar9 + (ulong)uVar6 * 0x18);
                if (local_168 == pppppppuVar30) {
                  ppppppplVar39 = ppppppplVar41 + 1;
                  goto LAB_00bae8e0;
                }
              } while (pppppppuVar30 != (undefined8 *******)&DAT_fffffffffffffff8);
              if (ppppppplVar39 != (long *******)0x0) {
                ppppppplVar41 = ppppppplVar39;
              }
            }
            iVar5 = (int)param_1[10] + 1;
            if (uVar21 * 3 <= (uint)(iVar5 * 4)) goto LAB_00baea68;
            if ((uVar21 - *(int *)((long)param_1 + 0x54)) - iVar5 <= uVar21 >> 3) goto LAB_00baea6c;
            goto LAB_00baeae0;
          }
        }
LAB_00bae8e0:
        ppppppplVar39[1] = (long ******)(puVar34 + 1);
      }
      puVar34 = puVar34 + 6;
    } while (puVar38 != puVar34);
    lVar22 = param_1[7];
    for (lVar8 = param_1[6]; lVar22 != lVar8; lVar8 = lVar8 + 0x30) {
      lVar9 = FUN_00bac520(plVar28,lVar8 + 0x20);
      *(long *)(lVar8 + 0x10) = lVar9 + 8;
    }
  }
  lVar8 = *param_1 + 0x48;
  lVar22 = 0;
  for (lVar9 = *(long *)(*param_1 + 0x50); lVar8 != lVar9; lVar9 = *(long *)(lVar9 + 8)) {
    if (lVar9 == 0) {
LAB_00baea4c:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xbaea54);
      (*pcVar2)();
    }
    lVar22 = *(long *)(lVar9 + 0x18);
    lVar10 = lVar9 + 0x10;
    if (lVar10 != lVar22) break;
    lVar22 = lVar10;
  }
LAB_00bae974:
  if (lVar8 != lVar9) {
    if (lVar22 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xbaeaa0);
      (*pcVar2)();
    }
    bVar20 = *(byte *)(lVar22 + -8);
    lVar10 = lVar22 + -0x18;
    uVar21 = bVar20 - 0x18;
    if (uVar21 < 0x34) {
      if ((uVar21 < 0x32) && (uVar21 != 10)) goto LAB_00bae9a4;
LAB_00bae9b8:
      if (bVar20 == 0x4f) {
LAB_00baeb20:
        if ((*(long *)(lVar22 + -0x30) != 0) &&
           (*(char *)(*(long *)(lVar22 + -0x30) + 0x10) == '\0')) {
          auVar43 = FUN_00f0c9c8();
          if ((auVar43._8_8_ == 0x20) &&
             (iVar5 = memcmp(auVar43._0_8_,"__llvm_profile_instrument_target",0x20), iVar5 == 0)) {
            bVar3 = 0x10 < *(byte *)(*(long *)(lVar10 + ((ulong)*(uint *)(lVar22 + -4) & 0xfffffff)
                                                        * -0x18) + 0x10);
LAB_00baea40:
            if (!bVar3) {
              lVar22 = *(long *)(lVar22 + 8);
              goto LAB_00bae9d0;
            }
          }
        }
      }
LAB_00bae9c0:
      FUN_00bad44c(param_1,lVar10);
    }
    else {
      if (uVar21 == 0x41) {
        if (bVar20 == 0x4f) goto LAB_00baeb20;
        goto LAB_00bae9c0;
      }
LAB_00bae9a4:
      cVar4 = FUN_00eceafc(lVar10);
      if ((cVar4 != '\0') || (cVar4 = FUN_00ecedf0(lVar10), cVar4 != '\0')) {
        bVar20 = *(byte *)(lVar22 + -8);
        goto LAB_00bae9b8;
      }
      if (*(byte *)(lVar22 + -8) - 0x19 < 10) {
        if (DAT_013f1ca0 == '\0') goto LAB_00bae9c0;
        bVar3 = 1 < (*(byte *)(lVar22 + -8) - 0x1a & 0xff);
        goto LAB_00baea40;
      }
    }
    lVar22 = *(long *)(lVar22 + 8);
LAB_00bae9d0:
    if (lVar9 == 0) goto LAB_00bae9fc;
    do {
      lVar10 = lVar9 + -0x18;
      while( true ) {
        if ((lVar10 + 0x28 != lVar22) || (lVar9 = *(long *)(lVar9 + 8), lVar8 == lVar9))
        goto LAB_00bae974;
        if (lVar9 == 0) goto LAB_00baea4c;
        lVar22 = *(long *)(lVar9 + 0x18);
        if (lVar9 != 0) break;
LAB_00bae9fc:
        lVar10 = 0;
      }
    } while( true );
  }
  if (DAT_013f1ca0 == '\0') {
    return;
  }
  if (DAT_013f1d58 != '\0') {
LAB_00baecac:
    local_348 = *(undefined8 **)(*(long *)(param_1[2] + 0x48) + 0x18);
    puVar34 = *(undefined8 **)(*(long *)(param_1[2] + 0x48) + 0x20);
    if (local_348 != puVar34) {
      do {
        local_308 = *(undefined8 *)*local_348;
        lVar8 = FUN_00bad040(plVar37,&local_308);
        if (*(char *)(*(long *)(lVar8 + 0x18) + 0x10) != '\x19') {
          local_2b0[0] = (long *******)*local_348;
          local_2bc = 1;
          local_2c0 = 8;
          local_2b8 = 0;
          local_270 = (long *)0x0;
          local_268 = (long *)0x0;
          local_260 = 0;
          local_e0 = (long *******)((ulong)local_e0 & 0xffffffffffffff00);
          local_2d0 = local_2b0;
          local_2c8 = local_2b0;
          local_f0 = local_2b0[0];
          FUN_00bae52c(&local_270,&local_f0);
          local_1e8 = 0;
          local_238 = (long ******)0x0;
          uStack_230 = 0;
          local_240 = (long *******)0x0;
          local_228 = 0;
          uStack_220 = 0;
          local_218 = 0;
          uStack_210 = 0;
          local_208 = 0;
          uStack_200 = 0;
          local_1f8 = (long *)0x0;
          local_1f0 = (long *)0x0;
          local_248 = (long *******)&DAT_00000008;
          local_258 = &local_238;
          local_250 = &local_238;
          FUN_00ffe140(&local_168,auStack_148,8,&local_2d0);
          local_108 = local_270;
          local_100 = local_268;
          local_f8 = local_260;
          local_270 = (long *)0x0;
          local_268 = (long *)0x0;
          local_260 = 0;
          FUN_00ffe140(&local_1e0,auStack_1c0,8,&local_258);
          local_180 = local_1f8;
          local_178 = local_1f0;
          local_170 = (long *)local_1e8;
          local_1f8 = (void *)0x0;
          local_1f0 = (void *)0x0;
          local_1e8 = 0;
          FUN_00ffe140(&local_f0,&local_d0,8,&local_168);
          local_80 = local_f8;
          local_90 = local_108;
          local_108 = (long *)0x0;
          local_88 = local_100;
          local_100 = (long *)0x0;
          local_f8 = 0;
          FUN_00ffe140(&local_78,auStack_58,8,&local_1e0);
          local_18 = local_180;
          local_10 = local_178;
          local_8 = local_170;
          if (local_1e0 != local_1d8) {
            free(local_1d8);
          }
          plVar14 = local_100;
          plVar28 = local_108;
          if (local_108 != local_100) {
            do {
              plVar28 = plVar28 + 3;
            } while (local_100 != plVar28);
            plVar14 = local_108;
          }
          if (plVar14 != (long *)0x0) {
            operator_delete(plVar14);
          }
          if (local_168 != (undefined8 *******)CONCAT71(uStack_15f,local_160)) {
            free((undefined8 *******)CONCAT71(uStack_15f,local_160));
          }
          plVar14 = local_1f0;
          plVar28 = local_1f8;
          if (local_1f8 != local_1f0) {
            do {
              plVar28 = (long *)((long)plVar28 + 0x18);
            } while (local_1f0 != plVar28);
            plVar14 = local_1f8;
          }
          if (plVar14 != (void *)0x0) {
            operator_delete(plVar14);
          }
          if (local_258 != local_250) {
            free(local_250);
          }
          plVar14 = local_268;
          plVar28 = local_270;
          if (local_270 != local_268) {
            do {
              plVar28 = plVar28 + 3;
            } while (local_268 != plVar28);
            plVar14 = local_270;
          }
          if (plVar14 != (long *)0x0) {
            operator_delete(plVar14);
          }
          if (local_2d0 != local_2c8) {
            free(local_2c8);
          }
          FUN_00ffe074(&local_1e0,auStack_1c0,&local_f0);
          local_180 = (long *)0x0;
          local_178 = (long *)0x0;
          plVar28 = (long *)0x0;
          uVar36 = (long)local_88 - (long)local_90;
          local_170 = (long *)0x0;
          uVar35 = ((long)uVar36 >> 3) * -0x5555555555555555;
          if (uVar35 != 0) {
            if (0xaaaaaaaaaaaaaaa < uVar35) goto LAB_00baf780;
            plVar28 = operator_new(uVar36);
          }
          local_170 = (long *)((long)plVar28 + uVar36);
          local_178 = plVar28;
          if (local_88 != local_90) {
            plVar23 = plVar28;
            plVar14 = local_90;
            do {
              if (plVar23 != (long *)0x0) {
                *plVar23 = *plVar14;
                lVar8 = plVar14[2];
                *(char *)(plVar23 + 2) = (char)lVar8;
                if ((char)lVar8 != '\0') {
                  plVar23[1] = plVar14[1];
                }
              }
              plVar14 = plVar14 + 3;
              plVar23 = plVar23 + 3;
            } while (local_88 != plVar14);
            local_178 = plVar28 + ((((ulong)((long)local_88 - (long)(local_90 + 3)) >> 3) *
                                    0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
          }
          local_180 = plVar28;
          FUN_00ffe074(&local_168,auStack_148,&local_78);
          local_108 = (long *)0x0;
          local_100 = (long *)0x0;
          uVar36 = (long)local_10 - (long)local_18;
          local_f8 = 0;
          uVar35 = ((long)uVar36 >> 3) * -0x5555555555555555;
          if (uVar35 == 0) {
            local_108 = (long *)0x0;
            plVar28 = (long *)0x0;
            local_f8 = uVar36;
            if (local_18 == local_10) goto LAB_00baf5ac;
LAB_00baf070:
            local_108 = plVar28;
            plVar28 = local_18;
            plVar14 = local_108;
            do {
              if (plVar14 != (long *)0x0) {
                *plVar14 = *plVar28;
                lVar8 = plVar28[2];
                *(char *)(plVar14 + 2) = (char)lVar8;
                if ((char)lVar8 != '\0') {
                  plVar14[1] = plVar28[1];
                }
              }
              plVar28 = plVar28 + 3;
              plVar14 = plVar14 + 3;
            } while (plVar28 != local_10);
            local_100 = local_108 +
                        ((((ulong)((long)plVar28 - (long)(local_18 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                         0x1fffffffffffffff) + 1) * 3;
          }
          else {
            if (0xaaaaaaaaaaaaaaa < uVar35) goto LAB_00baf780;
            local_108 = operator_new(uVar36);
            local_f8 = (long)local_108 + uVar36;
            plVar28 = local_108;
            if (local_18 != local_10) goto LAB_00baf070;
LAB_00baf5ac:
            local_100 = local_108;
          }
          plVar14 = local_178;
          plVar28 = local_180;
          if (((long)local_178 - (long)local_180 >> 3) * -0x5555555555555555 ==
              ((long)local_100 - (long)local_108 >> 3) * -0x5555555555555555) goto LAB_00baf27c;
LAB_00baf110:
          do {
            local_258 = *(long ********)plVar14[-3];
            lVar8 = FUN_00bad040(plVar37,&local_258);
            FUN_00bad44c(param_1,*(undefined8 *)(lVar8 + 0x18));
            do {
              plVar28 = local_178;
              lVar8 = local_178[-3];
              if ((char)local_178[-1] != '\0') goto LAB_00baf1c4;
              lVar22 = *(long *)(lVar8 + 0x18);
              local_178[-2] = lVar22;
              *(undefined1 *)(local_178 + -1) = 1;
              if (lVar22 != *(long *)(lVar8 + 0x20)) {
                do {
                  puVar38 = (undefined8 *)plVar28[-2];
                  plVar28[-2] = (long)(puVar38 + 1);
                  ppppppplVar39 = (long *******)*puVar38;
                  if (local_1e0 == local_1d8) {
                    ppppppplVar41 = local_1e0 + uStack_1cc;
                    if (local_1e0 == ppppppplVar41) {
LAB_00baf378:
                      if (local_1d0 <= uStack_1cc) goto LAB_00baf180;
                      *ppppppplVar41 = (long ******)ppppppplVar39;
                      uVar21 = 1;
                      ppppppplVar25 = local_1e0 + uStack_1cc;
                      uStack_1cc = uStack_1cc + 1;
                      goto LAB_00baf194;
                    }
                    ppppppplVar25 = (long *******)0x0;
                    ppppppplVar24 = (long *******)*local_1e0;
                    ppppppplVar16 = local_1e0;
                    while (ppppppplVar39 != ppppppplVar24) {
                      if (ppppppplVar24 == (long *******)0xfffffffffffffffe) {
                        ppppppplVar25 = ppppppplVar16;
                      }
                      ppppppplVar16 = ppppppplVar16 + 1;
                      if (ppppppplVar41 == ppppppplVar16) {
                        if (ppppppplVar25 == (long *******)0x0) goto LAB_00baf378;
                        *ppppppplVar25 = (long ******)ppppppplVar39;
                        uVar21 = 1;
                        local_1c8 = local_1c8 + -1;
                        if (local_1e0 != local_1d8) goto LAB_00baf1a0;
                        goto LAB_00baf364;
                      }
                      ppppppplVar24 = (long *******)*ppppppplVar16;
                    }
                    uVar21 = 0;
                  }
                  else {
LAB_00baf180:
                    auVar44 = FUN_00ffdf30(&local_1e0,ppppppplVar39);
                    ppppppplVar25 = auVar44._0_8_;
                    uVar21 = auVar44._8_4_ & 0xff;
LAB_00baf194:
                    if (local_1e0 == local_1d8) {
LAB_00baf364:
                      ppppppplVar41 = local_1e0 + uStack_1cc;
                      ppppppplVar16 = ppppppplVar25;
                    }
                    else {
LAB_00baf1a0:
                      ppppppplVar41 = local_1d8 + local_1d0;
                      ppppppplVar16 = ppppppplVar25;
                    }
                  }
                  for (; (ppppppplVar41 != ppppppplVar16 && ((long)*ppppppplVar16 + 2U < 2));
                      ppppppplVar16 = ppppppplVar16 + 1) {
                  }
                  if (uVar21 != 0) {
                    local_248 = (long *******)((ulong)local_248 & 0xffffffffffffff00);
                    local_258 = ppppppplVar39;
                    if (local_178 == local_170) {
                      FUN_00bae52c(&local_180,&local_258);
                    }
                    else {
                      if (local_178 != (long *)0x0) {
                        *local_178 = (long)ppppppplVar39;
                        *(undefined1 *)(local_178 + 2) = 0;
                      }
                      local_178 = local_178 + 3;
                    }
                    plVar14 = local_178;
                    plVar28 = local_180;
                    goto LAB_00baf250;
                  }
LAB_00baf1c4:
                } while (plVar28[-2] != *(long *)(lVar8 + 0x20));
              }
              plVar28 = local_178 + -3;
              plVar14 = local_180;
              local_178 = plVar28;
            } while (local_180 != plVar28);
LAB_00baf250:
          } while (((long)plVar14 - (long)plVar28 >> 3) * -0x5555555555555555 !=
                   ((long)local_100 - (long)local_108 >> 3) * -0x5555555555555555);
LAB_00baf27c:
          plVar23 = local_108;
          if (plVar28 != plVar14) {
            if (*plVar28 == *local_108) {
              cVar4 = (char)plVar28[2];
              cVar27 = (char)local_108[2];
              plVar12 = local_108;
              if (cVar4 == '\0') goto LAB_00baf2e8;
              do {
                bVar3 = cVar27 == '\0';
                cVar27 = '\0';
                if (bVar3) goto LAB_00baf2e8;
                bVar3 = plVar28[1] == plVar12[1];
                plVar13 = plVar12;
                plVar29 = plVar28;
                while( true ) {
                  if (!bVar3) goto LAB_00baf110;
                  plVar28 = plVar29 + 3;
                  plVar12 = plVar13 + 3;
                  if (plVar28 == plVar14) {
                    if (local_108 != local_100) goto LAB_00baf3b8;
                    goto LAB_00baf3cc;
                  }
                  if (*plVar28 != *plVar12) goto LAB_00baf110;
                  cVar4 = (char)plVar29[5];
                  cVar27 = (char)plVar13[5];
                  if (cVar4 != '\0') break;
LAB_00baf2e8:
                  bVar3 = cVar4 == cVar27;
                  plVar13 = plVar12;
                  plVar29 = plVar28;
                }
              } while( true );
            }
            goto LAB_00baf110;
          }
          for (; plVar23 != local_100; plVar23 = plVar23 + 3) {
LAB_00baf3b8:
          }
          if (local_108 != (long *)0x0) {
LAB_00baf3cc:
            operator_delete(local_108);
          }
          if (local_168 != (undefined8 *******)CONCAT71(uStack_15f,local_160)) {
            free((undefined8 *******)CONCAT71(uStack_15f,local_160));
          }
          plVar14 = local_178;
          plVar28 = local_180;
          if (local_180 != local_178) {
            do {
              plVar28 = plVar28 + 3;
            } while (local_178 != plVar28);
            plVar14 = local_180;
          }
          if (plVar14 != (long *)0x0) {
            operator_delete(plVar14);
          }
          if (local_1e0 != local_1d8) {
            free(local_1d8);
          }
          plVar14 = local_10;
          plVar28 = local_18;
          if (local_18 != local_10) {
            do {
              plVar28 = plVar28 + 3;
            } while (local_10 != plVar28);
            plVar14 = local_18;
          }
          if (plVar14 != (long *)0x0) {
            operator_delete(plVar14);
          }
          if (local_78 != local_70) {
            free(local_70);
          }
          plVar14 = local_88;
          plVar28 = local_90;
          if (local_90 != local_88) {
            do {
              plVar28 = plVar28 + 3;
            } while (local_88 != plVar28);
            plVar14 = local_90;
          }
          if (plVar14 != (long *)0x0) {
            operator_delete(plVar14);
          }
          if (local_f0 != local_e8) {
            free(local_e8);
          }
        }
        local_348 = local_348 + 1;
      } while (puVar34 != local_348);
    }
    local_168 = *(undefined8 ********)(*param_1 + 0x50);
    if (local_168 != (undefined8 *******)0x0) {
      local_168 = local_168 + -3;
    }
    puVar15 = (undefined1 *)FUN_00bad040(plVar37,&local_168);
    *puVar15 = 1;
    if (puVar15[1] != '\0') {
      FUN_00bad44c(param_1,*(undefined8 *)(puVar15 + 0x18));
    }
    lVar8 = param_1[6];
    lVar22 = param_1[7];
    if (lVar22 == lVar8) {
      return;
    }
    do {
      while (**(char **)(lVar8 + 0x10) != '\0') {
        lVar8 = lVar8 + 0x30;
        if (lVar22 == lVar8) {
          return;
        }
      }
      puVar34 = (undefined8 *)(lVar8 + 0x18);
      lVar8 = lVar8 + 0x30;
      FUN_009b8034(&local_f0,param_1 + 0xb2,*puVar34);
    } while (lVar22 != lVar8);
    return;
  }
  local_2c0 = 0;
  local_2d0 = (undefined8 *******)0x0;
  lVar8 = *param_1 + 0x48;
  local_2c8 = (undefined8 *******)0x0;
  lVar22 = *(long *)(*param_1 + 0x50);
  if (lVar22 == lVar8) {
LAB_00baf69c:
    local_f0 = (long *******)(lVar22 + -0x18);
LAB_00baf6a0:
    local_258 = (long *******)&local_2d0;
    local_250 = (long *******)0x0;
    local_248 = (long *******)0x0;
    local_240 = (long *******)0x0;
    local_e8 = (long *******)CONCAT71(local_e8._1_7_,1);
    if (local_2c0 == 0) goto LAB_00bafce8;
    uVar35 = (ulong)(((uint)((ulong)local_f0 >> 4) & 0xfffffff ^ (uint)local_f0 >> 9) &
                    local_2c0 - 1);
    pppppppuVar30 = local_2d0 + uVar35 * 2;
    ppppppplVar39 = (long *******)local_2d0[uVar35 * 2];
    if (local_f0 != ppppppplVar39) {
      if (ppppppplVar39 == (long *******)&DAT_fffffffffffffff8) {
LAB_00bafbcc:
        pppppppuVar32 = pppppppuVar30;
      }
      else {
        iVar5 = 1;
        pppppppuVar32 = (undefined8 *******)0x0;
        do {
          if ((pppppppuVar32 == (undefined8 *******)0x0) &&
             (ppppppplVar39 == (long *******)&DAT_fffffffffffffff0)) {
            pppppppuVar32 = pppppppuVar30;
          }
          uVar21 = (int)uVar35 + iVar5;
          iVar5 = iVar5 + 1;
          uVar35 = (ulong)(uVar21 & local_2c0 - 1);
          pppppppuVar30 = local_2d0 + uVar35 * 2;
          ppppppplVar39 = (long *******)local_2d0[uVar35 * 2];
          if (local_f0 == ppppppplVar39) goto LAB_00baf6e4;
        } while (ppppppplVar39 != (long *******)&DAT_fffffffffffffff8);
        if (pppppppuVar32 == (undefined8 *******)0x0) goto LAB_00bafbcc;
      }
      iVar5 = (int)local_2c8 + 1;
      if (local_2c0 * 3 <= (uint)(iVar5 * 4)) goto LAB_00bafce8;
      ppppppplVar39 = local_f0;
      uVar21 = local_2c0;
      if ((local_2c0 - local_2c8._4_4_) - iVar5 <= local_2c0 >> 3) goto LAB_00bafcec;
      goto LAB_00bafc04;
    }
LAB_00baf6e4:
    uVar35 = 0;
  }
  else {
    iVar5 = 0;
    lVar9 = lVar22;
    do {
      lVar9 = *(long *)(lVar9 + 8);
      iVar5 = iVar5 + 1;
    } while (lVar8 != lVar9);
    if (iVar5 != 0) {
      uVar21 = (uint)(iVar5 * 4) / 3 + 1;
      uVar21 = uVar21 | uVar21 >> 1;
      uVar21 = uVar21 | uVar21 >> 2;
      uVar21 = uVar21 | uVar21 >> 4;
      uVar21 = uVar21 | uVar21 >> 8;
      FUN_00bacea4(&local_2d0,(uVar21 | uVar21 >> 0x10) + 1);
      lVar22 = *(long *)(*param_1 + 0x50);
      if (lVar22 != 0) goto LAB_00baf69c;
      local_f0 = (long *******)0x0;
      goto LAB_00baf6a0;
    }
    if (lVar22 != 0) goto LAB_00baf69c;
    local_f0 = (long *******)0x0;
    local_e8 = (long *******)CONCAT71(local_e8._1_7_,1);
LAB_00bafce8:
    uVar21 = local_2c0 * 2;
LAB_00bafcec:
    ppppppplVar39 = local_f0;
    local_240 = (long *******)0x0;
    local_248 = (long *******)0x0;
    local_250 = (long *******)0x0;
    local_258 = (long *******)&local_2d0;
    FUN_00bacea4(&local_2d0,uVar21);
    FUN_00badfb4(&local_2d0,&local_f0,&local_168);
    iVar5 = (int)local_2c8 + 1;
    pppppppuVar32 = local_168;
LAB_00bafc04:
    if (*pppppppuVar32 != (undefined8 ******)0xfffffffffffffff8) {
      local_2c8._4_4_ = local_2c8._4_4_ + -1;
    }
    local_2c8 = (undefined8 *******)CONCAT44(local_2c8._4_4_,iVar5);
    *pppppppuVar32 = local_f0;
    *(undefined1 *)(pppppppuVar32 + 1) = local_e8._0_1_;
    local_d8 = (undefined1 *)((ulong)local_d8 & 0xffffffffffffff00);
    local_f0 = ppppppplVar39;
    if (local_248 == local_240) {
      FUN_00b42708(&local_250,&local_f0);
    }
    else {
      if (local_248 != (long *******)0x0) {
        *local_248 = (long ******)ppppppplVar39;
        *(undefined1 *)(local_248 + 3) = 0;
      }
      local_248 = local_248 + 4;
    }
    ppppppplVar39 = local_258;
    uVar35 = (long)local_248 - (long)local_250;
    if ((long)uVar35 >> 5 != 0) {
      if (0x7ffffffffffffff < (ulong)((long)uVar35 >> 5)) {
LAB_00baf780:
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      ppppppplVar41 = operator_new(uVar35);
      goto LAB_00baf6f8;
    }
  }
  ppppppplVar41 = (long *******)0x0;
  ppppppplVar39 = local_258;
LAB_00baf6f8:
  if (local_248 == local_250) {
    ppppppplVar16 = local_248;
    ppppppplVar25 = ppppppplVar41;
  }
  else {
    ppppppplVar16 = local_250 + 1;
    uVar36 = (ulong)((long)local_248 - (long)(local_250 + 4)) >> 5;
    ppppppplVar25 = ppppppplVar41;
    do {
      if (ppppppplVar25 != (long *******)0x0) {
        *ppppppplVar25 = ppppppplVar16[-1];
        cVar4 = *(char *)(ppppppplVar16 + 2);
        *(char *)(ppppppplVar25 + 3) = cVar4;
        if (cVar4 != '\0') {
          pppppplVar42 = ppppppplVar16[1];
          ppppppplVar25[1] = *ppppppplVar16;
          ppppppplVar25[2] = pppppplVar42;
        }
      }
      ppppppplVar16 = ppppppplVar16 + 4;
      ppppppplVar25 = ppppppplVar25 + 4;
    } while (ppppppplVar16 != local_250 + uVar36 * 4 + 5);
    ppppppplVar16 = local_250;
    ppppppplVar24 = local_250;
    ppppppplVar25 = ppppppplVar41 + (uVar36 + 1) * 4;
    if (local_250 != local_248) {
      do {
        ppppppplVar24 = ppppppplVar24 + 4;
      } while (ppppppplVar24 != local_248);
    }
  }
  if (ppppppplVar16 != (long *******)0x0) {
    operator_delete(ppppppplVar16);
  }
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_258 = ppppppplVar39;
  local_f0 = ppppppplVar39;
  local_e8 = ppppppplVar41;
  local_e0 = ppppppplVar25;
  local_d8 = (undefined1 *)((long)ppppppplVar41 + uVar35);
  local_d0 = (long *******)&local_2d0;
  FUN_00bacdd0(&local_250,&local_e8);
  local_1e0 = local_d0;
  FUN_00bacdd0(&local_1d8,&local_c8);
  ppppppplVar16 = local_248;
  ppppppplVar39 = local_250;
  ppppppplVar41 = local_1d8;
  if (CONCAT44(uStack_1cc,local_1d0) - (long)local_1d8 >> 5 ==
      (long)local_248 - (long)local_250 >> 5) goto joined_r0x00baf980;
LAB_00baf824:
  pppppplVar42 = ppppppplVar16[-4];
  uVar17 = FUN_00e7d0bc(pppppplVar42);
  local_300 = uVar17;
  lVar8 = FUN_00bac520(plVar28,&local_300);
  if (*(char *)(lVar8 + 8) == '\0') {
    FUN_00bacc00(&local_2f0,pppppplVar42);
    iVar5 = local_2d8;
    uVar1 = local_2f0;
    if (local_2d8 != local_2e8) {
      iVar7 = local_2e8;
      do {
        ppppppuVar19 = (undefined8 ******)FUN_00ecf01c(uVar1,iVar7);
        if (local_2c0 != 0) {
          uVar35 = (ulong)(((uint)((ulong)ppppppuVar19 >> 4) & 0xfffffff ^ (uint)ppppppuVar19 >> 9)
                          & local_2c0 - 1);
          if (ppppppuVar19 == local_2d0[uVar35 * 2]) {
LAB_00bafa68:
            if ((local_2d0 + uVar35 * 2 != local_2d0 + (ulong)local_2c0 * 2) &&
               (*(char *)(local_2d0 + uVar35 * 2 + 1) != '\0')) {
              FUN_00bad44c(param_1,uVar17);
              break;
            }
          }
          else if (local_2d0[uVar35 * 2] != (undefined8 ******)0xfffffffffffffff8) {
            iVar26 = 1;
            do {
              uVar21 = (int)uVar35 + iVar26;
              iVar26 = iVar26 + 1;
              uVar35 = (ulong)(uVar21 & local_2c0 - 1);
              if (ppppppuVar19 == local_2d0[uVar35 * 2]) goto LAB_00bafa68;
            } while (local_2d0[uVar35 * 2] != (undefined8 ******)0xfffffffffffffff8);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar5);
    }
  }
LAB_00baf850:
  ppppppplVar39 = local_248;
  pppppplVar42 = local_248[-4];
  if (*(char *)(local_248 + -1) == '\0') {
    pppppplVar18 = (long ******)FUN_00e7d0bc(pppppplVar42);
    *(undefined1 *)(ppppppplVar39 + -1) = 1;
    ppppppplVar39[-3] = pppppplVar18;
    *(undefined4 *)(ppppppplVar39 + -2) = 0;
  }
LAB_00baf870:
  lVar8 = FUN_00e7d0bc(pppppplVar42);
  if (lVar8 == 0) {
    iVar5 = *(int *)(ppppppplVar39 + -2);
    if (iVar5 == 0) goto LAB_00bafaa8;
  }
  else {
    iVar7 = FUN_00ecef9c();
    iVar5 = *(int *)(ppppppplVar39 + -2);
    if (iVar5 == iVar7) goto LAB_00bafaa8;
  }
  *(int *)(ppppppplVar39 + -2) = iVar5 + 1;
  pppppppuVar30 = (undefined8 *******)FUN_00ecf01c(ppppppplVar39[-3]);
  local_160 = 1;
  pppppplVar18 = *local_258;
  local_168 = pppppppuVar30;
  if (*(int *)(local_258 + 2) != 0) goto code_r0x00baf8b8;
  pppppplVar31 = (long ******)0x0;
  goto LAB_00baf8e8;
LAB_00bafaa8:
  ppppppplVar39 = local_258;
  local_2f8 = pppppplVar42;
  cVar4 = FUN_00badfb4(local_258,&local_2f8,&local_168);
  pppppppuVar30 = local_168;
  if (cVar4 == '\0') {
    pppppppuVar30 = (undefined8 *******)FUN_00bae060(ppppppplVar39,&local_2f8,&local_2f8);
    *pppppppuVar30 = local_2f8;
    *(undefined1 *)(pppppppuVar30 + 1) = 0;
  }
  *(undefined1 *)(pppppppuVar30 + 1) = 0;
  ppppppplVar39 = local_248 + -4;
  ppppppplVar16 = local_250;
  local_248 = ppppppplVar39;
  if (local_250 == ppppppplVar39) goto LAB_00baf95c;
  goto LAB_00baf850;
code_r0x00baf8b8:
  uVar21 = *(int *)(local_258 + 2) - 1;
  uVar35 = (ulong)(((uint)((ulong)pppppppuVar30 >> 4) & 0xfffffff ^ (uint)pppppppuVar30 >> 9) &
                  uVar21);
  pppppplVar33 = pppppplVar18 + uVar35 * 2;
  pppppppuVar32 = (undefined8 *******)pppppplVar18[uVar35 * 2];
  if (pppppppuVar30 != pppppppuVar32) {
    if (pppppppuVar32 == (undefined8 *******)&DAT_fffffffffffffff8) {
LAB_00baf8e4:
      pppppplVar31 = pppppplVar33;
LAB_00baf8e8:
      puVar34 = (undefined8 *)FUN_00bae060(local_258,&local_168,&local_168,pppppplVar31);
      *puVar34 = local_168;
      *(undefined1 *)(puVar34 + 1) = local_160;
      local_150 = 0;
      if (local_248 == local_240) {
        local_168 = pppppppuVar30;
        FUN_00b42708(&local_250,&local_168);
      }
      else {
        if (local_248 != (long *******)0x0) {
          *local_248 = (long ******)pppppppuVar30;
          *(undefined1 *)(local_248 + 3) = 0;
        }
        local_248 = local_248 + 4;
        local_168 = pppppppuVar30;
      }
      ppppppplVar16 = local_248;
      ppppppplVar39 = local_250;
      goto LAB_00baf95c;
    }
    iVar5 = 1;
    pppppplVar31 = (long ******)0x0;
    while( true ) {
      if ((pppppplVar31 == (long ******)0x0) &&
         (pppppppuVar32 == (undefined8 *******)&DAT_fffffffffffffff0)) {
        pppppplVar31 = pppppplVar33;
      }
      uVar6 = (int)uVar35 + iVar5;
      iVar5 = iVar5 + 1;
      uVar35 = (ulong)(uVar6 & uVar21);
      pppppplVar33 = pppppplVar18 + uVar35 * 2;
      pppppppuVar32 = (undefined8 *******)pppppplVar18[uVar35 * 2];
      if (pppppppuVar30 == pppppppuVar32) break;
      if (pppppppuVar32 == (undefined8 *******)&DAT_fffffffffffffff8) {
        if (pppppplVar31 != (long ******)0x0) goto LAB_00baf8e8;
        goto LAB_00baf8e4;
      }
    }
  }
  goto LAB_00baf870;
LAB_00baf95c:
  ppppppplVar41 = local_1d8;
  if (CONCAT44(uStack_1cc,local_1d0) - (long)local_1d8 >> 5 ==
      (long)ppppppplVar16 - (long)ppppppplVar39 >> 5) {
joined_r0x00baf980:
    while( true ) {
      if (ppppppplVar39 == ppppppplVar16) {
        FUN_00bacda0(&local_1d8);
        FUN_00bacda0(&local_250);
        FUN_00bacda0(&local_c8);
        FUN_00bacda0(&local_e8);
        operator_delete(local_2d0);
        goto LAB_00baecac;
      }
      if (*ppppppplVar39 != *ppppppplVar41) break;
      if ((*(char *)(ppppppplVar39 + 3) == '\0') || (*(char *)(ppppppplVar41 + 3) == '\0')) {
        bVar3 = *(char *)(ppppppplVar39 + 3) == *(char *)(ppppppplVar41 + 3);
      }
      else {
        bVar3 = *(int *)(ppppppplVar39 + 2) == *(int *)(ppppppplVar41 + 2);
      }
      if (!bVar3) break;
      ppppppplVar39 = ppppppplVar39 + 4;
      ppppppplVar41 = ppppppplVar41 + 4;
    }
  }
  goto LAB_00baf824;
}

