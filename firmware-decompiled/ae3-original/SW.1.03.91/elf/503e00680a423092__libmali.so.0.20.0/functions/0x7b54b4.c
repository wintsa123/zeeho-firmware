// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_007b54b4
// address: 0x7b54b4
// body: available
// range: 0x7b54b4-0x7b7fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7b6cb8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7b7ddc to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007b54b4(long *param_1)

{
  uint *puVar1;
  char *pcVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  ulong *puVar8;
  ulong *puVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  void *pvVar16;
  long *plVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  size_t sVar21;
  ulong *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long *plVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  undefined8 *puVar29;
  ushort *puVar30;
  undefined8 uVar31;
  long lVar32;
  code *pcVar33;
  char *pcVar34;
  long lVar35;
  ulong *puVar36;
  int iVar37;
  ulong uVar38;
  ulong uVar39;
  ulong *puVar40;
  ulong uVar41;
  ulong *puVar42;
  long *plVar43;
  ulong *puVar44;
  uint *puVar45;
  uint uVar46;
  long *plVar47;
  ulong local_2c8;
  ulong local_260;
  ulong local_258;
  ulong local_250;
  ulong local_248;
  long local_228;
  ulong *local_220;
  ulong local_218;
  long *local_210;
  ulong local_208;
  long *local_200;
  ulong *local_1f8;
  ulong **local_1f0;
  long *local_1e8;
  ulong local_1e0;
  ulong local_1d8;
  long *local_1d0;
  int local_1c8;
  undefined4 local_1c4;
  long local_1c0 [2];
  ulong *local_1b0;
  uint local_1a8;
  uint local_1a4;
  ulong local_1a0 [8];
  ulong *local_160;
  undefined8 local_158;
  ulong local_150 [8];
  ulong *local_110;
  undefined8 local_108;
  ulong local_100 [8];
  ulong *local_c0;
  undefined8 local_b8;
  ulong local_b0 [8];
  ulong *local_70;
  uint local_68;
  uint local_64;
  ulong local_60 [12];
  
  *(undefined4 *)(param_1 + 0x5f) = 0;
  uVar12 = (uint)DAT_013e5a70;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)((long)param_1 + 0x304) = 0;
  *(uint *)((long)param_1 + 0x2fc) = -(uVar12 ^ 1);
  uVar38 = (ulong)(*(int *)(param_1[3] + 0x10) + 1);
  uVar41 = uVar38 << 3;
  pvVar15 = operator_new__(uVar41);
  if (uVar38 != 0) {
    memset(pvVar15,0,uVar41);
  }
  pvVar16 = (void *)param_1[0x61];
  param_1[0x61] = (long)pvVar15;
  if (pvVar16 != (void *)0x0) {
    operator_delete__(pvVar16);
  }
  uVar38 = (ulong)(*(int *)(param_1[3] + 0x10) + 1);
  uVar41 = uVar38 << 3;
  pvVar15 = operator_new__(uVar41);
  if (uVar38 != 0) {
    memset(pvVar15,0,uVar41);
  }
  pvVar16 = (void *)param_1[0x62];
  param_1[0x62] = (long)pvVar15;
  if (pvVar16 != (void *)0x0) {
    operator_delete__(pvVar16);
  }
  iVar37 = (int)param_1[0x78];
  if (iVar37 == 0) {
    if (*(int *)((long)param_1 + 0x3c4) == 0) goto LAB_007b5580;
    uVar12 = *(uint *)(param_1 + 0x79);
    uVar38 = (ulong)uVar12;
    if ((uVar12 != 0) && (0x40 < uVar12)) {
      operator_delete((void *)param_1[0x77]);
      *(undefined4 *)(param_1 + 0x79) = 0;
      param_1[0x77] = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)((long)param_1 + 0x3c4) = 0;
      goto LAB_007b5580;
    }
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x79);
    uVar38 = (ulong)uVar12;
    if (((uint)(iVar37 * 4) < uVar12) && (0x40 < uVar12)) {
      if ((iVar37 + -1 == 0) ||
         (uVar14 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar37 + -1) & 0x1f), (int)uVar14 < 0x41)) {
        uVar14 = 0x40;
      }
      else if (uVar12 == uVar14) {
        puVar29 = (undefined8 *)param_1[0x77];
        *(undefined4 *)(param_1 + 0x78) = 0;
        puVar20 = puVar29 + uVar38 * 2;
        *(undefined4 *)((long)param_1 + 0x3c4) = 0;
        for (; puVar29 != puVar20; puVar29 = puVar29 + 2) {
          if (puVar29 != (undefined8 *)0x0) {
            *puVar29 = 0xfffffffffffffff8;
          }
        }
        goto LAB_007b5580;
      }
      operator_delete((void *)param_1[0x77]);
      uVar12 = (uVar14 << 2) / 3 + 1;
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      lVar26 = (ulong)(uVar12 | uVar12 >> 0x10) + 1;
      *(int *)(param_1 + 0x79) = (int)lVar26;
      puVar29 = operator_new(lVar26 * 0x10);
      *(undefined4 *)(param_1 + 0x78) = 0;
      param_1[0x77] = (long)puVar29;
      *(undefined4 *)((long)param_1 + 0x3c4) = 0;
      puVar20 = puVar29 + (ulong)*(uint *)(param_1 + 0x79) * 2;
      for (; puVar29 != puVar20; puVar29 = puVar29 + 2) {
        if (puVar29 != (undefined8 *)0x0) {
          *puVar29 = 0xfffffffffffffff8;
        }
      }
      goto LAB_007b5580;
    }
  }
  puVar20 = (undefined8 *)param_1[0x77];
  puVar29 = puVar20 + uVar38 * 2;
  for (; puVar20 != puVar29; puVar20 = puVar20 + 2) {
    *puVar20 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)((long)param_1 + 0x3c4) = 0;
LAB_007b5580:
  plVar25 = param_1 + 0x6c;
  FUN_007c26dc(param_1,0);
  FUN_00ae26ec(plVar25);
  (**(code **)(*(long *)param_1[0x5a] + 0x20))((long *)param_1[0x5a],param_1 + 6);
  if (*(code **)(*(long *)param_1[0x5e] + 0x20) != (code *)&LAB_007acde0) {
    (**(code **)(*(long *)param_1[0x5e] + 0x20))();
  }
  FUN_007b4528(param_1,param_1 + 0x2e);
  lVar26 = param_1[7];
  if (param_1[6] == lVar26) {
    lVar28 = lVar26;
  }
  else {
    lVar26 = param_1[6] + (long)*(int *)(*(long *)(param_1[0x54] + 0xa8) + 0x1c) * 0x128;
    *(byte *)(lVar26 + 0xfd) = *(byte *)(lVar26 + 0xfd) | 2;
    plVar17 = (long *)param_1[0x5a];
    if (*(code **)(*plVar17 + 0x58) == FUN_007b2b00) {
      iVar37 = (int)plVar17[5] + 1;
      *(int *)(plVar17 + 5) = iVar37;
      *(int *)(lVar26 + 0xdc) = iVar37;
      plVar27 = (long *)plVar17[3];
      local_228 = lVar26;
      if (plVar27 == (long *)plVar17[4]) {
        FUN_005e1f14(plVar17 + 2,&local_228);
        lVar26 = param_1[7];
        lVar28 = param_1[6];
      }
      else {
        lVar28 = 0;
        if (plVar27 != (long *)0x0) {
          *plVar27 = lVar26;
          lVar28 = plVar17[3];
        }
        plVar17[3] = lVar28 + 8;
        lVar26 = param_1[7];
        lVar28 = param_1[6];
      }
    }
    else {
      (**(code **)(*plVar17 + 0x58))();
      lVar26 = param_1[7];
      lVar28 = param_1[6];
    }
  }
  lVar26 = lVar26 - lVar28 >> 3;
  uVar38 = lVar26 * 0x14c1bacf914c1bad;
  if (0x1fffffffffffffff < uVar38) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  pvVar15 = (void *)param_1[0x56];
  if ((ulong)(param_1[0x58] - (long)pvVar15 >> 3) < uVar38) {
    sVar21 = param_1[0x57] - (long)pvVar15;
    if (uVar38 == 0) {
      pvVar16 = (void *)0x0;
      uVar38 = 0;
    }
    else {
      uVar38 = lVar26 * -0x59f22983759f2298;
      pvVar16 = operator_new(uVar38);
    }
    if ((long)sVar21 >> 3 != 0) {
      memmove(pvVar16,pvVar15,sVar21);
    }
    if ((void *)param_1[0x56] != (void *)0x0) {
      operator_delete((void *)param_1[0x56]);
    }
    param_1[0x56] = (long)pvVar16;
    param_1[0x57] = (long)pvVar16 + sVar21;
    param_1[0x58] = (long)pvVar16 + uVar38;
  }
  plVar17 = (long *)param_1[0x5a];
LAB_007b56f8:
  if (*(code **)(*plVar17 + 0x40) == (code *)&LAB_007ad120) {
    if (plVar17[2] == plVar17[3]) goto LAB_007b5b64;
  }
  else {
    cVar11 = (**(code **)(*plVar17 + 0x40))(plVar17);
    if (cVar11 != '\0') {
LAB_007b5b64:
      if ((int)param_1[100] == 0) {
        puVar29 = (undefined8 *)param_1[0x56];
        if (puVar29 != (undefined8 *)param_1[0x57]) {
          puVar20 = (undefined8 *)param_1[0x57] + -1;
          if (puVar29 < puVar20) {
            do {
              uVar31 = *puVar29;
              puVar24 = puVar29 + 1;
              *puVar29 = *puVar20;
              puVar19 = puVar20 + -1;
              *puVar20 = uVar31;
              puVar20 = puVar19;
              puVar29 = puVar24;
            } while (puVar24 < puVar19);
          }
        }
        plVar25 = (long *)param_1[0x5a];
        if (*(code **)(*plVar25 + 0x38) != (code *)&LAB_007ad0e4) {
          (**(code **)(*plVar25 + 0x38))(plVar25);
          return;
        }
        pvVar15 = (void *)plVar25[0xf];
        plVar25[6] = 0;
        plVar25[0xd] = plVar25[0xc];
        if (pvVar15 != (void *)plVar25[0x10]) {
          memset(pvVar15,0,(plVar25[0x10] - ((long)pvVar15 + 4) & 0xfffffffffffffffcU) + 4);
        }
        return;
      }
    }
  }
  plVar17 = (long *)param_1[0x5a];
  if (*(code **)(*plVar17 + 0x40) == (code *)&LAB_007ad120) {
    cVar11 = plVar17[2] == plVar17[3];
  }
  else {
    cVar11 = (**(code **)(*plVar17 + 0x40))();
  }
  puVar18 = (ulong *)0x0;
  if (cVar11 == '\0') {
    puVar18 = (ulong *)(**(code **)(*(long *)param_1[0x5a] + 0x60))((long *)param_1[0x5a]);
  }
  local_220 = puVar18;
  local_1f0 = &local_220;
  local_1e8 = param_1;
  FUN_007b4c88(&local_1f0);
  puVar18 = local_220;
  if (local_220 == (ulong *)0x0) {
    puVar18 = (ulong *)param_1[99];
    puVar42 = puVar18 + *(uint *)(param_1 + 100);
    if (puVar18 != puVar42) {
      do {
        local_c0 = (ulong *)*puVar18;
        lVar26 = param_1[0x69];
        if ((int)param_1[0x6b] == 0) {
          lVar28 = 0;
LAB_007b604c:
          puVar29 = (undefined8 *)FUN_007b3dcc(param_1 + 0x69,&local_c0,&local_c0,lVar28);
          lVar26 = 0;
          puVar45 = (uint *)(puVar29 + 3);
          *puVar29 = local_c0;
          *(undefined4 *)(puVar29 + 2) = 0;
          puVar29[1] = puVar45;
          *(undefined4 *)((long)puVar29 + 0x14) = 4;
        }
        else {
          uVar14 = (int)param_1[0x6b] - 1;
          uVar12 = ((uint)((ulong)local_c0 >> 4) & 0xfffffff ^ (uint)local_c0 >> 9) & uVar14;
          lVar28 = lVar26 + (ulong)uVar12 * 0x28;
          puVar36 = *(ulong **)(lVar26 + (ulong)uVar12 * 0x28);
          lVar35 = lVar28;
          if (local_c0 != puVar36) {
            if (puVar36 != (ulong *)&DAT_fffffffffffffff8) {
              iVar37 = 1;
              lVar28 = 0;
              do {
                if ((lVar28 == 0) && (puVar36 == (ulong *)&DAT_fffffffffffffff0)) {
                  lVar28 = lVar35;
                }
                uVar12 = uVar12 + iVar37 & uVar14;
                iVar37 = iVar37 + 1;
                lVar35 = lVar26 + (ulong)uVar12 * 0x28;
                puVar36 = *(ulong **)(lVar26 + (ulong)uVar12 * 0x28);
                if (local_c0 == puVar36) goto LAB_007b5d40;
              } while (puVar36 != (ulong *)&DAT_fffffffffffffff8);
              if (lVar28 == 0) {
                lVar28 = lVar35;
              }
            }
            goto LAB_007b604c;
          }
LAB_007b5d40:
          puVar45 = *(uint **)(lVar35 + 8);
          lVar26 = (ulong)*(uint *)(lVar35 + 0x10) << 2;
        }
        puVar1 = (uint *)((long)puVar45 + lVar26);
        plVar17 = (long *)0x0;
        if (puVar1 != puVar45) {
          uVar12 = 0xffffffff;
          do {
            uVar14 = *puVar45;
            plVar27 = *(long **)(param_1[0x62] + (ulong)uVar14 * 8);
            if ((*(byte *)((long)plVar27 + 0x104) >> 1 & 1) == 0) {
              FUN_00ae1a9c(plVar27);
              if (*(uint *)((long)plVar27 + 0x10c) < uVar12) {
                plVar27 = *(long **)(param_1[0x62] + (ulong)uVar14 * 8);
                if ((*(byte *)((long)plVar27 + 0x104) >> 1 & 1) == 0) {
                  FUN_00ae1a9c(plVar27);
                  uVar14 = *(uint *)((long)plVar27 + 0x10c);
                }
                else {
                  uVar14 = *(uint *)((long)plVar27 + 0x10c);
                }
                goto LAB_007b5d84;
              }
            }
            else {
              uVar14 = *(uint *)((long)plVar27 + 0x10c);
              if (uVar14 < uVar12) {
LAB_007b5d84:
                plVar17 = plVar27;
                uVar12 = uVar14;
              }
            }
            puVar45 = puVar45 + 1;
          } while (puVar1 != puVar45);
        }
        cVar11 = FUN_00ae305c(plVar25,local_c0,plVar17);
        if (cVar11 == '\0') {
          plVar27 = *(long **)(param_1[0x57] + -8);
          param_1[0x57] = (long)(param_1[0x57] + -8);
          if ((*(byte *)((long)plVar27 + 0x104) >> 1 & 1) == 0) goto LAB_007b6470;
LAB_007b61ac:
          *(undefined4 *)(param_1 + 0x5f) = *(undefined4 *)((long)plVar27 + 0x10c);
          puVar18 = (ulong *)plVar27[4];
          puVar42 = puVar18 + (ulong)*(uint *)(plVar27 + 5) * 2;
          local_210 = plVar27;
          if (puVar18 == puVar42) goto LAB_007b62c8;
          do {
            plVar27 = local_210;
            do {
              uVar38 = *puVar18 & 0xfffffffffffffff8;
              bVar3 = *(byte *)(uVar38 + 0xfd);
              if (((bVar3 >> 1 & 1) != 0) &&
                 (*(byte *)(uVar38 + 0xfd) = bVar3 & 0xfd, (bVar3 & 1) == 0)) {
                plVar43 = (long *)param_1[0x5a];
                if (*(code **)(*plVar43 + 0x68) == FUN_007b4330) {
                  local_208 = uVar38;
                  puVar29 = (undefined8 *)FUN_005e5d90(plVar43[2],plVar43[3],&local_208,0);
                  lVar26 = plVar43[3];
                  if (puVar29 != (undefined8 *)(lVar26 + -8)) {
                    uVar31 = *puVar29;
                    *puVar29 = *(undefined8 *)(lVar26 + -8);
                    *(undefined8 *)(lVar26 + -8) = uVar31;
                    puVar29 = (undefined8 *)(plVar43[3] + -8);
                  }
                  plVar43[3] = (long)puVar29;
                  *(undefined4 *)(local_208 + 0xdc) = 0;
                }
                else {
                  (**(code **)(*plVar43 + 0x68))(plVar43,uVar38);
                }
              }
              *(int *)(uVar38 + 0xec) = *(int *)(uVar38 + 0xec) + 1;
              if ((((*puVar18 >> 1 & 3) == 0) && ((uint)puVar18[1] != 0)) &&
                 (*(long **)(param_1[0x62] + (ulong)(uint)puVar18[1] * 8) == local_210)) {
                *(int *)((long)param_1 + 0x304) = *(int *)((long)param_1 + 0x304) + -1;
                *(undefined8 *)(param_1[0x61] + (ulong)(uint)puVar18[1] * 8) = 0;
                *(undefined8 *)(param_1[0x62] + (ulong)(uint)puVar18[1] * 8) = 0;
                FUN_007b2e08(param_1,(int)puVar18[1]);
              }
              puVar18 = puVar18 + 2;
            } while (puVar42 != puVar18);
LAB_007b62c8:
            do {
              lVar28 = *local_210;
              uVar12 = *(uint *)(param_1[3] + 0x10);
              lVar26 = (ulong)uVar12 * 8;
              if (lVar28 != 0) {
                do {
                  if ((*(short *)(lVar28 + 0x18) < 0) &&
                     (~(int)*(short *)(lVar28 + 0x18) == *(uint *)(param_1[2] + 0x24))) {
                    uVar14 = *(uint *)(param_1 + 0x79);
                    lVar35 = param_1[0x77];
                    if (uVar14 == 0) {
LAB_007b67bc:
                      uVar14 = uVar14 * 2;
LAB_007b67c4:
                      FUN_007b438c(param_1 + 0x77,uVar14);
                      FUN_007b3c70(param_1 + 0x77,&local_210,&local_70);
                      iVar37 = (int)param_1[0x78] + 1;
                      puVar18 = local_70;
LAB_007b65cc:
                      *(int *)(param_1 + 0x78) = iVar37;
                      if (*puVar18 != 0xfffffffffffffff8) {
                        *(int *)((long)param_1 + 0x3c4) = *(int *)((long)param_1 + 0x3c4) + -1;
                      }
                      *puVar18 = (ulong)local_210;
                      uVar38 = 0;
                      puVar18[1] = 0;
                    }
                    else {
                      uVar38 = (ulong)(uVar14 - 1 &
                                      ((uint)((ulong)local_210 >> 4) & 0xfffffff ^
                                      (uint)local_210 >> 9));
                      puVar18 = (ulong *)(lVar35 + uVar38 * 0x10);
                      plVar43 = *(long **)(lVar35 + uVar38 * 0x10);
                      puVar42 = puVar18;
                      if (local_210 != plVar43) {
                        if (plVar43 != (long *)&DAT_fffffffffffffff8) {
                          iVar37 = 1;
                          puVar18 = (ulong *)0x0;
                          do {
                            if ((puVar18 == (ulong *)0x0) &&
                               (plVar43 == (long *)&DAT_fffffffffffffff0)) {
                              puVar18 = puVar42;
                            }
                            uVar46 = (int)uVar38 + iVar37;
                            iVar37 = iVar37 + 1;
                            uVar38 = (ulong)(uVar46 & uVar14 - 1);
                            puVar42 = (ulong *)(lVar35 + uVar38 * 0x10);
                            plVar43 = *(long **)(lVar35 + uVar38 * 0x10);
                            if (local_210 == plVar43) goto LAB_007b6574;
                          } while (plVar43 != (long *)&DAT_fffffffffffffff8);
                          if (puVar18 == (ulong *)0x0) {
                            puVar18 = puVar42;
                          }
                        }
                        iVar37 = (int)param_1[0x78] + 1;
                        if (uVar14 * 3 <= (uint)(iVar37 * 4)) goto LAB_007b67bc;
                        if ((uVar14 - *(int *)((long)param_1 + 0x3c4)) - iVar37 <= uVar14 >> 3)
                        goto LAB_007b67c4;
                        goto LAB_007b65cc;
                      }
LAB_007b6574:
                      uVar38 = puVar42[1];
                    }
                    *(int *)((long)param_1 + 0x304) = *(int *)((long)param_1 + 0x304) + 1;
                    *(long **)(param_1[0x61] + lVar26) = local_210;
                    *(ulong *)(param_1[0x62] + lVar26) = uVar38;
                  }
                } while ((*(ushort *)(lVar28 + 0x38) != 0) &&
                        (plVar43 = (long *)(lVar28 + 0x20),
                        lVar35 = (ulong)(*(ushort *)(lVar28 + 0x38) - 1) * 0x28,
                        lVar28 = *(long *)(*plVar43 + lVar35),
                        *(char *)(*(long *)(lVar28 + 0x28) +
                                 (ulong)*(uint *)(*plVar43 + lVar35 + 8) * 0x10) == 'x'));
              }
              if ((*(long **)(param_1[0x62] + lVar26) == local_210) &&
                 (lVar28 = *local_210, lVar28 != 0)) {
                do {
                  if ((*(short *)(lVar28 + 0x18) < 0) &&
                     (~(int)*(short *)(lVar28 + 0x18) == *(uint *)(param_1[2] + 0x28))) {
                    *(int *)((long)param_1 + 0x304) = *(int *)((long)param_1 + 0x304) + -1;
                    *(undefined8 *)(param_1[0x61] + lVar26) = 0;
                    *(undefined8 *)(param_1[0x62] + lVar26) = 0;
                    FUN_007b2e08(param_1,(ulong)uVar12);
                  }
                } while ((*(ushort *)(lVar28 + 0x38) != 0) &&
                        (plVar43 = (long *)(lVar28 + 0x20),
                        lVar35 = (ulong)(*(ushort *)(lVar28 + 0x38) - 1) * 0x28,
                        lVar28 = *(long *)(*plVar43 + lVar35),
                        *(char *)(*(long *)(lVar28 + 0x28) +
                                 (ulong)*(uint *)(*plVar43 + lVar35 + 8) * 0x10) == 'x'));
              }
              puVar18 = (ulong *)local_210[0xe];
              puVar42 = puVar18 + (ulong)*(uint *)(local_210 + 0xf) * 2;
              plVar43 = local_210;
              if (puVar18 != puVar42) {
                do {
                  if ((*puVar18 >> 1 & 3) == 0) {
                    uVar12 = (uint)puVar18[1];
                    if (uVar12 != 0) {
                      lVar26 = (ulong)uVar12 * 8;
                      if (*(long *)(param_1[0x61] + (ulong)uVar12 * 8) == 0) {
                        *(int *)((long)param_1 + 0x304) = *(int *)((long)param_1 + 0x304) + 1;
                      }
                      *(long **)(param_1[0x61] + (ulong)uVar12 * 8) = plVar43;
                      if (*(long *)(param_1[0x62] + (ulong)uVar12 * 8) == 0) {
                        *(ulong *)(param_1[0x62] + (ulong)uVar12 * 8) =
                             *puVar18 & 0xfffffffffffffff8;
                        puVar36 = (ulong *)local_210[0xe];
                        puVar40 = puVar36 + (ulong)*(uint *)(local_210 + 0xf) * 2;
                        plVar43 = local_210;
                        if (puVar36 == puVar40) goto LAB_007b6394;
                        do {
                          if ((((*puVar36 >> 1 & 3) == 0) && ((uint)puVar36[1] != 0)) &&
                             (uVar12 == (uint)puVar36[1])) {
                            uVar38 = *puVar36 & 0xfffffffffffffff8;
                            if ((*(byte *)(uVar38 + 0x104) >> 1 & 1) == 0) {
                              FUN_00ae1a9c(uVar38);
                            }
                            uVar14 = *(uint *)(uVar38 + 0x10c);
                            lVar28 = *(long *)(param_1[0x62] + lVar26);
                            if ((*(byte *)(lVar28 + 0x104) >> 1 & 1) == 0) {
                              FUN_00ae1a9c(lVar28);
                            }
                            if (uVar14 < *(uint *)(lVar28 + 0x10c)) {
                              *(ulong *)(param_1[0x62] + lVar26) = *puVar36 & 0xfffffffffffffff8;
                            }
                          }
                          puVar36 = puVar36 + 2;
                        } while (puVar40 != puVar36);
                      }
                      plVar43 = local_210;
                    }
                  }
LAB_007b6394:
                  puVar18 = puVar18 + 2;
                } while (puVar42 != puVar18);
              }
              if ((*(byte *)((long)plVar43 + 0x104) >> 1 & 1) == 0) {
                FUN_00ae1a9c(plVar43);
                plVar47 = local_210;
                if (*(uint *)((long)plVar43 + 0x10c) < *(uint *)((long)param_1 + 0x2fc)) {
                  if ((*(byte *)((long)local_210 + 0x104) >> 1 & 1) != 0) {
                    uVar12 = *(uint *)((long)local_210 + 0x10c);
                    plVar43 = local_210;
                    goto LAB_007b64c8;
                  }
                  FUN_00ae1a9c(local_210);
                  *(undefined4 *)((long)param_1 + 0x2fc) = *(undefined4 *)((long)plVar47 + 0x10c);
                  plVar47 = local_210;
                }
              }
              else {
                uVar12 = *(uint *)((long)plVar43 + 0x10c);
                plVar47 = plVar43;
                if (uVar12 < *(uint *)((long)param_1 + 0x2fc)) {
LAB_007b64c8:
                  *(uint *)((long)param_1 + 0x2fc) = uVar12;
                  plVar47 = plVar43;
                }
              }
              FUN_00ae18c8(plVar47);
              bVar3 = *(byte *)((long)local_210 + 0xfd) & 0xfb;
              *(byte *)((long)local_210 + 0xfd) = bVar3 | 2;
              if (DAT_013e5a70 == 0) {
                plVar43 = (long *)param_1[0x5a];
                if (*(char *)((long)plVar43 + 0xc) == '\0') goto LAB_007b6610;
                *(byte *)((long)local_210 + 0xfd) = bVar3 | 3;
                puVar29 = (undefined8 *)param_1[0x5c];
                if (puVar29 == (undefined8 *)param_1[0x5d]) {
                  FUN_005e1f14(param_1 + 0x5b,&local_210);
                }
                else {
                  lVar26 = 0;
                  if (puVar29 != (undefined8 *)0x0) {
                    *puVar29 = local_210;
                    lVar26 = param_1[0x5c];
                  }
                  param_1[0x5c] = lVar26 + 8;
                }
              }
              else {
                plVar43 = (long *)param_1[0x5a];
LAB_007b6610:
                if (*(code **)(*plVar43 + 0x58) == FUN_007b2b00) {
                  local_200 = local_210;
                  iVar37 = (int)plVar43[5] + 1;
                  *(int *)(plVar43 + 5) = iVar37;
                  *(int *)((long)local_210 + 0xdc) = iVar37;
                  puVar29 = (undefined8 *)plVar43[3];
                  if (puVar29 == (undefined8 *)plVar43[4]) {
                    FUN_005e1f14(plVar43 + 2,&local_200);
                  }
                  else {
                    lVar26 = 0;
                    if (puVar29 != (undefined8 *)0x0) {
                      *puVar29 = local_210;
                      lVar26 = plVar43[3];
                    }
                    plVar43[3] = lVar26 + 8;
                  }
                }
                else {
                  (**(code **)(*plVar43 + 0x58))();
                }
              }
              (**(code **)(*(long *)param_1[0x5a] + 0x80))((long *)param_1[0x5a],local_210);
              *(int *)(param_1[0x5a] + 8) = (int)param_1[0x5f];
              if (plVar27 == plVar17) {
                plVar27 = (long *)param_1[0x5e];
                if (*(code **)(*plVar27 + 0x20) != (code *)&LAB_007acde0) {
                  (**(code **)(*plVar27 + 0x20))();
                  plVar27 = (long *)param_1[0x5e];
                }
                plVar43 = (long *)param_1[0x57];
                uVar14 = (uint)((long)plVar43 - param_1[0x56] >> 3);
                uVar12 = *(uint *)(plVar27 + 1);
                if (uVar14 < *(uint *)(plVar27 + 1)) {
                  uVar12 = uVar14;
                }
                if (uVar12 == 0) goto LAB_007b68c8;
                plVar27 = plVar43 + -(ulong)uVar12;
                lVar26 = *plVar27;
                if ((*(byte *)(lVar26 + 0x104) >> 1 & 1) == 0) {
                  FUN_00ae1a9c(lVar26);
                  plVar43 = (long *)param_1[0x57];
                }
                uVar12 = *(uint *)(lVar26 + 0x10c);
                if (plVar27 == plVar43) goto LAB_007b68c8;
                goto LAB_007b6864;
              }
              plVar27 = *(long **)(param_1[0x57] + -8);
              param_1[0x57] = (long)(param_1[0x57] + -8);
              if ((*(byte *)((long)plVar27 + 0x104) >> 1 & 1) != 0) goto LAB_007b61ac;
LAB_007b6470:
              FUN_00ae1a9c(plVar27);
              *(undefined4 *)(param_1 + 0x5f) = *(undefined4 *)((long)plVar27 + 0x10c);
              puVar18 = (ulong *)plVar27[4];
              puVar42 = puVar18 + (ulong)*(uint *)(plVar27 + 5) * 2;
              local_210 = plVar27;
            } while (puVar18 == puVar42);
          } while( true );
        }
        puVar18 = puVar18 + 1;
      } while (puVar42 != puVar18);
      puVar18 = local_220;
      if (local_220 != (ulong *)0x0) goto LAB_007b5778;
      goto LAB_007b5dc8;
    }
    goto LAB_007b5dd0;
  }
  goto LAB_007b5778;
LAB_007b6864:
  do {
    lVar26 = *plVar27;
    if ((*(byte *)(lVar26 + 0x104) >> 1 & 1) == 0) goto LAB_007b689c;
    while (uVar12 < *(uint *)(lVar26 + 0x10c)) {
      while( true ) {
        if (*(code **)(*(long *)param_1[0x5e] + 0x58) != (code *)&LAB_007acde8) {
          (**(code **)(*(long *)param_1[0x5e] + 0x58))();
        }
        uVar12 = uVar12 + 1;
        if ((*(byte *)(lVar26 + 0x104) >> 1 & 1) != 0) break;
LAB_007b689c:
        FUN_00ae1a9c(lVar26);
        if (*(uint *)(lVar26 + 0x10c) <= uVar12) goto LAB_007b68b0;
      }
    }
LAB_007b68b0:
    plVar27 = plVar27 + 1;
    FUN_007ad428(param_1 + 0x5e,lVar26);
  } while (plVar43 != plVar27);
LAB_007b68c8:
  if (DAT_013e5a70 == 0) {
    FUN_007b2b5c(param_1);
  }
  do {
    cVar11 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0x13ba5f8,0x10);
    if (bVar7) {
      cVar11 = ExclusiveMonitorsStatus();
      DAT_013ba5f8 = DAT_013ba5f8 + 1;
    }
  } while (cVar11 != '\0');
  if (DAT_013ba5fc == '\0') {
    FUN_01002ae4();
    bVar3 = *(byte *)((long)plVar17 + 0xfd);
  }
  else {
    bVar3 = *(byte *)((long)plVar17 + 0xfd);
  }
  if (((bVar3 >> 1 & 1) != 0) && (*(byte *)((long)plVar17 + 0xfd) = bVar3 & 0xfd, (bVar3 & 1) == 0))
  {
    (**(code **)(*(long *)param_1[0x5a] + 0x68))((long *)param_1[0x5a],plVar17);
  }
  local_70 = (ulong *)((ulong)plVar17 | 6);
  local_64 = 0;
  local_68 = 3;
  FUN_007ad1e0(param_1,local_c0,&local_70);
  if (((*(byte *)((long)local_c0 + 0xfd) >> 1 & 1) == 0) || (*(int *)((long)local_c0 + 0xdc) == 0))
  {
    local_220 = (ulong *)(**(code **)(*(long *)param_1[0x5a] + 0x60))((long *)param_1[0x5a]);
  }
  else {
    (**(code **)(*(long *)param_1[0x5a] + 0x68))((long *)param_1[0x5a]);
    local_220 = local_c0;
  }
  FUN_007b4c88(&local_1f0);
  puVar18 = local_220;
  if (local_220 == (ulong *)0x0) {
LAB_007b5dc8:
    puVar18 = (ulong *)param_1[99];
LAB_007b5dd0:
    local_218 = *puVar18;
    lVar26 = FUN_007b3108(param_1 + 0x69,&local_218);
    uVar12 = **(uint **)(lVar26 + 8);
    puVar42 = *(ulong **)(param_1[0x61] + (ulong)uVar12 * 8);
    uVar14 = (uint)*(short *)(*puVar42 + 0x18);
    if (uVar14 == 0x30) {
      lVar26 = 0x10;
    }
    else {
      lVar26 = *(long *)(param_1[2] + 8) + (ulong)~uVar14 * 0x40;
      puVar30 = *(ushort **)(lVar26 + 0x20);
      uVar38 = (ulong)*(byte *)(lVar26 + 4);
      uVar14 = (uint)*puVar30;
      if (uVar14 == 0) {
        lVar26 = uVar38 << 4;
      }
      else {
        do {
          if (uVar12 == uVar14) break;
          puVar30 = puVar30 + 1;
          uVar38 = (ulong)((int)uVar38 + 1);
          uVar14 = (uint)*puVar30;
        } while (uVar14 != 0);
        lVar26 = uVar38 << 4;
      }
    }
    uVar38 = FUN_00b37160(param_1[3],uVar12,*(undefined1 *)(*(long *)(*puVar42 + 0x28) + lVar26));
    pcVar33 = *(code **)(*(long *)param_1[3] + 0xa0);
    local_2c8 = uVar38;
    if ((pcVar33 == (code *)&LAB_005bb258) ||
       (local_2c8 = (*pcVar33)((long *)param_1[3],uVar38), uVar38 == local_2c8)) {
LAB_007b5e90:
      lVar26 = param_1[7];
      lVar28 = param_1[6];
      local_b8 = (ulong *)0x200000000;
      local_c0 = local_b0;
      plVar17 = (long *)FUN_007bfe3c(param_1,0);
      if ((uint)((int)(lVar26 - lVar28 >> 3) * -0x6eb3e453) <= *(uint *)(plVar17 + 0x1b)) {
        FUN_00ae26ec(plVar25);
      }
      plVar17[0x24] = uVar38;
      plVar17[0x23] = local_2c8;
      lVar26 = param_1[7];
      lVar28 = param_1[6];
      local_1d0 = plVar17;
      puVar18 = (ulong *)FUN_007bfe3c(param_1,0);
      if ((uint)((int)(lVar26 - lVar28 >> 3) * -0x6eb3e453) <= (uint)puVar18[0x1b]) {
        FUN_00ae26ec(plVar25);
      }
      puVar18[0x24] = local_2c8;
      puVar18[0x23] = uVar38;
      local_68 = 0;
      local_64 = 4;
      puVar36 = (ulong *)puVar42[0xe];
      puVar40 = puVar36 + (ulong)(uint)puVar42[0xf] * 2;
      local_1b0 = puVar18;
      if (puVar36 == puVar40) {
        lVar26 = 0;
        local_70 = local_60;
      }
      else {
        local_70 = local_60;
        do {
          uVar38 = *puVar36;
          if (((uVar38 >> 1 & 3) != 3) || ((int)puVar36[1] != 3)) {
            puVar18 = (ulong *)(uVar38 & 0xfffffffffffffff8);
            if ((*(byte *)((long)puVar18 + 0xfd) >> 2 & 1) == 0) {
              local_110 = (ulong *)((ulong)local_1d0 | 6);
              local_108 = 3;
              FUN_007ad1e0(param_1,puVar18,&local_110);
            }
            else {
              local_158 = puVar36[1];
              local_160 = (ulong *)((ulong)local_1b0 | uVar38 & 7);
              FUN_007ad1e0(param_1,puVar18,&local_160);
              local_108 = *puVar36;
              local_100[0] = puVar36[1];
              local_110 = puVar18;
              FUN_007a8c1c(&local_70,&local_110);
            }
          }
          puVar36 = puVar36 + 2;
        } while (puVar40 != puVar36);
        lVar26 = (ulong)local_68 * 0x18;
      }
      puVar36 = (ulong *)((long)local_70 + lVar26);
      for (puVar18 = local_70; puVar36 != puVar18; puVar18 = puVar18 + 3) {
        uVar38 = *puVar18;
        FUN_00ae1d44(plVar25,uVar38,puVar18[1] & 0xfffffffffffffff8);
        FUN_00ae31b8(uVar38,puVar18 + 1,1);
      }
      local_160 = (ulong *)((ulong)puVar42 & 0xfffffffffffffff9);
      local_158 = (ulong)CONCAT24(*(undefined2 *)((long)puVar42 + 0xfa),uVar12);
      FUN_007ad1e0(param_1,local_1d0,&local_160);
      local_110 = (ulong *)((ulong)local_1d0 & 0xfffffffffffffff9);
      local_108 = (ulong)*(ushort *)((long)local_1d0 + 0xfa) << 0x20;
      FUN_007ad1e0(param_1,local_1b0,&local_110);
      (**(code **)(*(long *)param_1[0x5a] + 0x30))((long *)param_1[0x5a],puVar42);
      (**(code **)(*(long *)param_1[0x5a] + 0x28))((long *)param_1[0x5a],local_1d0);
      (**(code **)(*(long *)param_1[0x5a] + 0x28))((long *)param_1[0x5a],local_1b0);
      FUN_007a8bc0(&local_c0,&local_1d0);
      FUN_007a8bc0(&local_c0,&local_1b0);
      do {
        cVar11 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(0x13ba5b8,0x10);
        if (bVar7) {
          cVar11 = ExclusiveMonitorsStatus();
          DAT_013ba5b8 = DAT_013ba5b8 + 1;
        }
      } while (cVar11 != '\0');
      if (DAT_013ba5bc == '\0') {
        FUN_01002ae4();
      }
      if (local_70 != local_60) {
        free(local_70);
      }
      local_64 = 0;
      local_70 = (ulong *)(*local_c0 | 6);
      local_68 = 3;
      FUN_007ad1e0(param_1,local_218,&local_70);
      puVar18 = (ulong *)local_c0[((ulong)local_b8 & 0xffffffff) - 1];
      puVar42 = local_c0;
      if (local_c0 != local_b0) {
LAB_007b7454:
        free(puVar42);
      }
    }
    else {
      uVar41 = *puVar42;
      if (uVar41 == 0) {
LAB_007b6ca4:
        if (local_2c8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Can\'t handle live physical register dependency!",1);
        }
        goto LAB_007b5e90;
      }
      if ((*(ushort *)(uVar41 + 0x38) != 0) &&
         (lVar26 = (ulong)(*(ushort *)(uVar41 + 0x38) - 1) * 0x28,
         *(char *)(*(long *)(*(long *)(*(long *)(uVar41 + 0x20) + lVar26) + 0x28) +
                  (ulong)*(uint *)(*(long *)(uVar41 + 0x20) + lVar26 + 8) * 0x10) == 'x')) {
        pcVar33 = *(code **)(*(long *)param_1[2] + 0x1d0);
        if ((pcVar33 == (code *)&LAB_0066169c) ||
           (cVar11 = (*pcVar33)((long *)param_1[2],uVar41), cVar11 == '\0')) goto LAB_007b6ca4;
      }
      if (*(ushort *)(uVar41 + 0x3a) != 0) {
        pcVar34 = *(char **)(uVar41 + 0x28);
        cVar11 = *pcVar34;
        if (cVar11 != 'x') {
          bVar7 = false;
          pcVar2 = pcVar34 + ((ulong)(*(ushort *)(uVar41 + 0x3a) - 1) + 1) * 0x10;
          do {
            pcVar34 = pcVar34 + 0x10;
            if (cVar11 == '\x01') {
              bVar7 = true;
            }
            if (pcVar34 == pcVar2) {
              plVar17 = *(long **)(uVar41 + 0x20);
              plVar27 = plVar17 + (ulong)*(ushort *)(uVar41 + 0x38) * 5;
              if (plVar17 == plVar27) goto LAB_007b6d94;
              goto LAB_007b6d50;
            }
            cVar11 = *pcVar34;
          } while (cVar11 != 'x');
        }
        goto LAB_007b6ca4;
      }
      plVar17 = *(long **)(uVar41 + 0x20);
      bVar7 = false;
      plVar27 = plVar17 + (ulong)*(ushort *)(uVar41 + 0x38) * 5;
      if (plVar17 == plVar27) {
LAB_007b70c0:
        lVar26 = param_1[7];
        lVar28 = param_1[6];
        puVar18 = (ulong *)FUN_007c0610(param_1,puVar42);
        if ((uint)((int)(lVar26 - lVar28 >> 3) * -0x6eb3e453) <= (uint)puVar18[0x1b]) {
          FUN_00ae26ec(plVar25);
        }
        puVar36 = (ulong *)puVar42[4];
        puVar40 = puVar36 + (ulong)(uint)puVar42[5] * 2;
        for (; puVar36 != puVar40; puVar36 = puVar36 + 2) {
          if (((*puVar36 >> 1 & 3) != 3) || ((int)puVar36[1] != 3)) {
            FUN_00ae2fc4(plVar25,puVar18,*puVar36 & 0xfffffffffffffff8);
            FUN_00ae15c0(puVar18,puVar36,1);
          }
        }
        local_68 = 0;
        local_64 = 4;
        puVar36 = (ulong *)puVar42[0xe];
        puVar40 = puVar36 + (ulong)(uint)puVar42[0xf] * 2;
        if (puVar36 == puVar40) {
          lVar26 = 0;
          local_70 = local_60;
        }
        else {
          local_70 = local_60;
          do {
            uVar38 = *puVar36;
            if ((((uVar38 >> 1 & 3) != 3) || ((int)puVar36[1] != 3)) &&
               (puVar44 = (ulong *)(uVar38 & 0xfffffffffffffff8),
               (*(byte *)((long)puVar44 + 0xfd) >> 2 & 1) != 0)) {
              local_108 = puVar36[1];
              local_110 = (ulong *)((ulong)puVar18 | uVar38 & 7);
              FUN_00ae2fc4(plVar25,puVar44,(ulong)puVar18 & 0xfffffffffffffff8);
              FUN_00ae15c0(puVar44,&local_110,1);
              uVar14 = local_68;
              local_110 = (ulong *)((ulong)puVar42 | (ulong)local_110 & 7);
              local_b0[0] = local_108;
              local_b8 = local_110;
              if (local_68 < local_64) {
                uVar38 = (ulong)local_68;
              }
              else {
                uVar38 = (ulong)local_64 + 2;
                uVar41 = uVar38 | uVar38 >> 1;
                uVar41 = uVar41 | uVar41 >> 2;
                uVar41 = uVar41 | uVar41 >> 4;
                uVar41 = uVar41 | uVar41 >> 8;
                local_160 = (ulong *)((uVar41 | uVar41 >> 0x10 | uVar38 >> 0x20) + 1);
                if (local_160 < (ulong *)0x100000000) {
                  uVar46 = (uint)local_160;
                  sVar21 = (long)local_160 * 0x18;
                }
                else {
                  uVar46 = 0xffffffff;
                  sVar21 = 0x17ffffffe8;
                  local_160 = (ulong *)0xffffffff;
                }
                puVar22 = malloc(sVar21);
                if (puVar22 == (ulong *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar14 = local_68;
                }
                uVar38 = (ulong)uVar14;
                puVar8 = puVar22;
                for (puVar9 = local_70; puVar9 != local_70 + uVar38 * 3; puVar9 = puVar9 + 3) {
                  if (puVar8 != (ulong *)0x0) {
                    uVar41 = puVar9[1];
                    *puVar8 = *puVar9;
                    puVar8[1] = uVar41;
                    puVar8[2] = puVar9[2];
                  }
                  puVar8 = puVar8 + 3;
                }
                if (local_70 != local_60) {
                  free(local_70);
                  uVar38 = (ulong)local_68;
                  uVar14 = local_68;
                }
                local_70 = puVar22;
                local_64 = uVar46;
              }
              puVar22 = local_70 + uVar38 * 3;
              if (puVar22 != (ulong *)0x0) {
                *puVar22 = (ulong)puVar44;
                puVar22[1] = (ulong)local_b8;
                puVar22[2] = local_b0[0];
                uVar14 = local_68;
                local_c0 = puVar44;
              }
              local_68 = uVar14 + 1;
            }
            puVar36 = puVar36 + 2;
          } while (puVar40 != puVar36);
          lVar26 = (ulong)local_68 * 0x18;
        }
        puVar40 = (ulong *)((long)local_70 + lVar26);
        for (puVar36 = local_70; puVar40 != puVar36; puVar36 = puVar36 + 3) {
          uVar38 = *puVar36;
          FUN_00ae1d44(plVar25,uVar38,puVar36[1] & 0xfffffffffffffff8);
          FUN_00ae31b8(uVar38,puVar36 + 1,1);
        }
        plVar17 = (long *)param_1[0x5a];
        if (*(code **)(*plVar17 + 0x30) == (code *)&LAB_007af1c8) {
          *(undefined4 *)(plVar17[0xc] + (ulong)(uint)puVar42[0x1b] * 4) = 0;
          if (*(int *)(plVar17[0xc] + (ulong)(uint)puVar42[0x1b] * 4) == 0) {
            FUN_007af030(puVar42,plVar17 + 0xc);
          }
        }
        else {
          (**(code **)(*plVar17 + 0x30))(plVar17,puVar42);
        }
        (**(code **)(*(long *)param_1[0x5a] + 0x28))((long *)param_1[0x5a],puVar18);
        do {
          cVar11 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x13ba5d8,0x10);
          if (bVar7) {
            cVar11 = ExclusiveMonitorsStatus();
            DAT_013ba5d8 = DAT_013ba5d8 + 1;
          }
        } while (cVar11 != '\0');
        if (DAT_013ba5dc == '\0') {
          FUN_01002ae4();
        }
        puVar42 = local_70;
        if (local_70 == local_60) goto LAB_007b7458;
        goto LAB_007b7454;
      }
LAB_007b6d50:
      do {
        if (*(char *)(*(long *)(*plVar17 + 0x28) + (ulong)*(uint *)(plVar17 + 1) * 0x10) == 'x') {
          pcVar33 = *(code **)(*(long *)param_1[2] + 0x1d0);
          if ((pcVar33 == (code *)&LAB_0066169c) ||
             (cVar11 = (*pcVar33)((long *)param_1[2],uVar41), cVar11 == '\0')) goto LAB_007b6ca4;
        }
        plVar17 = plVar17 + 5;
      } while (plVar27 != plVar17);
LAB_007b6d94:
      if (!bVar7) goto LAB_007b70c0;
      local_1d0 = local_1c0;
      local_1c8 = 0;
      local_1c4 = 2;
      pcVar33 = *(code **)(*(long *)param_1[2] + 0x210);
      if (pcVar33 == (code *)&LAB_006616dc) goto LAB_007b6ca4;
      cVar11 = (*pcVar33)((long *)param_1[2],param_1[0x54],*puVar42,&local_1d0);
      if ((cVar11 == '\0') || (local_1c8 == 3)) {
        puVar18 = (ulong *)0x0;
        if (local_1d0 == local_1c0) goto LAB_007b6ca4;
LAB_007b70ac:
        free(local_1d0);
        if (puVar18 == (ulong *)0x0) goto LAB_007b6ca4;
      }
      else {
        lVar26 = *local_1d0;
        uVar4 = *(ushort *)(*puVar42 + 0x3a);
        lVar28 = local_1d0[1];
        uVar5 = *(ushort *)(lVar28 + 0x3a);
        if (*(int *)(lVar26 + 0x1c) == -1) {
          lVar35 = param_1[7];
          lVar32 = param_1[6];
          uVar41 = FUN_007bfe3c(param_1,lVar26);
          uVar14 = *(uint *)(uVar41 + 0xd8);
          if ((uint)((int)(lVar35 - lVar32 >> 3) * -0x6eb3e453) <= uVar14) {
            FUN_00ae26ec(plVar25);
            uVar14 = *(uint *)(uVar41 + 0xd8);
          }
          *(uint *)(lVar26 + 0x1c) = uVar14;
          bVar7 = true;
          FUN_007badb8(param_1,uVar41);
          (**(code **)(*param_1 + 0x48))(param_1,uVar41);
          lVar35 = param_1[6];
LAB_007b6e38:
          if (*(int *)(lVar28 + 0x1c) == -1) {
            lVar32 = param_1[7];
            puVar18 = (ulong *)FUN_007bfe3c(param_1,lVar28);
            uVar14 = (uint)puVar18[0x1b];
            if ((uint)((int)(lVar32 - lVar35 >> 3) * -0x6eb3e453) <= uVar14) {
              FUN_00ae26ec(plVar25);
              uVar14 = (uint)puVar18[0x1b];
            }
            *(uint *)(lVar28 + 0x1c) = uVar14;
            lVar35 = *(long *)(param_1[2] + 8) + (ulong)(uint)~(int)*(short *)(lVar28 + 0x18) * 0x40
            ;
            uVar6 = *(ushort *)(lVar35 + 2);
            if (uVar6 != 0) {
              lVar32 = 0;
              uVar14 = 0;
              do {
                if ((uVar14 < uVar6) &&
                   ((*(uint *)(*(long *)(lVar35 + 0x28) + lVar32 + 4) & 1) != 0)) {
                  *(byte *)((long)puVar18 + 0xfc) = *(byte *)((long)puVar18 + 0xfc) | 8;
                  break;
                }
                uVar14 = uVar14 + 1;
                lVar32 = lVar32 + 8;
              } while (uVar14 != uVar6);
            }
            if (((uint)*(undefined8 *)(lVar35 + 8) >> 0x16 & 1) != 0) {
              *(byte *)((long)puVar18 + 0xfc) = *(byte *)((long)puVar18 + 0xfc) | 0x10;
            }
            FUN_007badb8(param_1,puVar18);
            (**(code **)(*param_1 + 0x48))(param_1,puVar18);
            bVar10 = true;
          }
          else {
            bVar10 = false;
            puVar18 = (ulong *)(lVar35 + (long)*(int *)(lVar28 + 0x1c) * 0x128);
            if ((*(byte *)((long)puVar18 + 0xfd) >> 2 & 1) != 0) {
              puVar18 = puVar42;
              goto LAB_007b79ac;
            }
          }
          if (uVar5 != 0) {
            uVar39 = 0;
            do {
              local_260 = local_260 & 0xffffffff00000000 | uVar39;
              local_258 = local_258 & 0xffffffff00000000 | uVar39;
              uVar14 = (int)uVar39 + 1;
              uVar39 = (ulong)uVar14;
              FUN_007ecae0(param_1[0x54],*puVar42,local_260,lVar28,local_258);
            } while (uVar5 != uVar14);
          }
          local_250 = local_250 & 0xffffffff00000000 | (ulong)(uVar4 - 1);
          local_248 = local_248 & 0xffffffff00000000 | 1;
          FUN_007ecae0(param_1[0x54],*puVar42,local_250,lVar26,local_248);
          local_1a8 = 0;
          local_1a4 = 4;
          local_64 = 4;
          local_160 = local_150;
          local_158 = 0x400000000;
          local_108 = 0x400000000;
          local_b8 = (ulong *)&DAT_400000000;
          local_68 = 0;
          puVar36 = (ulong *)puVar42[4];
          puVar40 = puVar36 + (ulong)(uint)puVar42[5] * 2;
          local_1b0 = local_1a0;
          local_110 = local_100;
          local_c0 = local_b0;
          local_70 = local_60;
          if (puVar36 != puVar40) {
            do {
              if ((*puVar36 >> 1 & 3) == 0) {
                lVar28 = *(long *)(*puVar36 & 0xfffffffffffffff8);
                if (lVar28 != 0) {
                  do {
                    cVar11 = FUN_007c920c(lVar28,lVar26);
                    if (cVar11 != '\0') {
                      if (local_108._4_4_ <= (uint)local_108) {
                        FUN_00ffe354(&local_110,local_100,0,0x10);
                      }
                      uVar39 = puVar36[1];
                      local_110[(ulong)(uint)local_108 * 2] = *puVar36;
                      (local_110 + (ulong)(uint)local_108 * 2)[1] = uVar39;
                      local_108 = CONCAT44(local_108._4_4_,(uint)local_108 + 1);
                      goto LAB_007b6fc8;
                    }
                  } while ((*(ushort *)(lVar28 + 0x38) != 0) &&
                          (plVar17 = (long *)(lVar28 + 0x20),
                          lVar35 = (ulong)(*(ushort *)(lVar28 + 0x38) - 1) * 0x28,
                          lVar28 = *(long *)(*plVar17 + lVar35),
                          *(char *)(*(long *)(lVar28 + 0x28) +
                                   (ulong)*(uint *)(*plVar17 + lVar35 + 8) * 0x10) == 'x'));
                }
                if (local_b8._4_4_ <= (uint)local_b8) {
                  FUN_00ffe354(&local_c0,local_b0,0,0x10);
                }
                uVar39 = puVar36[1];
                local_c0[(ulong)(uint)local_b8 * 2] = *puVar36;
                (local_c0 + (ulong)(uint)local_b8 * 2)[1] = uVar39;
                local_b8 = (ulong *)CONCAT44(local_b8._4_4_,(uint)local_b8 + 1);
              }
              else {
                if (local_1a4 <= local_1a8) {
                  FUN_00ffe354(&local_1b0,local_1a0,0,0x10);
                }
                uVar39 = puVar36[1];
                local_1b0[(ulong)local_1a8 * 2] = *puVar36;
                (local_1b0 + (ulong)local_1a8 * 2)[1] = uVar39;
                local_1a8 = local_1a8 + 1;
              }
LAB_007b6fc8:
              puVar36 = puVar36 + 2;
            } while (puVar40 != puVar36);
          }
          puVar36 = (ulong *)puVar42[0xe];
          puVar40 = puVar36 + (ulong)(uint)puVar42[0xf] * 2;
          uVar39 = local_158;
          for (; local_158 = uVar39, puVar36 != puVar40; puVar36 = puVar36 + 2) {
            if ((*puVar36 >> 1 & 3) == 0) {
              if (local_64 <= local_68) {
                FUN_00ffe354(&local_70,local_60,0,0x10);
              }
              uVar39 = puVar36[1];
              local_70[(ulong)local_68 * 2] = *puVar36;
              (local_70 + (ulong)local_68 * 2)[1] = uVar39;
              local_68 = local_68 + 1;
            }
            else {
              local_158._0_4_ = (uint)uVar39;
              local_158._4_4_ = (uint)(uVar39 >> 0x20);
              if (local_158._4_4_ <= (uint)local_158) {
                FUN_00ffe354(&local_160,local_150,0,0x10);
                uVar39 = local_158;
              }
              local_158 = uVar39;
              uVar23 = (ulong)(uint)local_158;
              uVar39 = puVar36[1];
              local_160[uVar23 * 2] = *puVar36;
              (local_160 + uVar23 * 2)[1] = uVar39;
              local_158 = CONCAT44(local_158._4_4_,(uint)local_158 + 1);
            }
            uVar39 = local_158;
          }
          puVar36 = local_1b0 + (ulong)local_1a8 * 2;
          if (local_1b0 == puVar36) {
            puVar36 = local_110 + (local_108 & 0xffffffff) * 2;
            if (local_110 != puVar36) {
              if (bVar7) goto LAB_007b7a68;
LAB_007b7664:
              puVar40 = local_110;
              do {
                FUN_00ae1d44(plVar25,puVar42,*puVar40 & 0xfffffffffffffff8);
                puVar44 = puVar40 + 2;
                FUN_00ae31b8(puVar42,puVar40,1);
                puVar40 = puVar44;
              } while (puVar36 != puVar44);
            }
          }
          else {
            puVar40 = local_1b0;
            if (bVar7) {
              do {
                FUN_00ae1d44(plVar25,puVar42,*puVar40 & 0xfffffffffffffff8);
                FUN_00ae31b8(puVar42,puVar40,1);
                FUN_00ae2fc4(plVar25,uVar41,*puVar40 & 0xfffffffffffffff8);
                puVar44 = puVar40 + 2;
                FUN_00ae15c0(uVar41,puVar40,1);
                puVar40 = puVar44;
              } while (puVar36 != puVar44);
              puVar36 = local_110 + (local_108 & 0xffffffff) * 2;
              if (local_110 != puVar36) {
LAB_007b7a68:
                puVar40 = local_110;
                do {
                  FUN_00ae1d44(plVar25,puVar42,*puVar40 & 0xfffffffffffffff8);
                  FUN_00ae31b8(puVar42,puVar40,1);
                  FUN_00ae2fc4(plVar25,uVar41,*puVar40 & 0xfffffffffffffff8);
                  puVar44 = puVar40 + 2;
                  FUN_00ae15c0(uVar41,puVar40,1);
                  puVar40 = puVar44;
                } while (puVar36 != puVar44);
              }
            }
            else {
              do {
                FUN_00ae1d44(plVar25,puVar42,*puVar40 & 0xfffffffffffffff8);
                puVar44 = puVar40 + 2;
                FUN_00ae31b8(puVar42,puVar40,1);
                puVar40 = puVar44;
              } while (puVar36 != puVar44);
              puVar36 = local_110 + (local_108 & 0xffffffff) * 2;
              if (local_110 != puVar36) goto LAB_007b7664;
            }
          }
          puVar44 = local_c0 + ((ulong)local_b8 & 0xffffffff) * 2;
          puVar40 = local_70;
          for (puVar36 = local_c0; local_70 = puVar40, puVar36 != puVar44; puVar36 = puVar36 + 2) {
            FUN_00ae1d44(plVar25,puVar42,*puVar36 & 0xfffffffffffffff8);
            FUN_00ae31b8(puVar42,puVar36,1);
            FUN_00ae2fc4(plVar25,puVar18,*puVar36 & 0xfffffffffffffff8);
            FUN_00ae15c0(puVar18,puVar36,1);
            puVar40 = local_70;
          }
          puVar36 = puVar40 + (ulong)local_68 * 2;
          if (puVar40 != puVar36) {
            do {
              local_1d8 = puVar40[1];
              uVar39 = *puVar40 & 0xfffffffffffffff8;
              local_1e0 = (ulong)puVar42 | *puVar40 & 7;
              FUN_00ae1d44(plVar25,uVar39,(ulong)puVar42 & 0xfffffffffffffff8);
              FUN_00ae31b8(uVar39,&local_1e0,1);
              local_1e0 = (ulong)puVar18 | local_1e0 & 7;
              FUN_00ae2fc4(plVar25,uVar39,(ulong)puVar18 & 0xfffffffffffffff8);
              FUN_00ae15c0(uVar39,&local_1e0,1);
              cVar11 = (**(code **)(*(long *)param_1[0x5a] + 0x48))((long *)param_1[0x5a]);
              if ((((cVar11 != '\0') && ((*(byte *)(uVar39 + 0xfd) >> 2 & 1) != 0)) &&
                  ((local_1e0 >> 1 & 3) == 0)) && ((short)puVar18[0x1f] != 0)) {
                *(short *)(puVar18 + 0x1f) = (short)puVar18[0x1f] + -1;
              }
              puVar40 = puVar40 + 2;
            } while (puVar36 != puVar40);
          }
          puVar36 = local_160 + (local_158 & 0xffffffff) * 2;
          if (local_160 == puVar36) {
            local_1e0 = uVar41 & 0xfffffffffffffff9;
            local_1d8 = (ulong)*(ushort *)(uVar41 + 0xfa) << 0x20;
            FUN_00ae2fc4(plVar25,puVar18,uVar41 & 0xfffffffffffffff8);
            FUN_00ae15c0(puVar18,&local_1e0,1);
            if (bVar7) goto LAB_007b7c60;
          }
          else if (bVar7) {
            puVar40 = local_160;
            do {
              puVar44 = puVar40 + 2;
              local_1d8 = puVar40[1];
              uVar39 = *puVar40 & 0xfffffffffffffff8;
              local_1e0 = (ulong)puVar42 | *puVar40 & 7;
              FUN_00ae1d44(plVar25,uVar39,(ulong)puVar42 & 0xfffffffffffffff8);
              FUN_00ae31b8(uVar39,&local_1e0,1);
              local_1e0 = uVar41 | local_1e0 & 7;
              FUN_00ae2fc4(plVar25,uVar39,uVar41 & 0xfffffffffffffff8);
              FUN_00ae15c0(uVar39,&local_1e0,1);
              puVar40 = puVar44;
            } while (puVar36 != puVar44);
            local_1e0 = uVar41 & 0xfffffffffffffff9;
            local_1d8 = (ulong)*(ushort *)(uVar41 + 0xfa) << 0x20;
            FUN_00ae2fc4(plVar25,puVar18,uVar41 & 0xfffffffffffffff8);
            FUN_00ae15c0(puVar18,&local_1e0,1);
LAB_007b7c60:
            (**(code **)(*(long *)param_1[0x5a] + 0x28))((long *)param_1[0x5a],uVar41);
          }
          else {
            puVar40 = local_160;
            do {
              puVar44 = puVar40 + 2;
              local_1d8 = puVar40[1];
              uVar39 = *puVar40 & 0xfffffffffffffff8;
              local_1e0 = (ulong)puVar42 | *puVar40 & 7;
              FUN_00ae1d44(plVar25,uVar39,(ulong)puVar42 & 0xfffffffffffffff8);
              FUN_00ae31b8(uVar39,&local_1e0,1);
              puVar40 = puVar44;
            } while (puVar36 != puVar44);
            local_1e0 = uVar41 & 0xfffffffffffffff9;
            local_1d8 = (ulong)*(ushort *)(uVar41 + 0xfa) << 0x20;
            FUN_00ae2fc4(plVar25,puVar18,uVar41 & 0xfffffffffffffff8);
            FUN_00ae15c0(puVar18,&local_1e0,1);
          }
          if (bVar10) {
            (**(code **)(*(long *)param_1[0x5a] + 0x28))((long *)param_1[0x5a],puVar18);
          }
          do {
            cVar11 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x13ba618,0x10);
            if (bVar7) {
              cVar11 = ExclusiveMonitorsStatus();
              DAT_013ba618 = DAT_013ba618 + 1;
            }
          } while (cVar11 != '\0');
          if (DAT_013ba61c == '\0') {
            FUN_01002ae4();
          }
          if (*(int *)((long)puVar18 + 0xec) == 0) {
            *(byte *)((long)puVar18 + 0xfd) = *(byte *)((long)puVar18 + 0xfd) | 2;
          }
          if (local_70 != local_60) {
            free(local_70);
          }
          if (local_c0 != local_b0) {
            free(local_c0);
          }
          if (local_110 != local_100) {
            free(local_110);
          }
          if (local_160 != local_150) {
            free(local_160);
          }
          if (local_1b0 != local_1a0) {
            free(local_1b0);
          }
        }
        else {
          lVar35 = param_1[6];
          uVar41 = lVar35 + (long)*(int *)(lVar26 + 0x1c) * 0x128;
          puVar18 = puVar42;
          if ((*(byte *)(uVar41 + 0xfd) >> 2 & 1) == 0) {
            bVar7 = false;
            goto LAB_007b6e38;
          }
        }
LAB_007b79ac:
        if (local_1d0 != local_1c0) goto LAB_007b70ac;
      }
      puVar42 = puVar18;
      if (*(int *)((long)puVar18 + 0xec) != 0) goto LAB_007b70c0;
    }
LAB_007b7458:
    *(ulong **)(param_1[0x61] + (ulong)uVar12 * 8) = puVar18;
    local_68 = 3;
    local_64 = 0;
    local_70 = (ulong *)(local_218 | 6);
    FUN_007ad1e0(param_1,puVar18,&local_70);
    *(byte *)(local_218 + 0xfd) = *(byte *)(local_218 + 0xfd) & 0xfd;
  }
LAB_007b5778:
  if (DAT_013e5a70 == 0) {
    if ((*(byte *)((long)puVar18 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(puVar18);
    }
    if (*(uint *)(param_1 + 0x5f) < *(uint *)((long)puVar18 + 0x10c)) {
      FUN_007b2d54(param_1);
    }
    if ((*(byte *)((long)puVar18 + 0xfc) >> 1 & 1) != 0) goto LAB_007b57c0;
    plVar17 = (long *)param_1[0x5e];
    pcVar33 = *(code **)(*plVar17 + 0x18);
    if (pcVar33 == (code *)&LAB_007acdd8) goto LAB_007b57c0;
    iVar37 = 0;
    do {
      iVar13 = (*pcVar33)(plVar17,puVar18,-iVar37);
      if (iVar13 == 0) break;
      plVar17 = (long *)param_1[0x5e];
      iVar37 = iVar37 + 1;
      pcVar33 = *(code **)(*plVar17 + 0x18);
    } while (pcVar33 != (code *)&LAB_007acdd8);
    uVar12 = *(uint *)(param_1 + 0x5f);
    if (uVar12 < iVar37 + uVar12) {
      FUN_007b2d54(param_1,iVar37 + uVar12);
      goto LAB_007b57c0;
    }
  }
  else {
LAB_007b57c0:
    uVar12 = *(uint *)(param_1 + 0x5f);
  }
  local_1f8 = puVar18;
  FUN_00ae1bfc(puVar18,uVar12);
  FUN_007ad428(param_1 + 0x5e,local_1f8);
  puVar29 = (undefined8 *)param_1[0x57];
  if (puVar29 == (undefined8 *)param_1[0x58]) {
    FUN_005e1f14(param_1 + 0x56,&local_1f8);
  }
  else {
    lVar26 = 0;
    if (puVar29 != (undefined8 *)0x0) {
      *puVar29 = local_1f8;
      lVar26 = param_1[0x57];
    }
    param_1[0x57] = lVar26 + 8;
  }
  (**(code **)(*(long *)param_1[0x5a] + 0x78))((long *)param_1[0x5a],local_1f8);
  if (((*(int *)(param_1[0x5e] + 8) == 0) && (DAT_013e5f80 < 2)) &&
     (*(uint *)(param_1 + 0x5f) < *(uint *)(param_1 + 0x5f) + 1)) {
    FUN_007b2d54(param_1);
  }
  FUN_007b4528(param_1,local_1f8);
  lVar26 = param_1[0x61];
  puVar18 = (ulong *)local_1f8[0xe];
  puVar42 = puVar18 + (ulong)(uint)local_1f8[0xf] * 2;
  puVar36 = local_1f8;
  for (; puVar18 != puVar42; puVar18 = puVar18 + 2) {
    if ((*puVar18 >> 1 & 3) == 0) {
      if (((uint)puVar18[1] != 0) && (*(ulong **)(lVar26 + (ulong)(uint)puVar18[1] * 8) == puVar36))
      {
        *(int *)((long)param_1 + 0x304) = *(int *)((long)param_1 + 0x304) + -1;
        *(undefined8 *)(lVar26 + (ulong)(uint)puVar18[1] * 8) = 0;
        *(undefined8 *)(param_1[0x62] + (ulong)(uint)puVar18[1] * 8) = 0;
        FUN_007b2e08(param_1,(int)puVar18[1]);
        lVar26 = param_1[0x61];
        puVar36 = local_1f8;
      }
    }
  }
  uVar38 = (ulong)*(uint *)(param_1[3] + 0x10);
  if (*(ulong **)(lVar26 + uVar38 * 8) == puVar36) {
    uVar41 = *puVar36;
    if (uVar41 != 0) {
      do {
        if ((*(short *)(uVar41 + 0x18) < 0) &&
           (~(int)*(short *)(uVar41 + 0x18) == *(uint *)(param_1[2] + 0x24))) {
          *(int *)((long)param_1 + 0x304) = *(int *)((long)param_1 + 0x304) + -1;
          *(undefined8 *)(param_1[0x61] + uVar38 * 8) = 0;
          *(undefined8 *)(param_1[0x62] + uVar38 * 8) = 0;
          FUN_007b2e08(param_1,uVar38);
        }
      } while ((*(ushort *)(uVar41 + 0x38) != 0) &&
              (plVar17 = (long *)(uVar41 + 0x20),
              lVar26 = (ulong)(*(ushort *)(uVar41 + 0x38) - 1) * 0x28,
              uVar41 = *(ulong *)(*plVar17 + lVar26),
              *(char *)(*(long *)(uVar41 + 0x28) + (ulong)*(uint *)(*plVar17 + lVar26 + 8) * 0x10)
              == 'x'));
      puVar36 = local_1f8;
    }
  }
  if ((*(byte *)((long)puVar36 + 0xfc) & 1) != 0) {
    puVar18 = (ulong *)puVar36[4];
    puVar42 = puVar18 + (ulong)(uint)puVar36[5] * 2;
    for (; puVar18 != puVar42; puVar18 = puVar18 + 2) {
      if ((*puVar18 >> 1 & 3) == 0) {
        uVar38 = *puVar18 & 0xfffffffffffffff8;
        bVar3 = *(byte *)(uVar38 + 0xfc);
        if ((bVar3 & 1) != 0) {
          *(byte *)(uVar38 + 0xfc) = bVar3 & 0xfe;
        }
      }
    }
  }
  *(byte *)((long)puVar36 + 0xfd) = *(byte *)((long)puVar36 + 0xfd) | 4;
  plVar17 = (long *)param_1[0x5e];
  if ((int)plVar17[1] == 0) {
    if (DAT_013e5f80 < 2) goto LAB_007b5924;
    if ((*puVar36 != 0) && (*(short *)(*puVar36 + 0x18) < 0)) goto LAB_007b5adc;
    uVar12 = *(uint *)(param_1 + 0x60);
LAB_007b5ab0:
    if (uVar12 != DAT_013e5f80) goto LAB_007b5924;
  }
  else {
    if ((*puVar36 != 0) && (*(short *)(*puVar36 + 0x18) < 0)) {
LAB_007b5adc:
      uVar12 = (int)param_1[0x60] + 1;
      *(uint *)(param_1 + 0x60) = uVar12;
      if ((int)plVar17[1] == 0) goto LAB_007b5ab0;
    }
    if (*(code **)(*plVar17 + 0x10) == (code *)&LAB_007acdd0) goto LAB_007b5924;
    cVar11 = (**(code **)(*plVar17 + 0x10))();
    if (cVar11 == '\0') {
      if (*(int *)(param_1[0x5e] + 8) != 0) goto LAB_007b5924;
      uVar12 = *(uint *)(param_1 + 0x60);
      goto LAB_007b5ab0;
    }
  }
  if (*(uint *)(param_1 + 0x5f) < *(uint *)(param_1 + 0x5f) + 1) {
    FUN_007b2d54(param_1);
  }
LAB_007b5924:
  plVar17 = (long *)param_1[0x5a];
LAB_007b5934:
  pcVar33 = *(code **)(*plVar17 + 0x40);
  if (pcVar33 != (code *)&LAB_007ad120) goto LAB_007b5a04;
LAB_007b5944:
  cVar11 = plVar17[2] == plVar17[3];
  do {
    if ((cVar11 == '\0') || (param_1[0x5b] == param_1[0x5c])) goto LAB_007b56f8;
    uVar12 = *(uint *)(param_1 + 0x5f) + 1;
    uVar14 = *(uint *)((long)param_1 + 0x2fc);
    if (*(uint *)((long)param_1 + 0x2fc) < uVar12) {
      uVar14 = uVar12;
    }
    if (uVar14 <= *(uint *)(param_1 + 0x5f)) goto LAB_007b5934;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(uint *)(plVar17 + 1) = uVar14;
    plVar17 = (long *)param_1[0x5e];
    if ((int)plVar17[1] == 0) {
      *(uint *)(param_1 + 0x5f) = uVar14;
      if (DAT_013e5a70 != 0) goto LAB_007b59f0;
LAB_007b5a64:
      FUN_007b2b5c(param_1);
      plVar17 = (long *)param_1[0x5a];
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x5f);
      if (uVar14 != uVar12) {
        while( true ) {
          if (*(code **)(*plVar17 + 0x58) == (code *)&LAB_007acde8) {
            uVar12 = uVar12 + 1;
            *(uint *)(param_1 + 0x5f) = uVar12;
          }
          else {
            (**(code **)(*plVar17 + 0x58))();
            uVar12 = (int)param_1[0x5f] + 1;
            *(uint *)(param_1 + 0x5f) = uVar12;
          }
          if (uVar14 == uVar12) break;
          plVar17 = (long *)param_1[0x5e];
        }
      }
      if (DAT_013e5a70 == 0) goto LAB_007b5a64;
LAB_007b59f0:
      plVar17 = (long *)param_1[0x5a];
    }
    pcVar33 = *(code **)(*plVar17 + 0x40);
    if (pcVar33 == (code *)&LAB_007ad120) goto LAB_007b5944;
LAB_007b5a04:
    cVar11 = (*pcVar33)(plVar17);
    plVar17 = (long *)param_1[0x5a];
  } while( true );
}

