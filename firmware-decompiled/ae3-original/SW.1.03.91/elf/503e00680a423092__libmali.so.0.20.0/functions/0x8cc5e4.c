// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_008cc5e4
// address: 0x8cc5e4
// body: available
// range: 0x8cc5e4-0x8cdd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008cd970) */
/* WARNING: Removing unreachable block (ram,0x008cd634) */
/* WARNING: Removing unreachable block (ram,0x008cd7fc) */
/* WARNING: Removing unreachable block (ram,0x008cd7d4) */
/* WARNING: Removing unreachable block (ram,0x008cd7e8) */
/* WARNING: Removing unreachable block (ram,0x008cd7f0) */
/* WARNING: Removing unreachable block (ram,0x008cd6d0) */
/* WARNING: Removing unreachable block (ram,0x008cd83c) */
/* WARNING: Removing unreachable block (ram,0x008cd814) */
/* WARNING: Removing unreachable block (ram,0x008cd828) */
/* WARNING: Removing unreachable block (ram,0x008cd830) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008cc5e4(long *param_1,long param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar9;
  byte bVar7;
  char cVar8;
  int iVar10;
  uint uVar11;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  uint uVar12;
  int iVar13;
  ulong uVar21;
  allocator *paVar22;
  long lVar23;
  int *piVar24;
  code *pcVar25;
  ulong *puVar26;
  ushort uVar27;
  undefined8 *puVar28;
  void *pvVar29;
  undefined8 uVar30;
  long lVar31;
  long *plVar32;
  undefined8 uVar33;
  long *plVar34;
  ulong *puVar35;
  long *plVar36;
  uint uVar37;
  long lVar38;
  void *pvVar39;
  int iVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  long *local_210;
  long local_1f8;
  long local_1d8;
  ulong local_1c8;
  ulong local_190;
  ulong local_188;
  ulong local_180;
  ulong *local_178;
  undefined8 *local_170;
  ulong *local_168;
  ulong *local_160;
  long *local_158;
  int local_150;
  int local_14c;
  uint local_148;
  undefined1 local_140 [16];
  undefined8 local_130;
  undefined8 local_128;
  long *local_120;
  long *local_118;
  undefined4 local_110 [16];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  param_1[1] = param_3;
  *param_1 = param_2;
  pcVar25 = *(code **)(**(long **)(param_3 + 0x10) + 0x38);
  if (pcVar25 == (code *)&LAB_005c4100) {
    lVar14 = 0;
    lVar15 = param_3;
  }
  else {
    lVar14 = (*pcVar25)();
    lVar15 = param_1[1];
  }
  param_1[2] = lVar14;
  param_1[3] = *(long *)(lVar15 + 0x28);
  pcVar25 = *(code **)(**(long **)(lVar15 + 0x10) + 0x30);
  if (pcVar25 == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
    pcVar25 = (code *)SoftwareBreakpoint(1000,0x8cc670);
    (*pcVar25)();
  }
  lVar15 = (*pcVar25)();
  local_d0 = auStack_c0;
  lVar14 = *param_1;
  uVar3 = *(uint *)(lVar15 + 0xc);
  uVar33 = *(undefined8 *)(lVar14 + 0x70);
  local_c4 = 4;
  local_c8 = 0;
  uVar27 = *(ushort *)(lVar14 + 0x12) >> 4 & 0x3ff;
  lVar38 = param_1[2];
  uVar30 = **(undefined8 **)(*(long *)(lVar14 + 0x18) + 0x10);
  uVar16 = FUN_00a4f330(param_3);
  FUN_00b2decc(uVar27,uVar30,uVar33,&local_d0,lVar38,uVar16);
  plVar34 = (long *)param_1[2];
  lVar14 = param_1[1];
  pcVar25 = *(code **)(*plVar34 + 0x530);
  uVar4 = *(uint *)(*(long *)(*param_1 + 0x18) + 8);
  uVar16 = FUN_00ec4f80(*param_1);
  uVar6 = 1;
  if (pcVar25 != (code *)&LAB_0071aa9c) {
    uVar6 = (*pcVar25)(plVar34,uVar27,lVar14,uVar4 >> 8 != 0,&local_d0,uVar16);
  }
  uVar16 = 0;
  *(undefined1 *)(param_1 + 5) = uVar6;
  local_148 = 0;
  local_158 = (long *)0x0;
  local_150 = 0;
  local_14c = 0;
  if ((*(ushort *)(*param_1 + 0x12) >> 3 & 1) != 0) {
    uVar16 = FUN_00ec7548(*param_1);
  }
  iVar9 = FUN_00d89610(uVar16);
  uVar4 = iVar9 - 7;
  if (uVar4 < 4) {
    lVar14 = *(long *)(param_1[1] + 0x58);
    if (iVar9 != 9) {
      if (uVar4 < 2) {
        FUN_00b52880(param_2,lVar14);
      }
      else if (iVar9 == 10) {
        FUN_00b529c8(param_2,lVar14);
        goto LAB_008cdd50;
      }
      lVar38 = *(long *)(lVar14 + 0xb0);
      lVar14 = lVar38 + (ulong)*(uint *)(lVar14 + 0xb8) * 0x40;
      if (lVar38 != lVar14) goto LAB_008cc7dc;
      goto LAB_008cc934;
    }
    FUN_00b53b20(param_2,lVar14);
LAB_008cdd50:
    lVar38 = *(long *)(lVar14 + 0xb0);
    lVar14 = lVar38 + (ulong)*(uint *)(lVar14 + 0xb8) * 0x40;
    if (lVar38 != lVar14) {
LAB_008cc7dc:
      do {
        puVar17 = *(undefined8 **)(lVar38 + 0x10);
        puVar2 = puVar17 + (ulong)*(uint *)(lVar38 + 0x18) * 4;
        puVar28 = puVar17 + 1;
        while (puVar17 != puVar2) {
          while ((long *)*puVar28 != (long *)0x0) {
            local_118 = (long *)0x0;
            local_120 = (long *)*puVar28;
            cVar8 = FUN_008ca934(&local_158,&local_120,local_140);
            if (cVar8 == '\0') {
              iVar10 = local_150 + 1;
              if ((uint)(iVar10 * 4) < local_148 * 3) {
                uVar12 = local_148;
                if ((local_148 - local_14c) - iVar10 <= local_148 >> 3) goto LAB_008cd904;
                local_150 = iVar10;
                if (*(ulong *)local_140._0_8_ != 0xfffffffffffffff8) goto LAB_008ccdf4;
LAB_008cd938:
                *(long **)local_140._0_8_ = local_120;
              }
              else {
                uVar12 = local_148 * 2;
LAB_008cd904:
                FUN_008cc40c(&local_158,uVar12);
                FUN_008ca934(&local_158,&local_120,local_140);
                local_150 = local_150 + 1;
                if (*(ulong *)local_140._0_8_ == 0xfffffffffffffff8) goto LAB_008cd938;
LAB_008ccdf4:
                local_14c = local_14c + -1;
                *(long **)local_140._0_8_ = local_120;
              }
              *(long **)(local_140._0_8_ + 8) = local_118;
              local_118 = (long *)0x0;
              uVar19 = *(ulong *)(local_140._0_8_ + 8);
              puVar35 = (ulong *)(uVar19 & 0xfffffffffffffffc);
              if (puVar35 != (ulong *)0x0) goto LAB_008cc840;
LAB_008cce28:
              *(undefined8 **)(local_140._0_8_ + 8) = puVar28;
              local_170 = puVar28;
            }
            else {
              uVar19 = *(ulong *)(local_140._0_8_ + 8);
              puVar35 = (ulong *)(uVar19 & 0xfffffffffffffffc);
              if (puVar35 == (ulong *)0x0) goto LAB_008cce28;
LAB_008cc840:
              uVar16 = local_140._0_8_;
              local_170 = puVar28;
              if (((uint)uVar19 >> 1 & 1) == 0) {
                local_140._0_8_ = puVar35;
                plVar34 = operator_new(0x30);
                *(undefined4 *)(plVar34 + 1) = 0;
                plVar20 = (long *)((ulong)plVar34 & 0xfffffffffffffffc);
                *plVar34 = (long)(plVar34 + 2);
                *(undefined4 *)((long)plVar34 + 0xc) = 4;
                *(ulong *)(uVar16 + 8) = (ulong)plVar34 | 2;
                uVar12 = *(uint *)(plVar20 + 1);
                if (*(uint *)((long)plVar20 + 0xc) <= uVar12) {
                  FUN_00ffe354(plVar20,plVar20 + 2,0,8);
                  uVar12 = *(uint *)(plVar20 + 1);
                }
                *(undefined8 *)(*plVar20 + (ulong)uVar12 * 8) = local_140._0_8_;
                *(int *)(plVar20 + 1) = (int)plVar20[1] + 1;
                puVar35 = (ulong *)(*(ulong *)(uVar16 + 8) & 0xfffffffffffffffc);
              }
              uVar12 = (uint)puVar35[1];
              if (*(uint *)((long)puVar35 + 0xc) <= uVar12) {
                FUN_00ffe354(puVar35,puVar35 + 2,0,8);
                uVar12 = (uint)puVar35[1];
              }
              *(undefined8 **)(*puVar35 + (ulong)uVar12 * 8) = local_170;
              *(int *)(puVar35 + 1) = (int)puVar35[1] + 1;
            }
            if ((((uint)local_118 >> 1 & 1) != 0) &&
               (puVar17 = (undefined8 *)((ulong)local_118 & 0xfffffffffffffffc),
               puVar17 != (undefined8 *)0x0)) {
              if ((undefined8 *)*puVar17 != puVar17 + 2) {
                free((undefined8 *)*puVar17);
              }
              operator_delete(puVar17);
            }
            puVar17 = puVar28 + 3;
            puVar28 = puVar28 + 4;
            if (puVar2 == puVar17) goto LAB_008cc924;
          }
          *(undefined4 *)puVar28 = 0x7fffffff;
          puVar17 = puVar28 + 3;
          puVar28 = puVar28 + 4;
        }
LAB_008cc924:
        lVar38 = lVar38 + 0x40;
      } while (lVar38 != lVar14);
      goto LAB_008cc934;
    }
LAB_008cc940:
    local_1d8 = *param_1 + 0x48;
    local_1f8 = *(long *)(*param_1 + 0x50);
    if (local_1d8 != local_1f8) {
LAB_008cc95c:
      do {
        if (local_1f8 == 0) {
                    /* WARNING: Does not return */
          pcVar25 = (code *)SoftwareBreakpoint(1000,0x8cd440);
          (*pcVar25)();
        }
        for (lVar14 = *(long *)(local_1f8 + 0x18); local_1f8 + 0x10 != lVar14;
            lVar14 = *(long *)(lVar14 + 8)) {
          if (lVar14 == 0) {
                    /* WARNING: Does not return */
            pcVar25 = (code *)SoftwareBreakpoint(1000,0x8cce38);
            (*pcVar25)();
          }
          bVar7 = *(byte *)(lVar14 + -8);
          puVar35 = (ulong *)(lVar14 + -0x18);
          if (bVar7 == 0x36) {
            uVar30 = *(undefined8 *)(lVar14 + 0x20);
            local_140._0_8_ = puVar35;
            uVar16 = FUN_00a4f330(param_1[1]);
            uVar12 = FUN_00ea1aec(uVar16,uVar30);
            uVar37 = (uint)(1 << (ulong)(*(ushort *)(local_140._0_8_ + 0x12) & 0x1f)) >> 1;
            if (uVar12 < uVar37) {
              uVar12 = uVar37;
            }
            cVar8 = FUN_00ed2948(local_140._0_8_);
            if ((cVar8 == '\0') || ((uVar3 < uVar12 && (*(char *)(lVar15 + 0x18) == '\0')))) {
              if (uVar3 < uVar12) {
                uVar16 = *(undefined8 *)(param_1[1] + 0x38);
                if (uVar12 == 0) goto LAB_008ccf70;
              }
              else {
                uVar16 = *(undefined8 *)(param_1[1] + 0x38);
LAB_008ccf70:
                uVar12 = 1;
              }
              FUN_00a4e700(uVar16,uVar12,local_140._0_8_);
            }
            else {
              uVar19 = *(ulong *)(local_140._0_8_ + -0x18);
              uVar16 = FUN_00a4f330(param_1[1]);
              lVar38 = FUN_0074a0f0(uVar16,uVar30);
              if (*(uint *)(uVar19 + 0x20) < 0x41) {
                lVar31 = *(long *)(uVar19 + 0x18);
              }
              else {
                lVar31 = **(long **)(uVar19 + 0x18);
              }
              lVar31 = lVar31 * lVar38;
              if (lVar31 == 0) {
                lVar31 = 1;
              }
              local_168 = (ulong *)local_140._0_8_;
              cVar8 = FUN_008ca934(&local_158,&local_168,&local_120);
              plVar34 = local_120;
              if (cVar8 == '\0') {
                plVar34 = local_158 + (ulong)local_148 * 2;
LAB_008ccfe8:
                iVar10 = FUN_00a4e60c(*(undefined8 *)(param_1[1] + 0x38),lVar31,uVar12,0,
                                      local_140._0_8_,0);
              }
              else {
                if ((local_120 == local_158 + (ulong)local_148 * 2) ||
                   (cVar8 = (**(code **)(*(long *)param_1[2] + 0x210))((long *)param_1[2]),
                   cVar8 == '\0')) goto LAB_008ccfe8;
                iVar10 = FUN_00a4eb6c(*(undefined8 *)(param_1[1] + 0x38),lVar31,0,0,1);
                lVar38 = *(long *)(param_1[1] + 0x38);
                *(uint *)(*(long *)(lVar38 + 8) +
                          (ulong)(uint)(iVar10 + *(int *)(lVar38 + 0x20)) * 0x28 + 0x10) = uVar12;
                FUN_00a4dcf4(lVar38,uVar12);
              }
              plVar20 = param_1 + 0x22;
              cVar8 = FUN_007ff0e4(plVar20,local_140,&local_120);
              if (cVar8 == '\0') {
                uVar12 = *(uint *)(param_1 + 0x24);
                iVar13 = (int)param_1[0x23] + 1;
                if ((uint)(iVar13 * 4) < uVar12 * 3) {
                  if ((uVar12 - *(int *)((long)param_1 + 0x11c)) - iVar13 <= uVar12 >> 3)
                  goto LAB_008cd8bc;
                  *(int *)(param_1 + 0x23) = iVar13;
                  lVar38 = *local_120;
                }
                else {
                  uVar12 = uVar12 * 2;
LAB_008cd8bc:
                  FUN_0080659c(plVar20,uVar12);
                  FUN_007ff0e4(plVar20,local_140,&local_120);
                  *(int *)(param_1 + 0x23) = (int)param_1[0x23] + 1;
                  lVar38 = *local_120;
                }
                if (lVar38 == -8) {
                  *local_120 = local_140._0_8_;
                  *(int *)(local_120 + 1) = 0;
                }
                else {
                  *(int *)((long)param_1 + 0x11c) = *(int *)((long)param_1 + 0x11c) + -1;
                  *local_120 = local_140._0_8_;
                  *(int *)(local_120 + 1) = 0;
                }
              }
              *(int *)(local_120 + 1) = iVar10;
              if (plVar34 != local_158 + (ulong)local_148 * 2) {
                uVar19 = plVar34[1];
                if (((uint)uVar19 >> 1 & 1) == 0) {
                  plVar34 = plVar34 + 1;
                  lVar38 = 8;
                  if ((uVar19 & 0xfffffffffffffffc) == 0) {
                    lVar38 = 0;
                  }
                  plVar20 = (long *)((long)plVar34 + lVar38);
                }
                else {
                  plVar34 = *(long **)(uVar19 & 0xfffffffffffffffc);
                  plVar20 = plVar34 + *(uint *)((undefined8 *)(uVar19 & 0xfffffffffffffffc) + 1);
                }
                if (plVar34 != plVar20) {
                  do {
                    plVar32 = plVar34 + 1;
                    *(int *)*plVar34 = iVar10;
                    plVar34 = plVar32;
                  } while (plVar20 != plVar32);
                  bVar7 = *(byte *)(lVar14 + -8);
                  goto LAB_008cc9b8;
                }
              }
            }
            bVar7 = *(byte *)(lVar14 + -8);
          }
LAB_008cc9b8:
          if ((bVar7 == 0x4f) || (bVar7 == 0x1d)) {
            if (bVar7 < 0x18) {
LAB_008cce48:
              uVar21 = 0;
              uVar19 = 0;
LAB_008cce50:
              cVar8 = *(char *)(*(long *)(uVar21 - 0x18) + 0x10);
            }
            else {
              if (bVar7 != 0x4f) {
                if (bVar7 != 0x1d) goto LAB_008cce48;
                uVar19 = (ulong)puVar35 & 0xfffffffffffffffb;
                uVar21 = (ulong)puVar35 & 0xfffffffffffffff8;
                goto LAB_008cce50;
              }
              uVar19 = (ulong)puVar35 | 4;
              cVar8 = *(char *)(*(long *)(((ulong)puVar35 & 0xfffffffffffffff8) - 0x18) + 0x10);
            }
            if (cVar8 == '\x14') {
              uVar16 = 0;
              plVar34 = (long *)param_1[2];
              lVar38 = plVar34[0xd];
              pcVar25 = *(code **)(**(long **)(param_1[1] + 0x10) + 0x70);
              if (pcVar25 != (code *)&LAB_005bb30c) {
                uVar16 = (*pcVar25)();
                plVar34 = (long *)param_1[2];
              }
              pcVar25 = *(code **)(*plVar34 + 0x5b8);
              uVar30 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
              (*pcVar25)(&local_120,plVar34,uVar30,uVar16,uVar19);
              plVar34 = local_118;
              if (local_118 != local_120) {
                plVar20 = local_120;
                do {
                  while ((int)*plVar20 != 2) {
LAB_008cd54c:
                    plVar20 = plVar20 + 0xe;
                    if (plVar34 == plVar20) goto LAB_008cd5cc;
                  }
                  local_1c8 = local_1c8 & 0xffffffff00000000;
                  (**(code **)(*(long *)param_1[2] + 0x5d0))
                            ((long *)param_1[2],plVar20,0,local_1c8,param_4);
                  iVar10 = (**(code **)(*(long *)param_1[2] + 0x5e0))
                                     ((long *)param_1[2],uVar16,plVar20[10],
                                      *(undefined8 *)(plVar20[10] + -0x18),(char)plVar20[0xd]);
                  if ((int)lVar38 != iVar10) goto LAB_008cd54c;
                  plVar20 = plVar20 + 0xe;
                  *(undefined1 *)(*(long *)(param_1[1] + 0x38) + 0x295) = 1;
                } while (plVar34 != plVar20);
LAB_008cd5cc:
                plVar34 = local_118;
                if (local_120 != local_118) {
                  plVar20 = local_120;
                  do {
                    paVar22 = (allocator *)(plVar20[10] + -0x18);
                    if (paVar22 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                      piVar24 = (int *)(plVar20[10] + -8);
                      do {
                        iVar10 = *piVar24;
                        cVar8 = '\x01';
                        bVar5 = (bool)ExclusiveMonitorPass(piVar24,0x10);
                        if (bVar5) {
                          *piVar24 = iVar10 + -1;
                          cVar8 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar8 != '\0');
                      if (iVar10 < 1) {
                        std::string::_Rep::_M_destroy(paVar22);
                      }
                    }
                    pvVar29 = (void *)plVar20[6];
                    pvVar39 = (void *)plVar20[7];
                    if (pvVar29 != pvVar39) {
                      do {
                        plVar32 = *(long **)((long)pvVar29 + 8);
                        plVar36 = *(long **)((long)pvVar29 + 0x10);
                        if (plVar32 != plVar36) {
                          do {
                            while( true ) {
                              paVar22 = (allocator *)(*plVar32 + -0x18);
                              if (paVar22 != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
                              break;
LAB_008cd638:
                              plVar32 = plVar32 + 1;
                              if (plVar36 == plVar32) goto LAB_008cd68c;
                            }
                            piVar24 = (int *)(*plVar32 + -8);
                            do {
                              iVar10 = *piVar24;
                              cVar8 = '\x01';
                              bVar5 = (bool)ExclusiveMonitorPass(piVar24,0x10);
                              if (bVar5) {
                                *piVar24 = iVar10 + -1;
                                cVar8 = ExclusiveMonitorsStatus();
                              }
                            } while (cVar8 != '\0');
                            if (0 < iVar10) goto LAB_008cd638;
                            plVar32 = plVar32 + 1;
                            std::string::_Rep::_M_destroy(paVar22);
                          } while (plVar36 != plVar32);
LAB_008cd68c:
                          plVar36 = *(long **)((long)pvVar29 + 8);
                        }
                        if (plVar36 != (long *)0x0) {
                          operator_delete(plVar36);
                        }
                        pvVar29 = (void *)((long)pvVar29 + 0x20);
                      } while (pvVar39 != pvVar29);
                      pvVar39 = (void *)plVar20[6];
                    }
                    if (pvVar39 != (void *)0x0) {
                      operator_delete(pvVar39);
                    }
                    plVar32 = (long *)plVar20[2];
                    plVar36 = (long *)plVar20[3];
                    if (plVar32 != plVar36) {
                      do {
                        while( true ) {
                          paVar22 = (allocator *)(*plVar32 + -0x18);
                          if (paVar22 != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
                          break;
LAB_008cd6d4:
                          plVar32 = plVar32 + 1;
                          if (plVar36 == plVar32) goto LAB_008cd728;
                        }
                        piVar24 = (int *)(*plVar32 + -8);
                        do {
                          iVar10 = *piVar24;
                          cVar8 = '\x01';
                          bVar5 = (bool)ExclusiveMonitorPass(piVar24,0x10);
                          if (bVar5) {
                            *piVar24 = iVar10 + -1;
                            cVar8 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar8 != '\0');
                        if (0 < iVar10) goto LAB_008cd6d4;
                        plVar32 = plVar32 + 1;
                        std::string::_Rep::_M_destroy(paVar22);
                      } while (plVar36 != plVar32);
LAB_008cd728:
                      plVar36 = (long *)plVar20[2];
                    }
                    if (plVar36 != (long *)0x0) {
                      operator_delete(plVar36);
                    }
                    plVar20 = plVar20 + 0xe;
                  } while (plVar20 != plVar34);
                  plVar34 = local_120;
                }
              }
              if (plVar34 != (long *)0x0) {
                operator_delete(plVar34);
              }
              bVar7 = *(byte *)(lVar14 + -8);
            }
            if (bVar7 != 0x4f) goto LAB_008cc9d8;
            lVar38 = *(long *)(lVar14 + -0x30);
            if ((((lVar38 == 0) || (*(char *)(lVar38 + 0x10) != '\0')) ||
                ((*(byte *)(lVar38 + 0x21) >> 5 & 1) == 0)) ||
               ((puVar35 == (ulong *)0x0 || (*(int *)(lVar38 + 0x24) != 0xdf)))) {
              uVar27 = *(ushort *)(lVar14 + -6);
            }
            else {
              *(undefined1 *)(*(long *)(param_1[1] + 0x38) + 0x297) = 1;
              if (*(char *)(lVar14 + -8) != 'O') goto LAB_008cc9d8;
              uVar27 = *(ushort *)(lVar14 + -6);
            }
            if (((uVar27 & 3) == 2) && (*(uint *)(*(long *)(*param_1 + 0x18) + 8) >> 8 != 0)) {
              *(undefined1 *)(*(long *)(param_1[1] + 0x38) + 0x298) = 1;
              goto LAB_008cc9d8;
            }
            lVar38 = *(long *)(lVar14 + -0x10);
            cVar8 = 'O';
            if (lVar38 != 0) goto LAB_008cc9ec;
            uVar12 = *(uint *)(param_1 + 0x57);
            lVar38 = param_1[0x55];
            if (uVar12 != 0) goto LAB_008ccaa8;
LAB_008ccec0:
            uVar12 = uVar12 * 2;
LAB_008ccec4:
            local_140._0_8_ = puVar35;
            FUN_00807148(param_1 + 0x55,uVar12);
            FUN_00802484(param_1 + 0x55,local_140,&local_120);
            iVar10 = (int)param_1[0x56] + 1;
            plVar34 = local_120;
LAB_008cd498:
            *(int *)(param_1 + 0x56) = iVar10;
            if (*plVar34 != -8) {
              *(int *)((long)param_1 + 0x2b4) = *(int *)((long)param_1 + 0x2b4) + -1;
            }
            *plVar34 = local_140._0_8_;
            *(int *)(plVar34 + 1) = 0;
          }
          else {
LAB_008cc9d8:
            lVar38 = *(long *)(lVar14 + -0x10);
            if (lVar38 != 0) {
              cVar8 = *(char *)(lVar14 + -8);
              if (cVar8 == 'N') {
LAB_008cca24:
                local_160 = puVar35;
                if (*(char *)(*(long *)(lVar14 + -0x18) + 8) != '\n') {
                  cVar8 = FUN_007fe558(param_1 + 0x16,&local_160,&local_120);
                  plVar34 = local_120;
                  if (cVar8 == '\0') {
                    plVar34 = (long *)FUN_008cad20(param_1 + 0x16,&local_160,&local_160,local_120);
                    *plVar34 = (long)local_160;
                    *(int *)(plVar34 + 1) = 0;
                  }
                  iVar10 = FUN_008c9f3c(param_1,*local_160);
                  *(int *)(plVar34 + 1) = iVar10;
                }
              }
              else {
LAB_008cc9ec:
                lVar31 = *(long *)(lVar14 + 0x10);
                do {
                  lVar18 = FUN_00f0b6b8(lVar38);
                  if ((lVar31 != *(long *)(lVar18 + 0x28)) || (*(char *)(lVar18 + 0x10) == 'N')) {
                    if (cVar8 != '6') goto LAB_008cca24;
                    local_178 = puVar35;
                    cVar8 = FUN_007ff0e4(param_1 + 0x22,&local_178,&local_120);
                    if (cVar8 == '\0') goto LAB_008cca24;
                    break;
                  }
                  lVar38 = *(long *)(lVar38 + 8);
                } while (lVar38 != 0);
              }
            }
            uVar12 = *(uint *)(param_1 + 0x57);
            lVar38 = param_1[0x55];
            if (uVar12 == 0) goto LAB_008ccec0;
LAB_008ccaa8:
            uVar19 = (ulong)(uVar12 - 1 &
                            ((uint)((ulong)puVar35 >> 4) & 0xfffffff ^ (uint)puVar35 >> 9));
            plVar34 = (long *)(lVar38 + uVar19 * 0x10);
            puVar26 = *(ulong **)(lVar38 + uVar19 * 0x10);
            local_140._0_8_ = puVar35;
            if (puVar35 != puVar26) {
              if (puVar26 != (ulong *)&DAT_fffffffffffffff8) {
                iVar10 = 1;
                plVar20 = (long *)0x0;
                do {
                  if ((plVar20 == (long *)0x0) && (puVar26 == (ulong *)&DAT_fffffffffffffff0)) {
                    plVar20 = plVar34;
                  }
                  uVar37 = (int)uVar19 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar19 = (ulong)(uVar37 & uVar12 - 1);
                  plVar34 = (long *)(lVar38 + uVar19 * 0x10);
                  puVar26 = *(ulong **)(lVar38 + uVar19 * 0x10);
                  if (puVar35 == puVar26) goto LAB_008ccacc;
                } while (puVar26 != (ulong *)&DAT_fffffffffffffff8);
                if (plVar20 != (long *)0x0) {
                  plVar34 = plVar20;
                }
              }
              iVar10 = (int)param_1[0x56] + 1;
              if (uVar12 * 3 <= (uint)(iVar10 * 4)) goto LAB_008ccec0;
              if ((uVar12 - *(int *)((long)param_1 + 0x2b4)) - iVar10 <= uVar12 >> 3)
              goto LAB_008ccec4;
              goto LAB_008cd498;
            }
          }
LAB_008ccacc:
          lVar38 = *(long *)(lVar14 + -0x10);
          uVar37 = 0;
          uVar12 = 0;
          if (lVar38 == 0) {
LAB_008ccef0:
            iVar10 = 0x9e;
          }
          else {
            do {
              lVar31 = FUN_00f0b6b8(lVar38);
              if ((byte)(*(char *)(lVar31 + 0x10) + 0xb4U) < 2) {
                uVar11 = FUN_00ed6310(*(ushort *)(lVar31 + 0x12) & 0x7fff);
                uVar12 = uVar12 + (uVar11 & 0xff);
                uVar11 = FUN_00ed6300(*(ushort *)(lVar31 + 0x12) & 0x7fff);
                uVar37 = uVar37 + (uVar11 & 0xff);
              }
              lVar38 = *(long *)(lVar38 + 8);
            } while (lVar38 != 0);
            if (uVar12 <= uVar37) goto LAB_008ccef0;
            iVar10 = 0x9c;
          }
          *(int *)(plVar34 + 1) = iVar10;
        }
        local_1f8 = *(long *)(local_1f8 + 8);
      } while (local_1d8 != local_1f8);
      lVar15 = *param_1 + 0x48;
      local_1d8 = *(long *)(*param_1 + 0x50);
      if (lVar15 != local_1d8) {
        do {
          while( true ) {
            if (local_1d8 == 0) {
              plVar34 = (long *)0x0;
            }
            else {
              plVar34 = (long *)(local_1d8 + -0x18);
            }
            lVar14 = FUN_00e7d184(plVar34);
            uVar3 = *(byte *)(lVar14 + 0x10) - 0x18;
            if (0x33 < uVar3) break;
            if ((0x31 < uVar3) || (uVar3 == 10)) goto LAB_008cd768;
LAB_008ccbdc:
            plVar20 = (long *)FUN_00a51e34(param_3,plVar34);
            local_120 = plVar34;
            lVar14 = FUN_00804a78(param_1 + 6,&local_120);
            *(long **)(lVar14 + 8) = plVar20;
            lVar38 = param_1[1];
            FUN_00a26f50(lVar38 + 0x140,plVar20);
            lVar14 = *(long *)(lVar38 + 0x140);
            *plVar20 = lVar14;
            plVar20[1] = lVar38 + 0x140;
            *(long **)(lVar14 + 8) = plVar20;
            *(long **)(lVar38 + 0x140) = plVar20;
            if (*(short *)((long)plVar34 + 0x12) != 0) {
              *(undefined1 *)((long)plVar20 + 0xb5) = 1;
            }
            lVar14 = FUN_00e7d184(plVar34);
            uVar3 = *(byte *)(lVar14 + 0x10) - 0x18;
            if (uVar3 < 0x34) {
              if ((0x31 < uVar3) || (uVar3 == 10)) goto LAB_008cd890;
            }
            else if (uVar3 == 0x41) {
LAB_008cd890:
              *(undefined1 *)((long)plVar20 + 0xb4) = 1;
            }
            auVar41 = FUN_00e7d928(plVar34);
            plVar34 = auVar41._0_8_;
            while (auVar41._8_8_ != plVar34) {
              if ((plVar34[1] == 0) || (cVar8 = FUN_00f04438(*plVar34), cVar8 != '\0')) {
LAB_008ccca4:
                lVar14 = plVar34[4];
              }
              else {
                local_180 = plVar34[6];
                if (local_180 != 0) {
                  FUN_00ef4498(&local_180,local_180,2);
                }
                local_120 = plVar34;
                lVar14 = FUN_008cb064(param_1 + 0x16,&local_120);
                iVar10 = *(int *)(lVar14 + 8);
                lVar14 = param_1[2];
                local_118 = (long *)&DAT_400000000;
                local_120 = (long *)local_110;
                uVar16 = FUN_00a4f330(param_1[1]);
                FUN_009a9be0(lVar14,uVar16,*plVar34,&local_120,0,0);
                plVar32 = local_120 + ((ulong)local_118 & 0xffffffff) * 2;
                if (local_120 != plVar32) {
                  local_210 = local_120;
                  do {
                    while( true ) {
                      lVar31 = 0;
                      lVar14 = *local_210;
                      lVar38 = local_210[1];
                      lVar18 = param_1[2];
                      uVar16 = FUN_00ec4f80(*param_1);
                      iVar13 = FUN_007f6154(lVar18,uVar16,lVar14,lVar38);
                      pcVar25 = *(code **)(**(long **)(param_1[1] + 0x10) + 0x28);
                      if (pcVar25 != (code *)&LAB_005bb2fc) break;
                      iVar40 = iVar10;
                      if (iVar13 == 0) goto LAB_008cd308;
LAB_008cd1e8:
                      do {
                        lVar14 = plVar20[7];
                        puVar35 = (ulong *)FUN_00a510d4(lVar14,*(undefined8 *)(lVar31 + 8),
                                                        &local_180,0);
                        FUN_00a240d8(plVar20 + 2,puVar35);
                        uVar19 = plVar20[3];
                        puVar35[1] = (ulong)(plVar20 + 3);
                        *puVar35 = *puVar35 & 7 | uVar19 & 0xfffffffffffffff8;
                        *(ulong **)((uVar19 & 0xfffffffffffffff8) + 8) = puVar35;
                        plVar20[3] = (ulong)puVar35 | plVar20[3] & 7U;
                        iVar1 = iVar40 + 1;
                        local_140._8_8_ = 0;
                        local_130 = 0;
                        local_128 = 0;
                        local_140._4_4_ = iVar40;
                        local_140._0_4_ = 0x1000000;
                        FUN_00a5f49c(puVar35,lVar14,local_140);
                        iVar40 = iVar1;
                      } while (iVar1 != iVar13 + iVar10);
                      local_210 = local_210 + 2;
                      iVar10 = iVar13 + iVar10;
                      if (plVar32 == local_210) goto LAB_008cd2b0;
                    }
                    lVar31 = (*pcVar25)();
                    iVar40 = iVar10;
                    if (iVar13 != 0) goto LAB_008cd1e8;
LAB_008cd308:
                    local_210 = local_210 + 2;
                  } while (plVar32 != local_210);
                }
LAB_008cd2b0:
                if (local_120 != (long *)local_110) {
                  free(local_120);
                }
                if (local_180 == 0) goto LAB_008ccca4;
                FUN_00ef1b74(&local_180);
                lVar14 = plVar34[4];
              }
              if (lVar14 == 0) {
                    /* WARNING: Does not return */
                pcVar25 = (code *)SoftwareBreakpoint(1000,0x8cd2e4);
                (*pcVar25)();
              }
              plVar34 = (long *)0x0;
              if (*(char *)(lVar14 + -8) == 'N') {
                plVar34 = (long *)(lVar14 + -0x18);
              }
            }
            local_1d8 = *(long *)(local_1d8 + 8);
            if (lVar15 == local_1d8) goto LAB_008cccec;
          }
          if (uVar3 != 0x41) goto LAB_008ccbdc;
LAB_008cd768:
          lVar14 = FUN_00e7d184(plVar34);
          if (*(char *)(lVar14 + 0x10) == 'Y') goto LAB_008ccbdc;
          *(undefined1 *)(param_1[1] + 0x212) = 1;
          *(undefined1 *)(param_1[1] + 0x213) = 1;
          *(undefined1 *)(*(long *)(param_1[1] + 0x38) + 0x295) = 1;
          if (*(char *)(lVar14 + 0x10) != '\"') goto LAB_008ccbdc;
          local_1d8 = *(long *)(local_1d8 + 8);
        } while (lVar15 != local_1d8);
      }
    }
LAB_008cccec:
    auVar41._8_8_ = local_140._8_8_;
    auVar41._0_8_ = local_140._0_8_;
    if (uVar4 < 4) {
      lVar38 = *(long *)(param_1[1] + 0x58);
      lVar15 = *(long *)(lVar38 + 0xb0);
      lVar14 = lVar15 + (ulong)*(uint *)(lVar38 + 0xb8) * 0x40;
      plVar34 = local_120;
      for (; lVar15 != lVar14; lVar15 = lVar15 + 0x40) {
        lVar31 = *(long *)(lVar15 + 0x10);
        lVar18 = lVar31 + (ulong)*(uint *)(lVar15 + 0x18) * 0x20;
        for (; lVar31 != lVar18; lVar31 = lVar31 + 0x20) {
          local_120 = (long *)(*(ulong *)(lVar31 + 0x18) & 0xfffffffffffffff8);
          if (local_120 != (long *)0x0) {
            lVar23 = FUN_00804a78(param_1 + 6,&local_120);
            *(ulong *)(lVar31 + 0x18) = *(ulong *)(lVar23 + 8) | 4;
            plVar34 = local_120;
          }
          local_120 = plVar34;
          plVar34 = local_120;
        }
      }
      lVar15 = *(long *)(lVar38 + 0x60);
      lVar14 = lVar15 + (ulong)*(uint *)(lVar38 + 0x68) * 0x10;
      for (; lVar15 != lVar14; lVar15 = lVar15 + 0x10) {
        local_120 = (long *)(*(ulong *)(lVar15 + 8) & 0xfffffffffffffff8);
        if (local_120 != (long *)0x0) {
          lVar31 = FUN_00804a78(param_1 + 6,&local_120);
          *(ulong *)(lVar15 + 8) = *(ulong *)(lVar31 + 8) | 4;
          plVar34 = local_120;
        }
        local_120 = plVar34;
        plVar34 = local_120;
      }
      lVar15 = *(long *)(lVar38 + 0x1c0);
      lVar14 = lVar15 + (ulong)*(uint *)(lVar38 + 0x1c8) * 0x18;
      local_120 = plVar34;
      for (; auVar41._8_8_ = local_140._8_8_, auVar41._0_8_ = local_140._0_8_, lVar15 != lVar14;
          lVar15 = lVar15 + 0x18) {
        local_120 = (long *)(*(ulong *)(lVar15 + 0x10) & 0xfffffffffffffff8);
        lVar31 = FUN_00804cbc(param_1 + 6,&local_120);
        *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar31 + 8) | 4;
      }
      puVar26 = *(ulong **)(lVar38 + 0x230);
      puVar35 = puVar26 + (ulong)*(uint *)(lVar38 + 0x238) * 3;
      for (; puVar26 != puVar35; puVar26 = puVar26 + 3) {
        local_120 = (long *)(*puVar26 & 0xfffffffffffffff8);
        lVar15 = FUN_00804cbc(param_1 + 6,&local_120);
        auVar41._8_8_ = local_140._8_8_;
        auVar41._0_8_ = local_140._0_8_;
        *puVar26 = *(ulong *)(lVar15 + 8) | 4;
      }
    }
    else if (iVar9 == 0xc) goto LAB_008cdb40;
  }
  else {
LAB_008cc934:
    if (iVar9 != 0xc) goto LAB_008cc940;
    FUN_00b4df40(param_2,*(undefined8 *)(param_1[1] + 0x50));
    local_1d8 = *param_1 + 0x48;
    local_1f8 = *(long *)(*param_1 + 0x50);
    if (local_1d8 != local_1f8) goto LAB_008cc95c;
LAB_008cdb40:
    plVar34 = *(long **)(param_1[1] + 0x50);
    local_110[0] = 0;
    local_120 = (long *)0x0;
    local_118 = (long *)0x0;
    local_140 = FUN_008ca4d8(plVar34);
    lVar15 = *plVar34 + (ulong)*(uint *)(plVar34 + 2) * 0x10;
    if (local_140._0_8_ != lVar15) {
      do {
        local_190 = *(ulong *)local_140._0_8_ & 0xfffffffffffffff8;
        local_188 = *(ulong *)(local_140._0_8_ + 8) & 0xfffffffffffffff8;
        lVar14 = FUN_00804cbc(param_1 + 6,&local_190);
        local_180 = *(ulong *)(lVar14 + 8) | 4;
        lVar14 = FUN_008cc068(&local_120,&local_180);
        lVar38 = FUN_00804cbc(param_1 + 6,&local_188);
        *(ulong *)(lVar14 + 8) = *(ulong *)(lVar38 + 8) | 4;
        local_140._0_8_ = local_140._0_8_ + 0x10;
        FUN_008ca730(local_140);
      } while (local_140._0_8_ != lVar15);
    }
    FUN_008ca53c(plVar34,&local_120);
    FUN_008ca5b0(&local_120);
    auVar42 = FUN_008ca4d8(plVar34 + 3);
    lVar15 = plVar34[3] + (ulong)*(uint *)(plVar34 + 5) * 0x10;
    if (auVar42._0_8_ != lVar15) {
      do {
        local_140._0_8_ = auVar42._0_8_;
        local_190 = *(ulong *)local_140._0_8_ & 0xfffffffffffffff8;
        local_188 = *(ulong *)(local_140._0_8_ + 8) & 0xfffffffffffffff8;
        local_140 = auVar42;
        lVar14 = FUN_00804cbc(param_1 + 6,&local_190);
        local_180 = *(ulong *)(lVar14 + 8) | 4;
        lVar14 = FUN_008cc068(&local_120,&local_180);
        lVar38 = FUN_00804cbc(param_1 + 6,&local_188);
        *(ulong *)(lVar14 + 8) = *(ulong *)(lVar38 + 8) | 4;
        local_140._0_8_ = local_140._0_8_ + 0x10;
        FUN_008ca730(local_140);
        auVar42._8_8_ = local_140._8_8_;
        auVar42._0_8_ = local_140._0_8_;
      } while (local_140._0_8_ != lVar15);
    }
    local_140 = auVar42;
    FUN_008ca53c(plVar34 + 3,&local_120);
    operator_delete(local_120);
    auVar41 = local_140;
  }
  if (local_148 != 0) {
    plVar20 = local_158 + (ulong)local_148 * 2;
    plVar34 = local_158;
    if (local_158 == plVar20) goto LAB_008ccd70;
    do {
      if ((*plVar34 != -8) && (*plVar34 != -0x10)) {
        if (((uint)plVar34[1] >> 1 & 1) != 0) {
          puVar28 = (undefined8 *)(plVar34[1] & 0xfffffffffffffffc);
          if (puVar28 != (undefined8 *)0x0) {
            local_140 = auVar41;
            if ((undefined8 *)*puVar28 != puVar28 + 2) {
              free((undefined8 *)*puVar28);
            }
            operator_delete(puVar28);
            auVar41 = local_140;
          }
        }
      }
      plVar34 = plVar34 + 2;
    } while (plVar20 != plVar34);
  }
  plVar20 = local_158;
LAB_008ccd70:
  local_140 = auVar41;
  operator_delete(plVar20);
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  return;
}

