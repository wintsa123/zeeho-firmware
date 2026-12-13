// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_007b1834
// address: 0x7b1834
// body: available
// range: 0x7b1834-0x7b2423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7b2360 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b1834(long param_1,long *param_2)

{
  long lVar1;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  byte bVar9;
  long lVar10;
  code *pcVar11;
  char cVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  void *pvVar17;
  long *plVar18;
  ulong *puVar19;
  ulong *puVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  ushort *puVar25;
  uint uVar26;
  ulong uVar27;
  long lVar28;
  bool bVar29;
  ushort *puVar30;
  ulong *puVar31;
  ushort *puVar32;
  long lVar33;
  long *plVar34;
  ulong uVar35;
  uint uVar36;
  long *plVar37;
  void *__s;
  long lVar38;
  ulong *puVar39;
  void *__s_00;
  uint uVar40;
  ulong uVar41;
  uint *puVar42;
  long *plVar43;
  ushort *puVar44;
  ulong *local_60;
  ulong local_10;
  ulong local_8;
  
  *(long **)(param_1 + 0x30) = param_2;
  plVar21 = param_2;
  if (DAT_013e60f0 == '\0') {
    plVar34 = (long *)*param_2;
    plVar23 = (long *)param_2[1];
    plVar43 = plVar34;
    if (plVar34 != plVar23) {
      puVar42 = (uint *)((long)plVar34 + 0x10c);
      do {
        bVar9 = *(byte *)((long)plVar34 + 0xfc) >> 3;
        if (((((bVar9 & 1) != 0) && (*plVar34 != 0)) &&
            (uVar40 = (uint)*(short *)(*plVar34 + 0x18), (int)uVar40 < 0)) &&
           (lVar16 = FUN_007b17f0(), lVar16 == 0)) {
          uVar40 = ~uVar40;
          cVar13 = FUN_007ad984(plVar34);
          lVar16 = *(long *)(*(long *)(param_1 + 0x40) + 8) +
                   (-(ulong)(uVar40 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar40 << 6);
          uVar40 = (uint)*(byte *)(lVar16 + 4);
          uVar6 = *(ushort *)(lVar16 + 2);
          iVar8 = (uint)uVar6 - (uint)*(byte *)(lVar16 + 4);
          if (iVar8 != 0) {
            lVar38 = 0;
            do {
              if (((uVar40 < uVar6) &&
                  ((*(uint *)(*(long *)(lVar16 + 0x28) + (ulong)uVar40 * 8 + 4) & 1) != 0)) &&
                 ((iVar3 = *(int *)(*(long *)(*(long *)(*plVar34 + 0x20) + lVar38) + 0x1c),
                  iVar3 != -1 && (plVar37 = plVar43 + (long)iVar3 * 0x25, plVar37 != (long *)0x0))))
              {
                puVar39 = (ulong *)plVar37[0xe];
                puVar31 = puVar39 + (ulong)*(uint *)(plVar37 + 0xf) * 2;
                if (puVar39 != puVar31) {
LAB_007b1bf0:
                  do {
                    if (((*puVar39 >> 1 & 3) == 0) &&
                       (plVar21 = (long *)(*puVar39 & 0xfffffffffffffff8), plVar34 != plVar21)) {
                      if ((*(byte *)((long)plVar21 + 0x104) >> 1 & 1) == 0) {
                        FUN_00ae1a9c(plVar21);
                      }
                      uVar14 = *(uint *)((long)plVar21 + 0x10c);
                      if ((*(byte *)((long)plVar34 + 0x104) >> 1 & 1) == 0) {
                        FUN_00ae1a9c(plVar34);
                        uVar36 = *puVar42;
                        if (uVar14 < uVar36) {
                          if ((*(byte *)((long)plVar34 + 0x104) >> 1 & 1) != 0) goto LAB_007b1bcc;
                          FUN_00ae1a9c(plVar34);
                          uVar36 = *puVar42;
                          bVar5 = *(byte *)((long)plVar21 + 0x104);
                          goto joined_r0x007b1fd8;
                        }
                      }
                      else {
                        uVar36 = *puVar42;
                        if (uVar14 < uVar36) {
LAB_007b1bcc:
                          bVar5 = *(byte *)((long)plVar21 + 0x104);
joined_r0x007b1fd8:
                          if ((bVar5 >> 1 & 1) == 0) {
                            FUN_00ae1a9c(plVar21);
                          }
                          if (1 < uVar36 - *(int *)((long)plVar21 + 0x10c)) goto LAB_007b1be4;
                        }
                      }
                      iVar3 = (int)plVar21[0xf];
                      while (iVar3 == 1) {
                        lVar22 = *plVar21;
                        if (*(short *)(lVar22 + 0x18) != -0xc) goto LAB_007b1c44;
                        plVar21 = (long *)(*(ulong *)plVar21[0xe] & 0xfffffffffffffff8);
                        iVar3 = (int)plVar21[0xf];
                      }
                      lVar22 = *plVar21;
                      if (lVar22 != 0) {
LAB_007b1c44:
                        uVar14 = (uint)*(short *)(lVar22 + 0x18);
                        if (*(short *)(lVar22 + 0x18) < 0) {
                          if (((*(byte *)((long)plVar21 + 0xfc) >> 6 & 1) != 0) &&
                             (*(char *)((long)plVar34 + 0xfc) < '\0')) {
                            cVar12 = FUN_007b0738(plVar21,plVar34,*(undefined8 *)(param_1 + 0x40),
                                                  *(undefined8 *)(param_1 + 0x48));
                            if (cVar12 != '\0') goto LAB_007b1be4;
                            uVar14 = (uint)*(short *)(*plVar21 + 0x18);
                          }
                          if ((1 < ~uVar14 - 7) && (~uVar14 != 10)) {
                            lVar22 = *plVar34;
                            lVar24 = *(long *)(param_1 + 0x48);
                            plVar18 = *(long **)(lVar22 + 0x20);
                            plVar43 = plVar18 + (ulong)*(ushort *)(lVar22 + 0x38) * 5;
                            puVar25 = *(ushort **)
                                       (*(long *)(*(long *)(param_1 + 0x40) + 8) +
                                        (ulong)(uint)~(int)*(short *)(lVar22 + 0x18) * 0x40 + 0x20);
                            if (plVar18 == plVar43) {
LAB_007b2028:
                              lVar22 = 0;
                              bVar29 = (bool)(bVar9 & 1);
                            }
                            else {
                              lVar22 = *plVar18;
                              sVar7 = *(short *)(lVar22 + 0x18);
                              while (sVar7 != 9) {
                                plVar18 = plVar18 + 5;
                                if (plVar43 == plVar18) goto LAB_007b2028;
                                lVar22 = *plVar18;
                                sVar7 = *(short *)(lVar22 + 0x18);
                              }
                              lVar22 = *(long *)(lVar22 + 0x50);
                              bVar29 = lVar22 == 0;
                            }
                            if ((bVar29 == false) || (puVar25 != (ushort *)0x0)) {
                              local_60 = (ulong *)plVar34[0xe];
                              puVar19 = local_60 + (ulong)*(uint *)(plVar34 + 0xf) * 2;
                              if (local_60 != puVar19) {
                                lVar1 = *(long *)(param_1 + 0x58) + 0x360;
                                do {
                                  puVar20 = *(ulong **)((*local_60 & 0xfffffffffffffff8) + 0x20);
                                  puVar2 = puVar20 + (ulong)*(uint *)((*local_60 &
                                                                      0xfffffffffffffff8) + 0x28) *
                                                     2;
                                  for (; puVar20 != puVar2; puVar20 = puVar20 + 2) {
                                    if (((*puVar20 >> 1 & 3) == 0) &&
                                       (uVar14 = (uint)puVar20[1], uVar14 != 0)) {
                                      if ((lVar22 != 0) &&
                                         (((*(uint *)(lVar22 + (ulong)(uVar14 >> 5) * 4) >>
                                            (ulong)(uVar14 & 0x1f) & 1) == 0 &&
                                          (cVar12 = FUN_00ae2f40(lVar1,plVar21,
                                                                 *puVar20 & 0xfffffffffffffff8),
                                          cVar12 != '\0')))) goto LAB_007b1be4;
                                      if ((puVar25 != (ushort *)0x0) &&
                                         (uVar14 = (uint)*puVar25, *puVar25 != 0)) {
                                        puVar44 = puVar25;
                                        do {
                                          while( true ) {
                                            uVar36 = (uint)puVar20[1];
                                            if (uVar14 != uVar36) break;
LAB_007b219c:
                                            cVar12 = FUN_00ae2f40(lVar1,plVar21,
                                                                  *puVar20 & 0xfffffffffffffff8);
                                            if (cVar12 != '\0') goto LAB_007b1be4;
                                            puVar44 = puVar44 + 1;
                                            uVar14 = (uint)*puVar44;
                                            if (uVar14 == 0) goto LAB_007b21c0;
                                          }
                                          if (-1 < (int)uVar36) {
                                            lVar28 = *(long *)(lVar24 + 8);
                                            lVar33 = *(long *)(lVar24 + 0x38);
                                            uVar15 = *(uint *)(lVar28 + (ulong)uVar14 * 0x18 + 0x10)
                                            ;
                                            uVar26 = *(uint *)(lVar28 + (ulong)uVar36 * 0x18 + 0x10)
                                            ;
                                            lVar28 = (ulong)(uVar15 >> 4) * 2;
                                            lVar10 = (ulong)(uVar26 >> 4) * 2;
                                            puVar32 = (ushort *)(lVar33 + lVar28 + 2);
                                            uVar14 = (uint)*(ushort *)(lVar33 + lVar28) +
                                                     uVar14 * (uVar15 & 0xf);
                                            uVar15 = uVar14 & 0xffff;
                                            uVar36 = (uint)*(ushort *)(lVar33 + lVar10) +
                                                     uVar36 * (uVar26 & 0xf);
                                            puVar30 = (ushort *)(lVar33 + lVar10 + 2);
                                            uVar26 = uVar36 & 0xffff;
                                            if ((uVar14 & 0xffff) != (uVar36 & 0xffff)) {
                                              do {
                                                if (uVar15 < uVar26) {
                                                  uVar6 = *puVar32;
                                                  if (uVar6 == 0) goto LAB_007b20ec;
                                                  puVar32 = puVar32 + 1;
                                                  uVar15 = uVar6 + uVar15 & 0xffff;
                                                }
                                                else {
                                                  uVar6 = *puVar30;
                                                  if (uVar6 == 0) goto LAB_007b20ec;
                                                  puVar30 = puVar30 + 1;
                                                  uVar26 = uVar6 + uVar26 & 0xffff;
                                                }
                                                if ((puVar32 == (ushort *)0x0) ||
                                                   (puVar30 == (ushort *)0x0)) goto LAB_007b20ec;
                                              } while (uVar15 != uVar26);
                                            }
                                            goto LAB_007b219c;
                                          }
LAB_007b20ec:
                                          puVar44 = puVar44 + 1;
                                          uVar14 = (uint)*puVar44;
                                        } while (*puVar44 != 0);
                                      }
                                    }
LAB_007b21c0:
                                  }
                                  local_60 = local_60 + 2;
                                } while (puVar19 != local_60);
                              }
                            }
                            bVar5 = *(byte *)((long)plVar21 + 0xfc);
                            if ((bVar5 >> 3 & 1) != 0) {
                              lVar22 = *(long *)(*(long *)(param_1 + 0x40) + 8) +
                                       (ulong)(uint)~(int)*(short *)(*plVar21 + 0x18) * 0x40;
                              uVar14 = (uint)*(byte *)(lVar22 + 4);
                              uVar6 = *(ushort *)(lVar22 + 2);
                              iVar3 = (uint)uVar6 - (uint)*(byte *)(lVar22 + 4);
                              if (iVar3 != 0) {
                                lVar24 = 0;
                                do {
                                  if ((((uVar14 <= uVar6 && uVar6 != uVar14) &&
                                       ((*(uint *)(*(long *)(lVar22 + 0x28) + (ulong)uVar14 * 8 + 4)
                                        & 1) != 0)) &&
                                      (iVar4 = *(int *)(*(long *)(*(long *)(*plVar21 + 0x20) +
                                                                 lVar24) + 0x1c), iVar4 != -1)) &&
                                     (plVar37[2] ==
                                      **(long **)(param_1 + 0x30) + (long)iVar4 * 0x128)) {
                                    if (((cVar13 == '\0') ||
                                        (cVar12 = FUN_007ad984(plVar21), cVar12 != '\0')) &&
                                       (((*(byte *)((long)plVar34 + 0xfc) >> 4 & 1) != 0 ||
                                        ((bVar5 >> 4 & 1) == 0)))) goto LAB_007b1be4;
                                    break;
                                  }
                                  lVar24 = lVar24 + 0x28;
                                  uVar14 = uVar14 + 1;
                                } while (lVar24 != (ulong)(iVar3 - 1) * 0x28 + 0x28);
                              }
                            }
                            cVar12 = FUN_00ae2f40(*(long *)(param_1 + 0x58) + 0x360,plVar21,plVar34)
                            ;
                            if (cVar12 == '\0') {
                              local_10 = (ulong)plVar21 | 6;
                              puVar39 = puVar39 + 2;
                              local_8 = 3;
                              FUN_007ad1e0(*(undefined8 *)(param_1 + 0x58),plVar34,&local_10);
                              if (puVar31 == puVar39) break;
                              goto LAB_007b1bf0;
                            }
                          }
                        }
                      }
                    }
LAB_007b1be4:
                    puVar39 = puVar39 + 2;
                  } while (puVar31 != puVar39);
                  plVar21 = *(long **)(param_1 + 0x30);
                  plVar43 = (long *)*plVar21;
                }
              }
              lVar38 = lVar38 + 0x28;
              uVar40 = uVar40 + 1;
              if (lVar38 == (ulong)(iVar8 - 1) * 0x28 + 0x28) break;
              uVar6 = *(ushort *)(lVar16 + 2);
            } while( true );
          }
        }
        plVar34 = plVar34 + 0x25;
        puVar42 = puVar42 + 0x4a;
      } while (plVar23 != plVar34);
      plVar34 = (long *)plVar21[1];
    }
  }
  else {
    plVar34 = (long *)param_2[1];
    plVar43 = (long *)*param_2;
  }
  if (((*(char *)(param_1 + 0x2c) == '\0') && (*(char *)(param_1 + 0x2d) == '\0')) &&
     (plVar43 != plVar34)) {
    do {
      if (((*(int *)((long)plVar43 + 0xe4) == 0) && ((int)plVar43[0x1c] == 1)) &&
         ((lVar16 = *plVar43, lVar16 == 0 ||
          ((*(short *)(lVar16 + 0x18) != 0x2f ||
           (-1 < *(int *)(*(long *)(*(long *)(lVar16 + 0x20) + 0x28) + 0x4c))))))) {
        puVar31 = (ulong *)plVar43[4];
        puVar39 = puVar31 + (ulong)*(uint *)(plVar43 + 5) * 2;
        if (puVar31 == puVar39) {
LAB_007b22a0:
                    /* WARNING: Does not return */
          pcVar11 = (code *)SoftwareBreakpoint(1000,0x7b22ac);
          (*pcVar11)();
        }
        puVar19 = puVar31;
        do {
          if (((((*puVar19 >> 1 & 3) != 0) &&
               (plVar21 = (long *)(*puVar19 & 0xfffffffffffffff8), plVar21 != (long *)0x0)) &&
              (lVar38 = *plVar21, lVar38 != 0)) &&
             ((uVar40 = (uint)*(short *)(lVar38 + 0x18), (int)uVar40 < 0 &&
              (~uVar40 == *(uint *)(*(long *)(param_1 + 0x40) + 0x24))))) goto LAB_007b1e94;
          puVar19 = puVar19 + 2;
        } while (puVar39 != puVar19);
        uVar35 = *puVar31;
        while ((uVar35 >> 1 & 3) != 0) {
          puVar31 = puVar31 + 2;
          if (puVar39 == puVar31) goto LAB_007b22a0;
          uVar35 = *puVar31;
        }
        uVar35 = uVar35 & 0xfffffffffffffff8;
        if ((((*(byte *)(uVar35 + 0xfc) >> 6 & 1) == 0) && (*(int *)(uVar35 + 0xe4) != 1)) &&
           ((lVar16 == 0 ||
            ((*(short *)(lVar16 + 0x18) != 0x30 ||
             (-1 < *(int *)(*(long *)(*(long *)(lVar16 + 0x20) + 0x28) + 0x4c))))))) {
          uVar27 = (ulong)*(uint *)(uVar35 + 0x78);
          puVar39 = *(ulong **)(uVar35 + 0x70);
          puVar31 = puVar39 + uVar27 * 2;
          if (puVar39 != puVar31) {
            do {
              plVar21 = (long *)(*puVar39 & 0xfffffffffffffff8);
              if ((plVar43 != plVar21) &&
                 ((*(int *)((long)plVar21 + 0xe4) == 0 ||
                  ((((*(char *)((long)plVar43 + 0xfc) < '\0' &&
                     ((*(byte *)((long)plVar21 + 0xfc) >> 6 & 1) != 0)) &&
                    (cVar13 = FUN_007b0738(plVar21,plVar43,*(undefined8 *)(param_1 + 0x40),
                                           *(undefined8 *)(param_1 + 0x48)), cVar13 != '\0')) ||
                   (cVar13 = FUN_00ae2f40(*(long *)(param_1 + 0x58) + 0x360,plVar43,plVar21),
                   cVar13 != '\0')))))) goto LAB_007b1e94;
              puVar39 = puVar39 + 2;
            } while (puVar31 != puVar39);
            uVar27 = (ulong)*(uint *)(uVar35 + 0x78);
          }
          if ((int)uVar27 != 0) {
            uVar41 = 0;
            do {
              puVar39 = (ulong *)(*(long *)(uVar35 + 0x70) + uVar41 * 0x10);
              local_10 = *puVar39;
              local_8 = puVar39[1];
              plVar21 = (long *)(local_10 & 0xfffffffffffffff8);
              if (plVar43 != plVar21) {
                local_10 = uVar35 | local_10 & 7;
                uVar41 = (ulong)((int)uVar41 - 1);
                FUN_00ae1d44(*(long *)(param_1 + 0x58) + 0x360,plVar21,uVar35);
                FUN_00ae31b8(plVar21,&local_10,1);
                FUN_007ad1e0(*(undefined8 *)(param_1 + 0x58),plVar43,&local_10);
                local_10 = (ulong)plVar43 | local_10 & 7;
                FUN_007ad1e0(*(undefined8 *)(param_1 + 0x58),plVar21,&local_10);
                uVar27 = (ulong)*(uint *)(uVar35 + 0x78);
              }
              uVar40 = (int)uVar41 + 1;
              uVar41 = (ulong)uVar40;
            } while (uVar40 != (uint)uVar27);
          }
        }
      }
LAB_007b1e94:
      plVar43 = plVar43 + 0x25;
    } while (plVar34 != plVar43);
    plVar21 = *(long **)(param_1 + 0x30);
    plVar43 = (long *)*plVar21;
    plVar34 = (long *)plVar21[1];
  }
  __s = *(void **)(param_1 + 0x60);
  lVar16 = (long)plVar34 - (long)plVar43 >> 3;
  uVar35 = lVar16 * 0x14c1bacf914c1bad;
  if ((ulong)(*(long *)(param_1 + 0x70) - (long)__s >> 2) < uVar35) {
    if (uVar35 == 0) {
      pvVar17 = (void *)0x0;
      __s_00 = (void *)0x0;
    }
    else {
      if (0x3fffffffffffffff < uVar35) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      uVar35 = lVar16 * 0x5306eb3e45306eb4;
      __s_00 = operator_new(uVar35);
      pvVar17 = (void *)((long)__s_00 + uVar35);
      memset(__s_00,0,uVar35);
      __s = *(void **)(param_1 + 0x60);
    }
    *(void **)(param_1 + 0x60) = __s_00;
    *(void **)(param_1 + 0x68) = pvVar17;
    *(void **)(param_1 + 0x70) = pvVar17;
    if (__s != (void *)0x0) {
      operator_delete(__s);
    }
  }
  else {
    pvVar17 = *(void **)(param_1 + 0x68);
    uVar27 = (long)pvVar17 - (long)__s >> 2;
    if (uVar35 <= uVar27) {
      pvVar17 = __s;
      if (uVar35 != 0) {
        pvVar17 = (void *)((long)__s + lVar16 * 0x5306eb3e45306eb4);
        memset(__s,0,lVar16 * 0x5306eb3e45306eb4);
        plVar21 = *(long **)(param_1 + 0x30);
      }
      *(void **)(param_1 + 0x68) = pvVar17;
      goto LAB_007b1928;
    }
    if (__s != pvVar17) {
      memset(__s,0,((long)pvVar17 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
      __s = *(void **)(param_1 + 0x68);
      uVar27 = (long)__s - *(long *)(param_1 + 0x60) >> 2;
    }
    if (uVar35 - uVar27 == 0) {
      lVar16 = 0;
    }
    else {
      memset(__s,0,(uVar35 - uVar27) * 4);
      __s = *(void **)(param_1 + 0x68);
      lVar16 = uVar35 - ((long)__s - *(long *)(param_1 + 0x60) >> 2);
    }
    *(void **)(param_1 + 0x68) = (void *)((long)__s + lVar16 * 4);
  }
  plVar21 = *(long **)(param_1 + 0x30);
LAB_007b1928:
  lVar38 = plVar21[1];
  for (lVar16 = *plVar21; lVar16 != lVar38; lVar16 = lVar16 + 0x128) {
    if (*(int *)(*(long *)(param_1 + 0x60) + (ulong)*(uint *)(lVar16 + 0xd8) * 4) == 0) {
      FUN_007af030(lVar16,param_1 + 0x60);
    }
  }
  cVar12 = FUN_00a28a74(*(undefined8 *)(*(long *)(param_1 + 0x58) + 0x298));
  cVar13 = DAT_013e6038;
  if (cVar12 != '\0') {
    lVar38 = param_2[1];
    for (lVar16 = *param_2; lVar16 != lVar38; lVar16 = lVar16 + 0x128) {
      if (cVar13 == '\0') {
        puVar39 = *(ulong **)(lVar16 + 0x20);
        puVar31 = puVar39 + (ulong)*(uint *)(lVar16 + 0x28) * 2;
        if (puVar39 != puVar31) {
          bVar29 = false;
          puVar19 = puVar39;
          do {
            if ((*puVar19 >> 1 & 3) == 0) {
              lVar22 = *(long *)(*puVar19 & 0xfffffffffffffff8);
              if (((lVar22 == 0) || (*(short *)(lVar22 + 0x18) != 0x30)) ||
                 (-1 < *(int *)(*(long *)(*(long *)(lVar22 + 0x20) + 0x28) + 0x4c)))
              goto LAB_007b1998;
              bVar29 = true;
            }
            puVar19 = puVar19 + 2;
          } while (puVar31 != puVar19);
          if ((bVar29) && (cVar12 = FUN_007ad984(lVar16), cVar12 != '\0')) {
            *(byte *)(lVar16 + 0xfc) = *(byte *)(lVar16 + 0xfc) | 1;
            do {
              if ((*puVar39 >> 1 & 3) == 0) {
                uVar35 = *puVar39 & 0xfffffffffffffff8;
                *(byte *)(uVar35 + 0xfc) = *(byte *)(uVar35 + 0xfc) | 1;
              }
              puVar39 = puVar39 + 2;
            } while (puVar31 != puVar39);
          }
        }
      }
LAB_007b1998:
    }
  }
  return;
}

