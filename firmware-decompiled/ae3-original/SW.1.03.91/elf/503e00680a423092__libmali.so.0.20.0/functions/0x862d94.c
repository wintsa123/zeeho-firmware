// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00862d94
// address: 0x862d94
// body: available
// range: 0x862d94-0x8638f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x86385c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x863890 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0086307c) */
/* WARNING: Removing unreachable block (ram,0x008634dc) */
/* WARNING: Removing unreachable block (ram,0x008634b4) */
/* WARNING: Removing unreachable block (ram,0x008634c8) */
/* WARNING: Removing unreachable block (ram,0x008634d0) */
/* WARNING: Removing unreachable block (ram,0x00863624) */
/* WARNING: Removing unreachable block (ram,0x0086374c) */
/* WARNING: Removing unreachable block (ram,0x00863724) */
/* WARNING: Removing unreachable block (ram,0x00863738) */
/* WARNING: Removing unreachable block (ram,0x00863740) */
/* WARNING: Removing unreachable block (ram,0x008636bc) */
/* WARNING: Removing unreachable block (ram,0x0086378c) */
/* WARNING: Removing unreachable block (ram,0x00863764) */
/* WARNING: Removing unreachable block (ram,0x00863778) */
/* WARNING: Removing unreachable block (ram,0x00863780) */
/* WARNING: Removing unreachable block (ram,0x00863118) */
/* WARNING: Removing unreachable block (ram,0x0086351c) */
/* WARNING: Removing unreachable block (ram,0x008634f4) */
/* WARNING: Removing unreachable block (ram,0x00863508) */
/* WARNING: Removing unreachable block (ram,0x00863510) */

long * FUN_00862d94(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  bool bVar9;
  bool bVar10;
  undefined1 uVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  ulong uVar19;
  undefined8 *puVar20;
  allocator *paVar21;
  void *pvVar22;
  int *piVar23;
  long lVar24;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar25;
  long lVar26;
  long *plVar27;
  undefined8 uVar28;
  undefined4 *puVar29;
  void *pvVar30;
  int iVar31;
  void *pvVar32;
  uint uVar33;
  long *plVar34;
  undefined4 *puVar35;
  long *plVar36;
  long *plVar37;
  ulong uVar38;
  long *plVar39;
  long lVar40;
  int local_70;
  uint local_34;
  undefined4 *local_18;
  undefined4 *local_10;
  
  plVar27 = (long *)(param_5 & 0xfffffffffffffff8);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00ecc648(&local_18,*(long *)(plVar27[-3] + 0x20),
               *(undefined8 *)(*(long *)(plVar27[-3] + 0x20) + -0x18));
  puVar35 = local_10;
  if (local_10 == local_18) {
    bVar10 = false;
    uVar13 = 0;
    if (local_10 == (undefined4 *)0x0) {
      lVar26 = *param_1;
      lVar24 = param_1[1];
      goto LAB_00863378;
    }
LAB_0086319c:
    operator_delete(local_10);
  }
  else {
    local_34 = 0;
    uVar38 = 0;
    uVar33 = 0;
    puVar29 = local_18;
LAB_00862e24:
    do {
      puVar18 = (undefined4 *)param_1[1];
      if (puVar18 == (undefined4 *)param_1[2]) {
        FUN_008626a8(param_1,puVar29);
        lVar24 = param_1[1];
      }
      else {
        pvVar22 = *(void **)(puVar29 + 0xc);
        plVar36 = *(long **)(puVar29 + 4);
        plVar34 = *(long **)(puVar29 + 6);
        uVar28 = *(undefined8 *)(puVar29 + 8);
        pvVar32 = *(void **)(puVar29 + 0xe);
        uVar25 = *(undefined8 *)(puVar29 + 0x10);
        *(undefined8 *)(puVar29 + 4) = 0;
        *(undefined8 *)(puVar29 + 6) = 0;
        *(undefined8 *)(puVar29 + 8) = 0;
        *(undefined8 *)(puVar29 + 0xc) = 0;
        *(undefined8 *)(puVar29 + 0xe) = 0;
        *(undefined8 *)(puVar29 + 0x10) = 0;
        uVar2 = *puVar29;
        uVar11 = *(undefined1 *)(puVar29 + 1);
        uVar3 = puVar29[2];
        uVar5 = *(undefined1 *)(puVar29 + 3);
        uVar6 = *(undefined1 *)((long)puVar29 + 0xd);
        uVar7 = *(undefined1 *)(puVar29 + 10);
        uVar4 = puVar29[0x12];
        if (puVar18 == (undefined4 *)0x0) {
          if (pvVar22 != pvVar32) {
            pvVar30 = pvVar22;
            do {
              plVar37 = *(long **)((long)pvVar30 + 8);
              plVar39 = *(long **)((long)pvVar30 + 0x10);
              if (plVar37 != plVar39) {
                do {
                  while( true ) {
                    paVar21 = (allocator *)(*plVar37 + -0x18);
                    if (paVar21 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00863628:
                    plVar37 = plVar37 + 1;
                    if (plVar39 == plVar37) goto LAB_0086367c;
                  }
                  piVar23 = (int *)(*plVar37 + -8);
                  do {
                    iVar14 = *piVar23;
                    cVar12 = '\x01';
                    bVar10 = (bool)ExclusiveMonitorPass(piVar23,0x10);
                    if (bVar10) {
                      *piVar23 = iVar14 + -1;
                      cVar12 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar12 != '\0');
                  if (0 < iVar14) goto LAB_00863628;
                  plVar37 = plVar37 + 1;
                  std::string::_Rep::_M_destroy(paVar21);
                } while (plVar39 != plVar37);
LAB_0086367c:
                plVar39 = *(long **)((long)pvVar30 + 8);
              }
              if (plVar39 != (long *)0x0) {
                operator_delete(plVar39);
              }
              pvVar30 = (void *)((long)pvVar30 + 0x20);
            } while (pvVar32 != pvVar30);
          }
          if (pvVar22 != (void *)0x0) {
            operator_delete(pvVar22);
          }
          if (plVar34 != plVar36) {
            plVar37 = plVar36;
            do {
              while( true ) {
                paVar21 = (allocator *)(*plVar37 + -0x18);
                if (paVar21 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_008636c0:
                plVar37 = plVar37 + 1;
                if (plVar37 == plVar34) goto LAB_00863714;
              }
              piVar23 = (int *)(*plVar37 + -8);
              do {
                iVar14 = *piVar23;
                cVar12 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(piVar23,0x10);
                if (bVar10) {
                  *piVar23 = iVar14 + -1;
                  cVar12 = ExclusiveMonitorsStatus();
                }
              } while (cVar12 != '\0');
              if (0 < iVar14) goto LAB_008636c0;
              plVar37 = plVar37 + 1;
              std::string::_Rep::_M_destroy(paVar21);
            } while (plVar37 != plVar34);
          }
LAB_00863714:
          if (plVar36 != (long *)0x0) {
            operator_delete(plVar36);
          }
        }
        else {
          *(undefined8 *)(puVar18 + 0x10) = uVar25;
          *puVar18 = uVar2;
          *(undefined1 *)(puVar18 + 1) = uVar11;
          puVar18[2] = uVar3;
          *(undefined1 *)(puVar18 + 3) = uVar5;
          *(undefined1 *)((long)puVar18 + 0xd) = uVar6;
          *(long **)(puVar18 + 4) = plVar36;
          *(long **)(puVar18 + 6) = plVar34;
          *(undefined8 *)(puVar18 + 8) = uVar28;
          *(undefined1 *)(puVar18 + 10) = uVar7;
          *(void **)(puVar18 + 0xc) = pvVar22;
          *(void **)(puVar18 + 0xe) = pvVar32;
          puVar18[0x12] = uVar4;
          puVar18[0x16] = 4;
          *(undefined8 *)(puVar18 + 0x18) = 0;
          *(undefined1 *)(puVar18 + 0x1a) = 1;
          *(undefined1 **)(puVar18 + 0x14) = &DAT_0140e830;
        }
        lVar24 = param_1[1] + 0x70;
        param_1[1] = lVar24;
      }
      *(undefined1 *)(lVar24 + -8) = 1;
      uVar19 = *(long *)(lVar24 + -0x38) - *(long *)(lVar24 + -0x40) >> 5;
      uVar13 = (uint)uVar38;
      if (uVar38 < uVar19) {
        uVar13 = (uint)uVar19;
      }
      uVar38 = (ulong)uVar13;
      if (*(int *)(lVar24 + -0x70) == 0) {
LAB_00863598:
        puVar20 = (undefined8 *)
                  plVar27[((ulong)*(uint *)((long)plVar27 + 0x14) & 0xfffffff) * -3 +
                          (ulong)uVar33 * 3];
        *(undefined8 **)(lVar24 + -0x10) = puVar20;
        uVar33 = uVar33 + 1;
      }
      else {
        if (*(int *)(lVar24 + -0x70) == 1) {
          if (*(char *)(lVar24 + -99) != '\0') goto LAB_00863598;
          lVar26 = *plVar27;
          if (*(char *)(lVar26 + 8) == '\r') {
            uVar11 = FUN_007f5b48(param_2,param_3,
                                  *(undefined8 *)(*(long *)(lVar26 + 0x10) + (ulong)local_34 * 8),0)
            ;
            *(undefined1 *)(lVar24 + -8) = uVar11;
          }
          else {
            uVar11 = FUN_007f5b48(param_2,param_3,lVar26,0);
            *(undefined1 *)(lVar24 + -8) = uVar11;
          }
          local_34 = local_34 + 1;
        }
        puVar20 = *(undefined8 **)(lVar24 + -0x10);
      }
      if (puVar20 == (undefined8 *)0x0) goto joined_r0x008637f8;
      puVar20 = (undefined8 *)*puVar20;
      if (*(char *)(lVar24 + -99) != '\0') {
        if (*(char *)(puVar20 + 1) != '\x0f') {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Indirect operand for inline asm not a pointer!",1);
        }
        puVar20 = (undefined8 *)puVar20[3];
      }
      uVar17 = (uint)*(byte *)(puVar20 + 1);
      if (uVar17 == 0xd) {
        uVar17 = (uint)*(byte *)(puVar20 + 1);
        if (*(int *)((long)puVar20 + 0xc) == 1) {
          puVar20 = *(undefined8 **)puVar20[2];
          uVar17 = (uint)*(byte *)(puVar20 + 1);
          goto LAB_00862f90;
        }
LAB_00863540:
        if ((uVar17 - 0xd < 2) || (uVar17 == 0x10)) {
          cVar12 = FUN_00f05638(puVar20,0);
          if (cVar12 != '\0') goto LAB_00862fdc;
          uVar17 = (uint)*(byte *)(puVar20 + 1);
        }
LAB_0086356c:
        if (uVar17 == 0xf) {
          iVar14 = FUN_00e9f3a8(param_3,*(uint *)(puVar20 + 1) >> 8);
          uVar17 = iVar14 * 8;
          if (uVar17 == 0x10) {
            *(undefined1 *)(lVar24 + -8) = 4;
          }
          else if (uVar17 < 0x11) {
            uVar11 = 2;
            if (uVar17 == 1) goto LAB_008637e8;
            if (uVar17 != 8) goto LAB_008637e4;
            *(undefined1 *)(lVar24 + -8) = 3;
          }
          else if (uVar17 == 0x40) {
            *(undefined1 *)(lVar24 + -8) = 6;
          }
          else {
            uVar11 = 7;
            if ((uVar17 != 0x80) && (uVar11 = 5, uVar17 != 0x20)) {
LAB_008637e4:
              uVar11 = 0;
            }
LAB_008637e8:
            *(undefined1 *)(lVar24 + -8) = uVar11;
          }
        }
        else {
          uVar11 = FUN_00b45078(puVar20,1);
          *(undefined1 *)(lVar24 + -8) = uVar11;
        }
joined_r0x008637f8:
        puVar29 = puVar29 + 0x14;
        if (puVar35 == puVar29) break;
        goto LAB_00862e24;
      }
LAB_00862f90:
      if (((((uVar17 - 1 & 0xff) < 3) || (uVar17 - 4 < 3)) || (uVar17 - 0xf < 2)) ||
         ((uVar17 & 0xfffffffd) == 9)) goto LAB_0086356c;
      if (((uVar17 != 0xb) && (uVar17 != 0xf)) && (uVar17 != 9)) goto LAB_00863540;
LAB_00862fdc:
      uVar25 = FUN_005c7e10(param_3,puVar20);
      uVar17 = (uint)uVar25;
      if (uVar17 != 0x10) {
        if (uVar17 < 0x11) {
          if ((uVar17 == 1) || (uVar17 == 8)) goto LAB_008638ac;
        }
        else if (((uVar17 == 0x40) || (uVar17 == 0x80)) || (uVar17 == 0x20)) goto LAB_008638ac;
        goto joined_r0x008637f8;
      }
LAB_008638ac:
      puVar29 = puVar29 + 0x14;
      uVar25 = FUN_00f06fbc(*puVar20,uVar25);
      uVar11 = FUN_00b45078(uVar25,1);
      *(undefined1 *)(lVar24 + -8) = uVar11;
    } while (puVar35 != puVar29);
    bVar10 = uVar13 != 0;
    if (local_18 != local_10) {
      puVar35 = local_18;
      do {
        pvVar22 = *(void **)(puVar35 + 0xc);
        pvVar32 = *(void **)(puVar35 + 0xe);
        if (pvVar22 != pvVar32) {
          do {
            plVar27 = *(long **)((long)pvVar22 + 8);
            plVar34 = *(long **)((long)pvVar22 + 0x10);
            if (plVar27 != plVar34) {
              do {
                while( true ) {
                  paVar21 = (allocator *)(*plVar27 + -0x18);
                  if (paVar21 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00863080:
                  plVar27 = plVar27 + 1;
                  if (plVar34 == plVar27) goto LAB_008630d4;
                }
                piVar23 = (int *)(*plVar27 + -8);
                do {
                  iVar14 = *piVar23;
                  cVar12 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(piVar23,0x10);
                  if (bVar9) {
                    *piVar23 = iVar14 + -1;
                    cVar12 = ExclusiveMonitorsStatus();
                  }
                } while (cVar12 != '\0');
                if (0 < iVar14) goto LAB_00863080;
                plVar27 = plVar27 + 1;
                std::string::_Rep::_M_destroy(paVar21);
              } while (plVar34 != plVar27);
LAB_008630d4:
              plVar34 = *(long **)((long)pvVar22 + 8);
            }
            if (plVar34 != (long *)0x0) {
              operator_delete(plVar34);
            }
            pvVar22 = (void *)((long)pvVar22 + 0x20);
          } while (pvVar32 != pvVar22);
          pvVar32 = *(void **)(puVar35 + 0xc);
        }
        if (pvVar32 != (void *)0x0) {
          operator_delete(pvVar32);
        }
        plVar27 = *(long **)(puVar35 + 4);
        plVar34 = *(long **)(puVar35 + 6);
        if (plVar27 != plVar34) {
          do {
            while( true ) {
              paVar21 = (allocator *)(*plVar27 + -0x18);
              if (paVar21 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_0086311c:
              plVar27 = plVar27 + 1;
              if (plVar34 == plVar27) goto LAB_00863170;
            }
            piVar23 = (int *)(*plVar27 + -8);
            do {
              iVar14 = *piVar23;
              cVar12 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar23,0x10);
              if (bVar9) {
                *piVar23 = iVar14 + -1;
                cVar12 = ExclusiveMonitorsStatus();
              }
            } while (cVar12 != '\0');
            if (0 < iVar14) goto LAB_0086311c;
            plVar27 = plVar27 + 1;
            std::string::_Rep::_M_destroy(paVar21);
          } while (plVar34 != plVar27);
LAB_00863170:
          plVar34 = *(long **)(puVar35 + 4);
        }
        if (plVar34 != (long *)0x0) {
          operator_delete(plVar34);
        }
        puVar35 = puVar35 + 0x14;
      } while (puVar35 != local_10);
      local_10 = local_18;
    }
    if (local_10 != (undefined4 *)0x0) goto LAB_0086319c;
  }
  lVar26 = *param_1;
  lVar24 = param_1[1];
  if ((bVar10) && (lVar26 != lVar24)) {
    uVar33 = 0;
    local_70 = -1;
    uVar17 = 0;
    do {
      iVar14 = (int)(lVar24 - lVar26 >> 4) * -0x49249249;
      if (iVar14 == 0) {
        iVar14 = 0;
        iVar31 = 0;
      }
      else {
        lVar24 = 0;
        iVar31 = 0;
        do {
          lVar1 = lVar26 + lVar24;
          if (*(int *)(lVar26 + lVar24) != 2) {
            if (*(int *)(lVar1 + 8) == -1) {
LAB_00863234:
              iVar15 = (**(code **)(*param_2 + 0x5c0))(param_2,lVar1,uVar33);
              lVar26 = *param_1;
              if (iVar15 != -1) {
                iVar31 = iVar31 + iVar15;
                goto LAB_0086325c;
              }
            }
            else {
              cVar12 = *(char *)(lVar1 + 0x68);
              lVar40 = lVar26 + (long)*(int *)(lVar1 + 8) * 0x70;
              cVar8 = *(char *)(lVar40 + 0x68);
              if (cVar12 == cVar8) goto LAB_00863234;
              if (((byte)(cVar12 - 0xeU) < 0x4c || (byte)(cVar12 - 2U) < 6) ==
                  ((byte)(cVar8 - 0xeU) < 0x4c || (byte)(cVar8 - 2U) < 6)) {
                iVar15 = FUN_005c814c(lVar1 + 0x68);
                iVar16 = FUN_005c814c(lVar40 + 0x68);
                if (iVar15 == iVar16) goto LAB_00863234;
              }
            }
            lVar24 = param_1[1];
            iVar31 = -1;
            iVar14 = (int)(lVar24 - lVar26 >> 4) * -0x49249249;
            goto LAB_00863308;
          }
LAB_0086325c:
          lVar24 = lVar24 + 0x70;
        } while (lVar24 != ((ulong)(iVar14 - 1) + 1) * 0x70);
        lVar24 = param_1[1];
        iVar14 = (int)(lVar24 - lVar26 >> 4) * -0x49249249;
      }
LAB_00863308:
      if (local_70 < iVar31) {
        local_70 = iVar31;
        uVar17 = uVar33;
      }
      uVar33 = uVar33 + 1;
    } while (uVar33 < uVar13);
    if (iVar14 == 0) {
      return param_1;
    }
    lVar24 = 0;
    do {
      if (*(int *)(lVar26 + lVar24) != 2) {
        FUN_00ecb218(lVar26 + lVar24,uVar17);
        lVar26 = *param_1;
      }
      lVar24 = lVar24 + 0x70;
    } while (lVar24 != ((ulong)(iVar14 - 1) + 1) * 0x70);
    lVar24 = param_1[1];
  }
LAB_00863378:
  iVar14 = (int)(lVar24 - lVar26 >> 4) * -0x49249249;
  if (iVar14 != 0) {
    lVar24 = 0;
    while( true ) {
      lVar1 = lVar26 + lVar24;
      if ((*(int *)(lVar1 + 8) != -1) &&
         (lVar26 = lVar26 + (long)*(int *)(lVar1 + 8) * 0x70,
         *(char *)(lVar1 + 0x68) != *(char *)(lVar26 + 0x68))) {
        (**(code **)(*param_2 + 0x5e0))
                  (param_2,param_4,*(long *)(lVar1 + 0x50),
                   *(undefined8 *)(*(long *)(lVar1 + 0x50) + -0x18));
        (**(code **)(*param_2 + 0x5e0))
                  (param_2,param_4,*(long *)(lVar26 + 0x50),
                   *(undefined8 *)(*(long *)(lVar26 + 0x50) + -0x18),*(undefined1 *)(lVar26 + 0x68))
        ;
        if ((((byte)(*(char *)(lVar1 + 0x68) - 0xeU) < 0x4c ||
             (byte)(*(char *)(lVar1 + 0x68) - 2U) < 6) !=
             ((byte)(*(char *)(lVar26 + 0x68) - 0xeU) < 0x4c ||
             (byte)(*(char *)(lVar26 + 0x68) - 2U) < 6)) || (extraout_x1 != extraout_x1_00)) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Unsupported asm: input constraint with a matching output constraint of incompatible type!"
                       ,1);
        }
      }
      lVar24 = lVar24 + 0x70;
      if (lVar24 == ((ulong)(iVar14 - 1) + 1) * 0x70) break;
      lVar26 = *param_1;
    }
  }
  return param_1;
}

