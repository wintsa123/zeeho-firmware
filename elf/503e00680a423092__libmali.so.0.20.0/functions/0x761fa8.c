// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00761fa8
// address: 0x761fa8
// body: available
// range: 0x761fa8-0x76442b inclusive
// range: 0x764430-0x764437 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00764230) */
/* WARNING: Removing unreachable block (ram,0x00764214) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00761fa8(long param_1,long param_2)

{
  ulong ***pppuVar1;
  bool bVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  char *pcVar17;
  void *pvVar18;
  long *plVar19;
  undefined8 uVar20;
  ulong **ppuVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong *puVar25;
  int *piVar26;
  byte bVar27;
  undefined8 *puVar28;
  long lVar29;
  char *pcVar30;
  ulong uVar31;
  long lVar32;
  ulong *puVar33;
  ulong *puVar34;
  ulong uVar35;
  ulong *puVar36;
  ulong *puVar37;
  long *plVar38;
  ulong uVar39;
  ulong *puVar40;
  double dVar41;
  double dVar42;
  double unaff_d8;
  double unaff_d9;
  double unaff_d10;
  double unaff_d11;
  undefined1 auVar43 [16];
  undefined1 local_128;
  ulong **local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 local_f0 [16];
  ulong *local_e0;
  ulong **local_d8;
  undefined8 local_d0;
  ulong *local_c8;
  ulong uStack_c0;
  ulong **local_b8;
  ulong **local_a8;
  ulong local_a0;
  ulong *local_98;
  undefined8 local_90;
  long local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  char *local_60;
  long local_58;
  long *local_50;
  long *plStack_48;
  long *local_40;
  char *pcStack_38;
  long *local_30;
  long *plStack_28;
  long *local_20;
  char *pcStack_18;
  long local_10;
  
  puVar13 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar13 == (code *)&LAB_005ce910) {
    puVar28 = (undefined8 *)puVar13[1];
    if (puVar28 == (undefined8 *)puVar13[2]) {
LAB_00762034:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x762040);
      (*pcVar4)();
    }
    if ((undefined *)*puVar28 != &DAT_013eff40) {
      do {
        puVar28 = puVar28 + 2;
        if ((undefined8 *)puVar13[2] == puVar28) goto LAB_00762034;
      } while ((undefined *)*puVar28 != &DAT_013eff40);
    }
    plVar14 = (long *)puVar28[1];
  }
  else {
    plVar14 = (long *)(**(code **)*puVar13)(puVar13,&DAT_013eff40);
  }
  lVar15 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013eff40);
  uVar16 = 0;
  pcVar4 = *(code **)(**(long **)(lVar15 + 0x78) + 0x60);
  if (pcVar4 != (code *)&LAB_0061a36c) {
    uVar16 = (*pcVar4)(*(long **)(lVar15 + 0x78));
  }
  *(undefined8 *)(param_1 + 0x30) = uVar16;
  puVar13 = *(undefined8 **)(*(long *)(param_2 + 0x38) + 0x28);
  *(undefined8 **)(param_1 + 0x28) = puVar13;
  FUN_00ed90f4(*puVar13);
  local_50 = (long *)CONCAT62(local_50._2_6_,0x100);
  local_60 = "module_metadata";
  local_50 = (long *)CONCAT71(local_50._1_7_,3);
  lVar15 = FUN_00efdacc(puVar13,&local_60);
  if (lVar15 != 0) {
    lVar15 = FUN_00ef12dc(lVar15,0);
    lVar15 = *(long *)(*(long *)(lVar15 + (ulong)*(uint *)(lVar15 + 8) * -8) + 0x10);
    if (lVar15 != 0) {
      if (*(long *)(lVar15 + 0x10) == 0) {
        piVar26 = *(int **)(lVar15 + 0x18);
        if ((((piVar26 == (int *)0x0) && (piVar26 = *(int **)(lVar15 + 0x20), piVar26 == (int *)0x0)
             ) && (piVar26 = *(int **)(lVar15 + 0x28), piVar26 == (int *)0x0)) &&
           ((piVar26 = *(int **)(lVar15 + 0x30), piVar26 == (int *)0x0 &&
            (piVar26 = *(int **)(lVar15 + 0x38), piVar26 == (int *)0x0)))) {
          if (*(int **)(lVar15 + 0x40) == (int *)0x0) goto LAB_00763ba4;
          iVar9 = **(int **)(lVar15 + 0x40);
        }
        else {
          iVar9 = *piVar26;
        }
        if ((iVar9 == 3) || (iVar9 == 5)) goto LAB_00763ba4;
        *(undefined1 *)(param_1 + 0x38) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x38) = 1;
      }
      local_58 = 8;
      local_60 = (char *)0x0;
      lVar15 = param_2 + 0x28;
      plStack_48 = (long *)0x0;
      local_50 = (long *)0x0;
      pcStack_38 = (char *)0x0;
      local_40 = (long *)0x0;
      plStack_28 = (long *)0x0;
      local_30 = (long *)0x0;
      pcStack_18 = (char *)0x0;
      local_20 = (long *)0x0;
      pcVar17 = operator_new(0x40);
      uVar31 = local_58 - 1U >> 1;
      local_60 = pcVar17;
      pvVar18 = operator_new(0x200);
      *(void **)(pcVar17 + uVar31 * 8) = pvVar18;
      pcStack_38 = pcVar17 + uVar31 * 8;
      lVar29 = *(long *)(param_2 + 0x30);
      local_50 = *(long **)(pcVar17 + uVar31 * 8);
      local_40 = local_50 + 0x40;
      local_30 = *(long **)(pcVar17 + uVar31 * 8);
      local_20 = local_30 + 0x40;
      plStack_48 = local_50;
      plStack_28 = local_30;
      pcStack_18 = pcStack_38;
      local_10 = param_2;
      if (lVar29 == lVar15) {
        lVar29 = lVar15;
        goto LAB_007624e0;
      }
      do {
        if (lVar29 == 0) {
LAB_00762550:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x762558);
          (*pcVar4)();
        }
        lVar32 = lVar29 + -0x18;
        if ((*(char *)(lVar29 + -8) - 0x25U & 0xfb) == 0) {
          cVar7 = FUN_00ecdfe0(lVar32);
          if (cVar7 != '\0') goto LAB_007624dc;
          cVar7 = FUN_00ecdf84(lVar32);
        }
        else {
          cVar7 = FUN_00ecef34(lVar32);
        }
        if (cVar7 != '\0') goto LAB_007624dc;
        lVar29 = *(long *)(lVar29 + 8);
      } while (lVar15 != lVar29);
LAB_007621c4:
      local_128 = 0;
      if (local_50 != local_30) {
        do {
          if (plStack_28 == local_30) {
            plVar14 = *(long **)(*(long *)(pcStack_18 + -8) + 0x1f8);
            operator_delete(local_30);
            plStack_28 = *(long **)(pcStack_18 + -8);
            local_20 = plStack_28 + 0x40;
            local_30 = plStack_28 + 0x3f;
            pcStack_18 = pcStack_18 + -8;
          }
          else {
            local_30 = local_30 + -1;
            plVar14 = (long *)*local_30;
          }
          iVar9 = FUN_00f0c308(plVar14);
          if (iVar9 == 0) {
            local_128 = 1;
            FUN_00ecdbac(plVar14);
          }
          else {
            uVar10 = (uint)*(byte *)(plVar14 + 2);
            uVar12 = *(byte *)(plVar14 + 2) - 0x18;
            local_d0 = 0x400000000;
            plVar38 = plVar14;
            local_d8 = &local_c8;
            while (0x17 < uVar10) {
              if (uVar12 != uVar10 - 0x18) goto LAB_0076267c;
              if (uVar12 == 0x35) {
LAB_00762a24:
                cVar7 = FUN_00ecdfe0(plVar38);
                if ((cVar7 != '\0') || (cVar7 = FUN_00ecdf84(plVar38), cVar7 != '\0'))
                goto LAB_00762918;
LAB_00762a44:
                uVar10 = (uint)*(byte *)(plVar38 + 2);
                break;
              }
              if ((uVar12 < 0x35) || (2 < uVar10 - 0x54)) {
                cVar7 = *(char *)(*plVar38 + 8);
                if (cVar7 == '\x10') {
                  cVar7 = *(char *)(**(long **)(*plVar38 + 0x10) + 8);
                }
                if ((byte)(cVar7 - 1U) < 6) goto LAB_00762a24;
              }
LAB_00762918:
              if ((*(byte *)((long)plVar38 + 0x17) >> 6 & 1) == 0) {
                plVar19 = plVar38 + ((ulong)*(uint *)((long)plVar38 + 0x14) & 0xfffffff) * -3;
                ppuVar21 = (ulong **)*plVar19;
                if (0x10 < *(byte *)(ppuVar21 + 2)) goto LAB_00762940;
LAB_007629b4:
                local_a8 = ppuVar21;
                if (local_d0._4_4_ <= (uint)local_d0) {
                  FUN_00ffe354(&local_d8,&local_c8,0,8);
                }
                local_d8[(uint)local_d0] = (ulong *)local_a8;
                local_d0 = CONCAT44(local_d0._4_4_,(uint)local_d0 + 1);
                if ((*(byte *)((long)plVar38 + 0x17) >> 6 & 1) == 0) {
                  plVar38 = (long *)plVar38[((ulong)*(uint *)((long)plVar38 + 0x14) & 0xfffffff) *
                                            -3 + 3];
                }
                else {
                  plVar38 = *(long **)(plVar38[-1] + 0x18);
                }
                uVar10 = (uint)*(byte *)(plVar38 + 2);
              }
              else {
                plVar19 = (long *)plVar38[-1];
                ppuVar21 = (ulong **)*plVar19;
                if (*(byte *)(ppuVar21 + 2) < 0x11) goto LAB_007629b4;
LAB_00762940:
                ppuVar21 = (ulong **)plVar19[3];
                if (0x10 < *(byte *)(ppuVar21 + 2)) goto LAB_00762a44;
                local_a8 = ppuVar21;
                if (local_d0._4_4_ <= (uint)local_d0) {
                  FUN_00ffe354(&local_d8,&local_c8,0,8);
                }
                local_d8[(uint)local_d0] = (ulong *)local_a8;
                local_d0 = CONCAT44(local_d0._4_4_,(uint)local_d0 + 1);
                if ((*(byte *)((long)plVar38 + 0x17) >> 6 & 1) == 0) {
                  plVar38 = (long *)plVar38[((ulong)*(uint *)((long)plVar38 + 0x14) & 0xfffffff) *
                                            -3];
                }
                else {
                  plVar38 = *(long **)plVar38[-1];
                }
                uVar10 = (uint)*(byte *)(plVar38 + 2);
              }
            }
            if (uVar10 < 0x11) {
LAB_0076262c:
              plVar19 = plVar14;
              if (local_d8 == &local_c8) goto LAB_00762230;
LAB_00762640:
              free(local_d8);
            }
            else {
LAB_0076267c:
              if ((uint)local_d0 < 2) goto LAB_0076262c;
              puVar37 = *local_d8;
              local_90 = FUN_00f0e9b0(plVar14);
              local_a8 = (ulong **)0x0;
              local_98 = (ulong *)(plVar14 + 3);
              local_88 = 0;
              local_80 = 0;
              local_78 = 0;
              local_70 = 0;
              local_a0 = plVar14[5];
              local_f0._0_8_ = plVar14[6];
              if ((ulong **)local_f0._0_8_ == (ulong **)0x0) {
                local_a8 = (ulong **)0x0;
              }
              else {
                FUN_00ef4498(local_f0,local_f0._0_8_,2);
                if (local_a8 != (ulong **)0x0) {
                  FUN_00ef1b74(&local_a8);
                }
                local_a8 = (ulong **)local_f0._0_8_;
                if ((ulong **)local_f0._0_8_ != (ulong **)0x0) {
                  FUN_00ef4ba0(local_f0,local_f0._0_8_,&local_a8);
                }
              }
              if (1 < (uint)local_d0) {
                uVar31 = 1;
                puVar40 = puVar37;
                do {
                  puVar36 = local_d8[uVar31];
                  local_f8 = CONCAT62(local_f8._2_6_,0x101);
                  if (((0x10 < (byte)puVar40[2]) || (0x10 < (byte)puVar36[2])) ||
                     (puVar37 = (ulong *)FUN_00e9b02c(uVar12,puVar40,puVar36,0,0),
                     puVar37 == (ulong *)0x0)) {
                    local_e0 = (ulong *)CONCAT62(local_e0._2_6_,0x101);
                    puVar37 = (ulong *)FUN_00ed403c(uVar12,puVar40,puVar36,local_f0,0);
                    uVar3 = local_80;
                    puVar40 = local_98;
                    bVar8 = (byte)puVar37[2];
                    if ((bVar8 < 0x18) || (uVar10 = bVar8 - 0x18, puVar37 == (ulong *)0x0)) {
                      if (bVar8 == 5) {
                        if (puVar37 != (ulong *)0x0) {
                          uVar10 = (uint)*(ushort *)((long)puVar37 + 0x12);
                          goto LAB_00762778;
                        }
                        goto LAB_00762790;
                      }
LAB_007638b0:
                      puVar40 = local_98;
                      if (local_a0 != 0) {
                        FUN_00e7cee0(local_a0 + 0x28,puVar37);
LAB_007627b0:
                        uVar24 = *puVar40;
                        puVar37[4] = (ulong)puVar40;
                        puVar37[3] = uVar24;
                        *(ulong **)(uVar24 + 8) = puVar37 + 3;
                        *puVar40 = (ulong)(puVar37 + 3);
                      }
                    }
                    else {
LAB_00762778:
                      if (uVar10 == 0x35) {
LAB_00763884:
                        if (local_88 != 0) {
                          FUN_00efbf54(puVar37,3);
                        }
                        FUN_00ecdf6c(puVar37,uVar3);
                        goto LAB_007638b0;
                      }
                      if ((uVar10 < 0x35) || (2 < uVar10 - 0x3c)) {
                        cVar7 = *(char *)(*puVar37 + 8);
                        if (cVar7 == '\x10') {
                          cVar7 = *(char *)(**(long **)(*puVar37 + 0x10) + 8);
                        }
                        if ((byte)(cVar7 - 1U) < 6) goto LAB_00763884;
                      }
LAB_00762790:
                      if (local_a0 != 0) {
                        FUN_00e7cee0(local_a0 + 0x28,puVar37);
                        goto LAB_007627b0;
                      }
                    }
                    FUN_00f115ec(puVar37,&local_108,1);
                    FUN_003b8320(&local_a8,puVar37);
                  }
                  uVar10 = (int)uVar31 + 1;
                  uVar31 = (ulong)uVar10;
                  puVar40 = puVar37;
                } while (uVar10 < (uint)local_d0);
              }
              local_f8 = CONCAT62(local_f8._2_6_,0x101);
              if (((0x10 < *(byte *)(plVar38 + 2)) || (0x10 < (byte)puVar37[2])) ||
                 (plVar19 = (long *)FUN_00e9b02c(uVar12,plVar38,puVar37,0,0), plVar19 == (long *)0x0
                 )) {
                local_e0 = (ulong *)CONCAT62(local_e0._2_6_,0x101);
                plVar19 = (long *)FUN_00ed403c(uVar12,plVar38,puVar37,local_f0,0);
                uVar3 = local_80;
                bVar8 = *(byte *)(plVar19 + 2);
                if ((bVar8 < 0x18) || (uVar12 = bVar8 - 0x18, plVar19 == (long *)0x0)) {
                  if ((bVar8 == 5) && (plVar19 != (long *)0x0)) {
                    uVar12 = (uint)*(ushort *)((long)plVar19 + 0x12);
                    goto LAB_00762850;
                  }
                }
                else {
LAB_00762850:
                  if (uVar12 == 0x35) {
LAB_00763f60:
                    if (local_88 != 0) {
                      FUN_00efbf54(plVar19,3);
                    }
                    FUN_00ecdf6c(plVar19,uVar3);
                  }
                  else if ((uVar12 < 0x35) || (2 < uVar12 - 0x3c)) {
                    cVar7 = *(char *)(*plVar19 + 8);
                    if (cVar7 == '\x10') {
                      cVar7 = *(char *)(**(long **)(*plVar19 + 0x10) + 8);
                    }
                    if ((byte)(cVar7 - 1U) < 6) goto LAB_00763f60;
                  }
                }
                puVar37 = local_98;
                if (local_a0 != 0) {
                  FUN_00e7cee0(local_a0 + 0x28,plVar19);
                  uVar31 = *puVar37;
                  plVar19[4] = (long)puVar37;
                  plVar19[3] = uVar31;
                  *(long **)(uVar31 + 8) = plVar19 + 3;
                  *puVar37 = (ulong)(plVar19 + 3);
                }
                FUN_00f115ec(plVar19,&local_108,1);
                if (local_a8 != (ulong **)0x0) {
                  local_f0._0_8_ = local_a8;
                  plVar38 = plVar19 + 6;
                  FUN_00ef4498(local_f0,local_a8,2);
                  if (plVar38 == (long *)local_f0) {
                    if ((ulong **)local_f0._0_8_ != (ulong **)0x0) {
                      FUN_00ef1b74(local_f0);
                    }
                  }
                  else {
                    if (plVar19[6] != 0) {
                      FUN_00ef1b74(plVar38);
                    }
                    plVar19[6] = local_f0._0_8_;
                    if ((ulong **)local_f0._0_8_ != (ulong **)0x0) {
                      FUN_00ef4ba0(local_f0,local_f0._0_8_,plVar38);
                    }
                  }
                }
              }
              bVar8 = *(byte *)(plVar19 + 2);
              if (bVar8 < 0x18) {
                if (bVar8 == 5) {
                  uVar12 = (uint)*(ushort *)((long)plVar19 + 0x12);
                  goto LAB_00762b54;
                }
              }
              else {
                uVar12 = bVar8 - 0x18;
LAB_00762b54:
                if (uVar12 == 0x35) {
LAB_007638f4:
                  FUN_00ece000(plVar19,plVar14);
                }
                else if ((uVar12 < 0x35) || (2 < uVar12 - 0x3c)) {
                  cVar7 = *(char *)(*plVar19 + 8);
                  if (cVar7 == '\x10') {
                    cVar7 = *(char *)(**(long **)(*plVar19 + 0x10) + 8);
                  }
                  if ((byte)(cVar7 - 1U) < 6) goto LAB_007638f4;
                }
              }
              if (local_a8 != (ulong **)0x0) {
                FUN_00ef1b74(&local_a8);
              }
              if (local_d8 != &local_c8) goto LAB_00762640;
            }
            if (plVar14 != plVar19) {
              local_128 = 1;
              FUN_00f11284(plVar14,plVar19);
              FUN_00ecdbac(plVar14);
            }
          }
LAB_00762230:
        } while (local_50 != local_30);
      }
      if (local_60 != (char *)0x0) {
        pcVar17 = pcStack_18 + 8;
        for (pcVar30 = pcStack_38; pcVar30 < pcVar17; pcVar30 = pcVar30 + 8) {
          operator_delete(*(void **)pcVar30);
        }
        operator_delete(local_60);
      }
      goto LAB_00762270;
    }
  }
LAB_00763ba4:
  *(undefined1 *)(param_1 + 0x38) = 0;
  local_128 = 0;
LAB_00762270:
  local_58 = 8;
  local_60 = (char *)0x0;
  plStack_48 = (long *)0x0;
  local_50 = (long *)0x0;
  pcStack_38 = (char *)0x0;
  local_40 = (long *)0x0;
  plStack_28 = (long *)0x0;
  local_30 = (long *)0x0;
  pcStack_18 = (char *)0x0;
  local_20 = (long *)0x0;
  pcVar17 = operator_new(0x40);
  uVar31 = local_58 - 1U >> 1;
  local_60 = pcVar17;
  pvVar18 = operator_new(0x200);
  *(void **)(pcVar17 + uVar31 * 8) = pvVar18;
  pcStack_38 = pcVar17 + uVar31 * 8;
  lVar15 = *(long *)(param_2 + 0x30);
  local_50 = *(long **)(pcVar17 + uVar31 * 8);
  local_40 = local_50 + 0x40;
  local_30 = *(long **)(pcVar17 + uVar31 * 8);
  local_20 = local_30 + 0x40;
  plStack_48 = local_50;
  plStack_28 = local_30;
  pcStack_18 = pcStack_38;
  local_10 = param_2;
  if (lVar15 != param_2 + 0x28) {
    if (lVar15 == 0) goto LAB_00762338;
LAB_00762300:
    lVar29 = lVar15 + -0x18;
    if (local_30 == local_20 + -1) goto LAB_00762348;
    do {
      if (local_30 != (long *)0x0) {
        *local_30 = lVar29;
      }
      local_30 = local_30 + 1;
      lVar15 = *(long *)(lVar15 + 8);
      while( true ) {
        if (lVar15 == param_2 + 0x28) goto LAB_007623c0;
        if (lVar15 != 0) goto LAB_00762300;
LAB_00762338:
        lVar29 = 0;
        if (local_30 != local_20 + -1) break;
LAB_00762348:
        if ((ulong)(local_58 - ((long)pcStack_18 - (long)local_60 >> 3)) < 2) {
          FUN_00761e30(&local_60,1,0);
        }
        pcVar17 = pcStack_18;
        pvVar18 = operator_new(0x200);
        *(void **)(pcVar17 + 8) = pvVar18;
        if (local_30 != (long *)0x0) {
          *local_30 = lVar29;
        }
        local_30 = *(long **)(pcStack_18 + 8);
        local_20 = local_30 + 0x40;
        lVar15 = *(long *)(lVar15 + 8);
        plStack_28 = local_30;
        pcStack_18 = pcStack_18 + 8;
      }
    } while( true );
  }
LAB_007623c0:
LAB_0076240c:
  if (local_50 == local_30) {
LAB_00762d7c:
    if (local_60 != (char *)0x0) {
      pcVar17 = pcStack_18 + 8;
      for (pcVar30 = pcStack_38; pcVar30 < pcVar17; pcVar30 = pcVar30 + 8) {
        operator_delete(*(void **)pcVar30);
      }
      operator_delete(local_60);
    }
    return local_128;
  }
LAB_00762414:
  puVar37 = (ulong *)*local_50;
  if (local_50 == local_40 + -1) {
    operator_delete(plStack_48);
    local_50 = *(long **)(pcStack_38 + 8);
    local_40 = local_50 + 0x40;
    plStack_48 = local_50;
    pcStack_38 = pcStack_38 + 8;
  }
  else {
    local_50 = local_50 + 1;
  }
  if (((((char)puVar37[2] != 'O') || (uVar31 = puVar37[-3], uVar31 == 0)) ||
      (*(char *)(uVar31 + 0x10) != '\0')) || ((*(byte *)(uVar31 + 0x21) >> 5 & 1) == 0)) {
    puVar40 = (ulong *)FUN_0075fec8(param_1,puVar37);
    goto LAB_007623fc;
  }
  uVar12 = *(uint *)(uVar31 + 0x24);
  if (uVar12 == 0x5ac) goto LAB_00762e24;
  puVar40 = puVar37;
  if (uVar12 < 0x5ad) {
    if (0x568 < uVar12) {
      if (uVar12 != 0x5a4) {
        if (uVar12 < 0x5a5) {
          if (uVar12 != 0x59f) {
            if (uVar12 == 0x5a2) goto LAB_00762d38;
            if (uVar12 != 0x59b) goto LAB_0076240c;
          }
        }
        else if (uVar12 != 0x5a5) {
          if (uVar12 - 0x5a9 < 2) {
            puVar40 = (ulong *)FUN_0075f104(puVar37);
            goto LAB_007623fc;
          }
          goto LAB_0076240c;
        }
LAB_00762e24:
        puVar40 = (ulong *)FUN_0075f104(puVar37);
        goto LAB_007623fc;
      }
LAB_00762d38:
      puVar40 = (ulong *)FUN_0075f104(puVar37);
      if (puVar37 == puVar40) {
        if (*(char *)(param_1 + 0x38) != '\0') {
          iVar9 = FUN_00f04d88(*puVar37);
          if (iVar9 == 0x10) {
            cVar7 = FUN_0075b224(param_1,puVar37);
            if (cVar7 != '\0') {
              if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
                puVar40 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
              }
              else {
                puVar40 = (ulong *)puVar37[-1];
              }
              puVar13 = (undefined8 *)puVar40[6];
              if (*(char *)(puVar13 + 2) == '\r') {
                if (*(uint *)(puVar13 + 4) < 0x41) {
                  uVar12 = (uint)puVar13[3];
                }
                else {
                  uVar12 = (uint)*(undefined8 *)puVar13[3];
                }
                local_a8 = (ulong **)FUN_00e9566c(*puVar13,uVar12 | 0x1000000,0);
                if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
                  local_c8 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  local_c8 = (ulong *)puVar37[-1];
                }
                local_c8 = (ulong *)*local_c8;
                if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
                  puVar40 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
                }
                else {
                  puVar40 = (ulong *)puVar37[-1];
                }
                uStack_c0 = puVar40[3];
                local_d0 = 0x400000003;
                local_d8 = &local_c8;
                local_b8 = local_a8;
                local_108 = (ulong **)FUN_00f04eb8(*(undefined8 *)*puVar37);
                if (*(char *)(*puVar37 + 8) == '\x10') {
                  local_108 = (ulong **)FUN_00f08c08(local_108,*(undefined4 *)(*puVar37 + 0x20));
                }
                uVar31 = puVar37[-3];
                if ((uVar31 == 0) || (*(char *)(uVar31 + 0x10) != '\0')) goto LAB_007633dc;
                lVar15 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(uVar31 + 0x24)
                                      ,&local_108,1);
                local_90 = FUN_00f0e9b0(puVar37);
                local_a8 = (ulong **)0x0;
                local_98 = puVar37 + 3;
                local_88 = 0;
                local_80 = 0;
                local_78 = 0;
                local_70 = 0;
                local_a0 = puVar37[5];
                local_f0._0_8_ = puVar37[6];
                if ((ulong **)local_f0._0_8_ == (ulong **)0x0) {
                  local_a8 = (ulong **)0x0;
                }
                else {
                  FUN_00ef4498(local_f0,local_f0._0_8_,2);
                  if (local_a8 != (ulong **)0x0) {
                    FUN_00ef1b74(&local_a8);
                  }
                  local_a8 = (ulong **)local_f0._0_8_;
                  if ((ulong **)local_f0._0_8_ != (ulong **)0x0) {
                    FUN_00ef4ba0(local_f0,local_f0._0_8_,&local_a8);
                  }
                }
                local_e0._0_2_ = 0x101;
                uVar16 = FUN_0075d9d0(&local_a8,*(undefined8 *)(lVar15 + 0x18),lVar15,local_d8,
                                      local_d0 & 0xffffffff,local_f0,0);
                FUN_0070b46c(uVar16,puVar37);
                FUN_00ece000(uVar16,puVar37);
                local_e0 = (ulong *)CONCAT62(local_e0._2_6_,0x101);
                puVar40 = (ulong *)FUN_003c55a0(&local_a8,0x2c,uVar16,*puVar37,local_f0);
                if (local_a8 != (ulong **)0x0) {
                  FUN_00ef1b74(&local_a8);
                }
                if (local_d8 != &local_c8) {
                  free(local_d8);
                }
                goto LAB_007623fc;
              }
            }
          }
        }
        goto LAB_0076240c;
      }
      goto LAB_00762d4c;
    }
    if (0x563 < uVar12) {
      puVar40 = (ulong *)FUN_0075d0ac(puVar37);
      goto LAB_007623fc;
    }
    if (uVar12 != 0x55a) {
      if (uVar12 < 0x55b) {
        if (uVar12 == 0x6a) goto LAB_00763170;
        if (uVar12 == 0x550) {
          puVar36 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
          uVar31 = *puVar36;
          if (((*(char *)(uVar31 + 0x10) == 'O') && (lVar15 = *(long *)(uVar31 - 0x18), lVar15 != 0)
              ) && ((*(char *)(lVar15 + 0x10) == '\0' && ((*(byte *)(lVar15 + 0x21) >> 5 & 1) != 0))
                   )) {
            if (*(int *)(lVar15 + 0x24) != 0x550) goto LAB_007623fc;
            puVar40 = (ulong *)puVar36[3];
            plVar14 = (long *)(uVar31 + ((ulong)*(uint *)(uVar31 + 0x14) & 0xfffffff) * -0x18);
            puVar33 = (ulong *)plVar14[3];
            puVar34 = (ulong *)plVar14[6];
            puVar25 = (ulong *)*plVar14;
            if ((char)puVar33[2] != '\x0e') {
              puVar33 = (ulong *)0x0;
            }
            bVar5 = (char)puVar34[2] == '\x0e';
            if (!bVar5) {
              puVar34 = (ulong *)0x0;
            }
            if ((char)puVar40[2] == '\x0e') {
              puVar36 = (ulong *)puVar36[6];
              if ((char)puVar36[2] == '\x0e') {
                if (bVar5) goto LAB_00763920;
              }
              else {
                if (!bVar5) goto LAB_007624b4;
                puVar36 = (ulong *)0x0;
LAB_00763920:
                uVar31 = FUN_00fcdc28();
                if (puVar34[4] == uVar31) {
                  FUN_00fd3790(&local_a0,puVar34 + 4);
                }
                else {
                  FUN_00fce17c();
                }
                unaff_d9 = (double)FUN_0070e1c0(&local_a8);
                FUN_005deeac(&local_a0);
                if (uVar31 == puVar40[4]) {
                  FUN_00fd3790(&local_a0,puVar40 + 4);
                }
                else {
                  FUN_00fce17c(&local_a0);
                }
                unaff_d8 = (double)FUN_0070e1c0(&local_a8);
                FUN_005deeac(&local_a0);
                if (unaff_d9 <= unaff_d8) goto LAB_007623fc;
              }
              bVar2 = true;
LAB_0076399c:
              bVar6 = puVar36 != (ulong *)0x0;
              if ((bVar6) && (puVar33 != (ulong *)0x0)) {
                uVar31 = FUN_00fcdc28();
                if (puVar33[4] == uVar31) {
                  FUN_00fd3790(&local_a0,puVar33 + 4);
                }
                else {
                  FUN_00fce17c();
                }
                unaff_d11 = (double)FUN_0070e1c0(&local_a8);
                FUN_005deeac(&local_a0);
                if (uVar31 == puVar36[4]) {
                  FUN_00fd3790(&local_a0,puVar36 + 4);
                }
                else {
                  FUN_00fce17c(&local_a0);
                }
                unaff_d10 = (double)FUN_0070e1c0(&local_a8);
                FUN_005deeac(&local_a0);
                if (unaff_d10 <= unaff_d11) {
                  puVar40 = puVar36;
                  goto LAB_007623fc;
                }
              }
            }
            else {
              puVar36 = (ulong *)puVar36[6];
              if ((char)puVar36[2] == '\x0e') {
                bVar2 = false;
                puVar40 = (ulong *)0x0;
                goto LAB_0076399c;
              }
              puVar36 = (ulong *)0x0;
              bVar2 = false;
              puVar40 = (ulong *)0x0;
              bVar6 = false;
            }
            if ((((!bVar5) || (puVar33 == (ulong *)0x0)) || (!bVar6)) || (!bVar2))
            goto LAB_007624b4;
            dVar42 = unaff_d8;
            if (unaff_d8 <= unaff_d11) {
              dVar42 = unaff_d11;
            }
            dVar41 = unaff_d10;
            if (unaff_d9 <= unaff_d10) {
              dVar41 = unaff_d9;
            }
            if (dVar41 <= dVar42) goto LAB_007624b4;
            if (unaff_d8 < unaff_d11) {
              puVar40 = puVar33;
            }
            if (unaff_d9 < unaff_d10) {
              puVar36 = puVar34;
            }
            FUN_0075cbe8(&local_a8,puVar37,0,0,0);
            uVar16 = FUN_00ecdb60(puVar37);
            uVar31 = puVar37[-3];
            if ((uVar31 == 0) || (*(char *)(uVar31 + 0x10) != '\0')) goto LAB_007633dc;
            local_d8 = (ulong **)*puVar37;
            local_d0 = *puVar40;
            local_c8 = (ulong *)*puVar36;
            lVar15 = FUN_00ec6cdc(uVar16,*(undefined4 *)(uVar31 + 0x24),&local_d8,3);
            local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x101);
            local_f0._0_8_ = puVar25;
            local_f0._8_8_ = puVar40;
            local_e0 = puVar36;
            puVar40 = (ulong *)FUN_0075d9d0(&local_a8,*(undefined8 *)(lVar15 + 0x18),lVar15,local_f0
                                            ,3,&local_d8,0);
            goto joined_r0x00763844;
          }
LAB_007624b4:
          puVar40 = puVar37;
          goto LAB_007623fc;
        }
      }
      else if (0x55b < uVar12) {
        puVar40 = (ulong *)FUN_0075dce4(param_1 + 0x38,puVar37);
        goto LAB_007623fc;
      }
      goto LAB_0076240c;
    }
LAB_00763170:
    uVar31 = FUN_00ecdfec(puVar37);
    uVar24 = puVar37[-3];
    if ((uVar24 == 0) || (*(char *)(uVar24 + 0x10) != '\0')) goto LAB_007633dc;
    uVar35 = (uVar31 & 0xffffffff) >> 3;
    bVar8 = *(byte *)((long)puVar37 + 0x17) & 0x40;
    bVar5 = *(int *)(uVar24 + 0x24) != 0x6a;
    if (bVar8 != 0) {
      puVar40 = (ulong *)puVar37[-1];
      plVar14 = (long *)puVar40[3];
      bVar27 = *(byte *)(plVar14 + 2);
      if (bVar27 < 0x11) goto LAB_00763514;
LAB_007631d0:
      plVar14 = (long *)*puVar40;
      bVar27 = *(byte *)(plVar14 + 2);
      if (bVar27 < 0x11) {
        if (*(char *)(*plVar14 + 8) == '\x10') {
          plVar14 = (long *)FUN_00e99134(plVar14);
          if (plVar14 != (long *)0x0) {
            bVar8 = *(byte *)((long)puVar37 + 0x17) & 0x40;
            bVar27 = *(byte *)(plVar14 + 2);
            goto LAB_007631f0;
          }
          bVar8 = *(byte *)((long)puVar37 + 0x17) & 0x40;
        }
        else {
LAB_007631f0:
          if (bVar27 != 0xe) {
            plVar14 = (long *)0x0;
          }
        }
        if (bVar8 == 0) {
          puVar40 = (ulong *)puVar37[((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3 + 3];
        }
        else {
          puVar40 = *(ulong **)(puVar37[-1] + 0x18);
        }
        goto LAB_00763214;
      }
LAB_007632ec:
      if (!bVar5) {
        if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
          puVar40 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
        }
        else {
          puVar40 = (ulong *)puVar37[-1];
        }
        plVar14 = (long *)puVar40[6];
        bVar8 = *(byte *)(plVar14 + 2);
        if (0x10 < bVar8) goto LAB_0076240c;
        if (*(char *)(*plVar14 + 8) == '\x10') {
          plVar14 = (long *)FUN_00e99134(plVar14);
          if (plVar14 == (long *)0x0) goto LAB_0076240c;
          bVar8 = *(byte *)(plVar14 + 2);
        }
        if (bVar8 == 0xe) {
          lVar15 = FUN_00fcdc28();
          plVar38 = plVar14 + 4;
          if (plVar14[4] == lVar15) {
            plVar38 = (long *)(plVar14[5] + 8);
          }
          if (((*(byte *)((long)plVar38 + 0x12) & 7) == 3) && ((uVar35 & 1) != 0)) {
            FUN_0075cbe8(&local_a8,puVar37,0,0,0);
            if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
              puVar36 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
              puVar40 = (ulong *)*puVar36;
            }
            else {
              puVar36 = (ulong *)puVar37[-1];
              puVar40 = (ulong *)*puVar36;
            }
            uVar31 = puVar36[3];
            uVar16 = 0x11;
LAB_007633ac:
            local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x101);
            puVar40 = (ulong *)FUN_0075cca8(&local_a8,uVar16,puVar40,uVar31,&local_d8,0);
            if (0x17 < (byte)puVar40[2]) {
              FUN_00ece000(puVar40,puVar37);
            }
            goto joined_r0x00763844;
          }
        }
      }
      goto LAB_0076240c;
    }
    puVar40 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
    plVar14 = (long *)puVar40[3];
    bVar27 = *(byte *)(plVar14 + 2);
    if (0x10 < bVar27) goto LAB_007631d0;
LAB_00763514:
    if (*(char *)(*plVar14 + 8) == '\x10') {
      plVar14 = (long *)FUN_00e99134(plVar14);
      if (plVar14 != (long *)0x0) {
        bVar8 = *(byte *)((long)puVar37 + 0x17) & 0x40;
        bVar27 = *(byte *)(plVar14 + 2);
        goto LAB_00763524;
      }
      bVar8 = *(byte *)((long)puVar37 + 0x17) & 0x40;
    }
    else {
LAB_00763524:
      if (bVar27 != 0xe) {
        plVar14 = (long *)0x0;
      }
    }
    if (bVar8 == 0) {
      puVar40 = (ulong *)puVar37[((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3];
    }
    else {
      puVar40 = *(ulong **)puVar37[-1];
    }
LAB_00763214:
    if (plVar14 == (long *)0x0) goto LAB_007632ec;
    local_90 = FUN_00f0e9b0(puVar37);
    local_a8 = (ulong **)0x0;
    local_98 = puVar37 + 3;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_a0 = puVar37[5];
    local_d8 = (ulong **)puVar37[6];
    if (local_d8 == (ulong **)0x0) {
      local_a8 = (ulong **)0x0;
      lVar15 = FUN_00fcdc28();
      plVar38 = plVar14 + 4;
      if (plVar14[4] == lVar15) goto LAB_00763694;
    }
    else {
      FUN_00ef4498(&local_d8,local_d8,2);
      if (local_a8 != (ulong **)0x0) {
        FUN_00ef1b74(&local_a8);
      }
      local_a8 = local_d8;
      if (local_d8 != (ulong **)0x0) {
        FUN_00ef4ba0(&local_d8,local_d8,&local_a8);
      }
      lVar15 = FUN_00fcdc28();
      plVar38 = plVar14 + 4;
      if (plVar14[4] == lVar15) {
LAB_00763694:
        plVar38 = (long *)(plVar14[5] + 8);
      }
    }
    if ((*(byte *)((long)plVar38 + 0x12) & 7) != 3) {
LAB_00763550:
      FUN_00fd1da8(0x3ff0000000000000,local_f0);
      uVar16 = FUN_00fcdbf8();
      FUN_00fd5fac(&local_d0,local_f0,uVar16);
      FUN_00fce240(local_f0);
      FUN_00fd6248(&local_d8,plVar14[4],0,local_f0);
      cVar7 = FUN_00e8ef9c(plVar14,&local_d8);
      FUN_005deeac(&local_d0);
      if (cVar7 == '\0') {
        FUN_00fd1da8(0xbff0000000000000,local_f0);
        FUN_00fd5fac(&local_d0,local_f0,uVar16);
        FUN_00fce240(local_f0);
        FUN_00fd6248(&local_d8,plVar14[4],0,local_f0);
        cVar7 = FUN_00e8ef9c(plVar14,&local_d8);
        FUN_005deeac(&local_d0);
        if (cVar7 == '\0') {
          if (local_a8 != (ulong **)0x0) {
            FUN_00ef1b74(&local_a8);
          }
          goto LAB_007632ec;
        }
        local_e0 = (ulong *)CONCAT62(local_e0._2_6_,0x101);
        if (bVar5) {
          if ((byte)puVar40[2] < 0x11) {
            puVar40 = (ulong *)FUN_00e9b234(puVar40);
          }
          else {
            local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x101);
            puVar40 = (ulong *)FUN_00ed4170(puVar40,&local_d8,0);
            uVar3 = local_80;
            if (local_88 != 0) {
              FUN_00efbf54(puVar40,3);
            }
            FUN_00ecdf6c(puVar40,uVar3);
            puVar36 = local_98;
            if (local_a0 != 0) {
              FUN_00e7cee0(local_a0 + 0x28,puVar40);
              if (puVar40 == (ulong *)0x0) goto LAB_00764388;
              uVar31 = *puVar36;
              puVar40[4] = (ulong)puVar36;
              puVar40[3] = uVar31;
              *(ulong **)(uVar31 + 8) = puVar40 + 3;
              *puVar36 = (ulong)(puVar40 + 3);
            }
            FUN_00f115ec(puVar40,local_f0,1);
            if (local_a8 != (ulong **)0x0) {
              local_108 = local_a8;
              pppuVar1 = (ulong ***)(puVar40 + 6);
              FUN_00ef4498(&local_108,local_a8,2);
              if (pppuVar1 == &local_108) {
                if (local_108 != (ulong **)0x0) {
                  FUN_00ef1b74(pppuVar1);
                }
              }
              else {
                if (puVar40[6] != 0) {
                  FUN_00ef1b74(pppuVar1);
                }
                puVar40[6] = (ulong)local_108;
                if (local_108 != (ulong **)0x0) {
                  FUN_00ef4ba0(&local_108,local_108,pppuVar1);
                }
              }
            }
          }
        }
        else {
          if ((byte)puVar40[2] < 0x11) {
            lVar15 = FUN_00e9b234(puVar40);
          }
          else {
            local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x101);
            lVar15 = FUN_00ed4170(puVar40,&local_d8,0);
            uVar3 = local_80;
            if (local_88 != 0) {
              FUN_00efbf54(lVar15,3);
            }
            FUN_00ecdf6c(lVar15,uVar3);
            puVar36 = local_98;
            if (local_a0 != 0) {
              FUN_00e7cee0(local_a0 + 0x28,lVar15);
              if (lVar15 == 0) {
LAB_00764388:
                _DAT_00000008 = SUB84(puVar36,0);
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0x764390);
                (*pcVar4)();
              }
              uVar31 = *puVar36;
              *(ulong **)(lVar15 + 0x20) = puVar36;
              *(ulong *)(lVar15 + 0x18) = uVar31;
              *(ulong *)(uVar31 + 8) = lVar15 + 0x18U;
              *puVar36 = lVar15 + 0x18U;
            }
            FUN_00f115ec(lVar15,local_f0,1);
            if (local_a8 != (ulong **)0x0) {
              local_108 = local_a8;
              pppuVar1 = (ulong ***)(lVar15 + 0x30);
              FUN_00ef4498(&local_108,local_a8,2);
              if (pppuVar1 == &local_108) {
                if (local_108 != (ulong **)0x0) {
                  FUN_00ef1b74(pppuVar1);
                }
              }
              else {
                if (*(long *)(lVar15 + 0x30) != 0) {
                  FUN_00ef1b74(pppuVar1);
                }
                *(ulong ***)(lVar15 + 0x30) = local_108;
                if (local_108 != (ulong **)0x0) {
                  FUN_00ef4ba0(&local_108,local_108,pppuVar1);
                }
              }
            }
          }
          if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
            puVar40 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
          }
          else {
            puVar40 = (ulong *)puVar37[-1];
          }
          local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x101);
          puVar40 = (ulong *)FUN_0075cca8(&local_a8,0xd,lVar15,puVar40[6],&local_d8,0);
          if (0x17 < *(byte *)(lVar15 + 0x10)) {
            FUN_00ece000(lVar15,puVar37);
          }
        }
        if (0x17 < (byte)puVar40[2]) {
          FUN_00ece000(puVar40,puVar37);
        }
        goto joined_r0x00763844;
      }
      if (bVar5) goto joined_r0x00763844;
      if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
        puVar36 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
      }
      else {
        puVar36 = (ulong *)puVar37[-1];
      }
      uVar31 = puVar36[6];
      uVar16 = 0xd;
      goto LAB_007633ac;
    }
    if (bVar5) {
      if ((uVar35 & 1) == 0) goto LAB_00763550;
      puVar40 = (ulong *)FUN_00e98624(*puVar37);
    }
    else {
      if (((uVar35 & 1) == 0) || (((uint)uVar31 >> 1 & 1) == 0)) goto LAB_00763550;
      if ((*(byte *)((long)puVar37 + 0x17) >> 6 & 1) == 0) {
        puVar40 = (ulong *)puVar37[((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3 + 6];
      }
      else {
        puVar40 = *(ulong **)(puVar37[-1] + 0x30);
      }
    }
joined_r0x00763844:
    if (local_a8 != (ulong **)0x0) goto LAB_007634d8;
  }
  else {
    if (uVar12 == 0x5d0) {
LAB_00762e64:
      uVar31 = puVar37[((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3 + 6];
      if ((((*(char *)(uVar31 + 0x10) != 'O') || (lVar15 = *(long *)(uVar31 - 0x18), lVar15 == 0))
          || (*(char *)(lVar15 + 0x10) != '\0')) || ((*(byte *)(lVar15 + 0x21) >> 5 & 1) == 0))
      goto LAB_007624b4;
      if ((*(int *)(lVar15 + 0x24) != 0x662) && (*(int *)(lVar15 + 0x24) != 0x661))
      goto LAB_007623fc;
      local_90 = FUN_00f0e9b0(puVar37);
      local_a8 = (ulong **)0x0;
      local_98 = puVar37 + 3;
      local_88 = 0;
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      local_a0 = puVar37[5];
      local_d8 = (ulong **)puVar37[6];
      if (local_d8 == (ulong **)0x0) {
        local_a8 = (ulong **)0x0;
      }
      else {
        FUN_00ef4498(&local_d8,local_d8,2);
        if (local_a8 != (ulong **)0x0) {
          FUN_00ef1b74(&local_a8);
        }
        local_a8 = local_d8;
        if (local_d8 != (ulong **)0x0) {
          FUN_00ef4ba0(&local_d8,local_d8,&local_a8);
        }
      }
      uVar24 = puVar37[-3];
      if (uVar24 == 0) {
        uVar24 = 0;
      }
      else if (*(char *)(uVar24 + 0x10) != '\0') {
        uVar24 = 0;
      }
      uVar12 = *(uint *)((long)puVar37 + 0x14);
      uVar35 = puVar37[8];
      lVar15 = -0x48;
      if ((char)puVar37[2] != '\x1d') {
        lVar15 = -0x18;
      }
      if (*(char *)((long)puVar37 + 0x17) < '\0') {
        lVar29 = FUN_00f0bbd4(puVar37);
        if (*(char *)((long)puVar37 + 0x17) < '\0') {
          auVar43 = FUN_00f0bbd4(puVar37);
          lVar32 = auVar43._0_8_ + auVar43._8_8_;
        }
        else {
          lVar32 = 0;
        }
        if ((int)(lVar32 - lVar29 >> 4) != 0) {
          if (-1 < *(char *)((long)puVar37 + 0x17)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x763b9c);
            (*pcVar4)();
          }
          lVar29 = FUN_00f0bbd4(puVar37);
          iVar9 = *(int *)(lVar29 + 8);
          if (-1 < *(char *)((long)puVar37 + 0x17)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0x763ef0);
            (*pcVar4)();
          }
          auVar43 = FUN_00f0bbd4(puVar37);
          lVar15 = lVar15 + (ulong)(uint)(*(int *)(auVar43._0_8_ + auVar43._8_8_ + -4) - iVar9) *
                            -0x18;
        }
      }
      puVar36 = (ulong *)((long)puVar37 + lVar15);
      puVar40 = puVar37 + ((ulong)uVar12 & 0xfffffff) * -3;
      local_d0 = 0x400000000;
      uVar39 = ((long)puVar36 - (long)puVar40 >> 3) * -0x5555555555555555;
      if (uVar39 < 5) {
        lVar15 = 0;
        uVar23 = 0;
        local_d8 = &local_c8;
      }
      else {
        local_d8 = &local_c8;
        FUN_00ffe354(&local_d8,&local_c8,uVar39,8);
        uVar23 = local_d0 & 0xffffffff;
        lVar15 = uVar23 << 3;
      }
      puVar33 = (ulong *)((long)local_d8 + lVar15);
      if (puVar40 != puVar36) {
        do {
          if (puVar33 != (ulong *)0x0) {
            *puVar33 = *puVar40;
          }
          puVar40 = puVar40 + 3;
          puVar33 = puVar33 + 1;
        } while (puVar36 != puVar40);
        uVar23 = local_d0 & 0xffffffff;
      }
      local_d0 = CONCAT44(local_d0._4_4_,(int)(uVar23 + uVar39));
      local_d8[2] = *(ulong **)(uVar31 + ((ulong)*(uint *)(uVar31 + 0x14) & 0xfffffff) * -0x18);
      local_e0._0_2_ = 0x101;
      ppuVar21 = (ulong **)
                 FUN_0075d9d0(&local_a8,uVar35,uVar24,local_d8,uVar23 + uVar39 & 0xffffffff,local_f0
                              ,0);
      local_d8[2] = *(ulong **)
                     (uVar31 + ((ulong)*(uint *)(uVar31 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      local_e0 = (ulong *)CONCAT62(local_e0._2_6_,0x101);
      uVar16 = FUN_0075d9d0(&local_a8,uVar35,uVar24,local_d8,local_d0 & 0xffffffff,local_f0,0);
      uVar20 = FUN_00ecdb60(uVar31);
      lVar15 = *(long *)(uVar31 - 0x18);
      if ((lVar15 == 0) || (*(char *)(lVar15 + 0x10) != '\0')) {
LAB_007633dc:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x7633e8);
        (*pcVar4)();
      }
      local_f0._0_8_ = *puVar37;
      uVar20 = FUN_00ec6cdc(uVar20,*(undefined4 *)(lVar15 + 0x24),local_f0,1);
      local_f0._0_8_ = *puVar37;
      local_e0 = *(ulong **)(*(long *)(*(long *)(uVar31 + 0x40) + 0x10) + 0x18);
      local_f0._8_8_ = local_f0._0_8_;
      uVar22 = FUN_00f07558(local_f0._0_8_,local_f0,3,0);
      local_f8 = *(undefined8 *)
                  (uVar31 + ((ulong)*(uint *)(uVar31 + 0x14) & 0xfffffff) * -0x18 + 0x30);
      local_e0 = (ulong *)CONCAT62(local_e0._2_6_,0x101);
      local_108 = ppuVar21;
      local_100 = uVar16;
      puVar40 = (ulong *)FUN_0075d9d0(&local_a8,uVar22,uVar20,&local_108,3,local_f0,0);
      if (local_d8 != &local_c8) {
        free(local_d8);
      }
      goto joined_r0x00763844;
    }
    if (uVar12 < 0x5d1) {
      if (uVar12 < 0x5b8) {
        if (((0x5b5 < uVar12) || (uVar12 == 0x5af)) || ((0x5ae < uVar12 && (uVar12 - 0x5b1 < 2))))
        goto LAB_00762e24;
      }
      else if (uVar12 - 0x5c7 < 3) goto LAB_00762e64;
      goto LAB_0076240c;
    }
    if (uVar12 < 0x659) {
      if (0x656 < uVar12) {
        if ((*(long *)(param_1 + 0x30) != 0) &&
           (*(char *)(*(long *)(param_1 + 0x30) + 0x16) != '\0')) {
          puVar40 = (ulong *)FUN_0075f104(puVar37);
          goto LAB_007623fc;
        }
        goto LAB_0076240c;
      }
      if (uVar12 != 0x5fb) {
        if ((0x5fa < uVar12) && (uVar12 - 0x648 < 5)) {
          bVar8 = *(byte *)((long)puVar37 + 0x17);
          goto joined_r0x0076340c;
        }
        goto LAB_0076240c;
      }
      uVar31 = *puVar37;
      if ((*(char *)(uVar31 + 8) != '\x10') || ((int)*(undefined8 *)(uVar31 + 0x20) != 2))
      goto LAB_0076240c;
      lVar15 = FUN_0075b1c4(puVar37);
      if (*(char *)(lVar15 + 0x10) != 'E') goto LAB_0076240c;
      FUN_0075cbe8(&local_a8,puVar37,0,0,0);
      puVar13 = (undefined8 *)FUN_0075b1c4(lVar15);
      lVar29 = FUN_0075b1f4(puVar37);
      if (*(byte *)(lVar29 + 0x10) < 0x11) {
        if (lVar15 == lVar29) goto LAB_007642d0;
        uVar16 = FUN_00e939c8(uVar31);
        uVar20 = FUN_00f04f3c(local_90);
        uVar20 = FUN_00e9566c(uVar20,0,0);
        auVar43 = FUN_00f0c9c8(puVar37);
        local_c8._0_2_ = 0x105;
        local_d8 = (ulong **)local_f0;
        local_f0 = auVar43;
        uVar16 = FUN_003c1a00(&local_a8,uVar16,puVar13,uVar20,&local_d8);
        uVar20 = *puVar13;
        auVar43 = FUN_00f0c9c8(lVar29);
        local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x105);
        local_d8 = (ulong **)local_f0;
        local_f0 = auVar43;
        puVar13 = (undefined8 *)FUN_003c55a0(&local_a8,0x2c,lVar29,uVar20,&local_d8);
        uVar20 = FUN_00f04f3c(local_90);
        uVar20 = FUN_00e9566c(uVar20,1,0);
        auVar43 = FUN_00f0c9c8(puVar37);
      }
      else {
        if (lVar15 != lVar29) {
          if (local_a8 != (ulong **)0x0) {
            FUN_00ef1b74(&local_a8);
          }
          goto LAB_0076240c;
        }
LAB_007642d0:
        uVar16 = FUN_00e939c8(uVar31);
        uVar20 = FUN_0075cafc(&local_a8,0);
        auVar43 = FUN_00f0c9c8(puVar37);
        local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x105);
        local_d8 = (ulong **)local_f0;
        local_f0 = auVar43;
        uVar16 = FUN_003c1a00(&local_a8,uVar16,puVar13,uVar20,&local_d8);
        uVar20 = FUN_0075cafc(&local_a8,1);
        auVar43 = FUN_00f0c9c8(puVar37);
      }
      local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x105);
      local_d8 = (ulong **)local_f0;
      local_f0 = auVar43;
      puVar40 = (ulong *)FUN_003c1a00(&local_a8,uVar16,puVar13,uVar20,&local_d8);
      goto joined_r0x00763844;
    }
    if (4 < uVar12 - 0x65a) goto LAB_0076240c;
    bVar8 = *(byte *)((long)puVar37 + 0x17);
joined_r0x0076340c:
    if ((bVar8 >> 6 & 1) == 0) {
      puVar40 = puVar37 + ((ulong)*(uint *)((long)puVar37 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar40 = (ulong *)puVar37[-1];
    }
    uVar31 = *puVar40;
    if (1 < (byte)(*(char *)(uVar31 + 0x10) - 0x3eU)) goto LAB_0076240c;
    if ((*(byte *)(uVar31 + 0x17) >> 6 & 1) == 0) {
      puVar13 = (undefined8 *)(uVar31 + ((ulong)*(uint *)(uVar31 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      puVar13 = *(undefined8 **)(uVar31 - 8);
    }
    puVar13 = (undefined8 *)*puVar13;
    iVar9 = FUN_00f04d88(*puVar37);
    iVar11 = FUN_00f04d88(*puVar13);
    if ((iVar9 != 0x20) || (iVar11 != 0x10)) goto LAB_0076240c;
    FUN_0075cbe8(&local_a8,puVar37,0,0,0);
    uVar16 = 0x2b;
    if (*(char *)(uVar31 + 0x10) != '?') {
      uVar16 = 0x2a;
    }
    local_c8 = (ulong *)CONCAT62(local_c8._2_6_,0x101);
    puVar40 = (ulong *)FUN_003c55a0(&local_a8,uVar16,puVar13,*puVar37,&local_d8);
    if (local_a8 == (ulong **)0x0) goto LAB_007623fc;
LAB_007634d8:
    FUN_00ef1b74(&local_a8);
  }
LAB_007623fc:
  if (puVar40 == puVar37) goto LAB_0076240c;
LAB_00762d4c:
  FUN_00f11284(puVar37,puVar40);
  if (0x17 < (byte)puVar40[2]) goto LAB_00763620;
  local_128 = 1;
  if (local_50 == local_30) goto LAB_00762d7c;
  goto LAB_00762414;
LAB_007624dc:
LAB_007624e0:
  if (lVar15 == lVar29) goto LAB_007621c4;
  if (lVar29 == 0) {
    lVar32 = 0;
    if (local_30 == local_20 + -1) goto LAB_00762590;
LAB_00762500:
    if (local_30 != (long *)0x0) {
      *local_30 = lVar32;
    }
    local_30 = local_30 + 1;
  }
  else {
    lVar32 = lVar29 + -0x18;
    if (local_30 != local_20 + -1) goto LAB_00762500;
LAB_00762590:
    if ((ulong)(local_58 - ((long)pcStack_18 - (long)local_60 >> 3)) < 2) {
      FUN_00761e30(&local_60,1,0);
    }
    pcVar17 = pcStack_18;
    pvVar18 = operator_new(0x200);
    *(void **)(pcVar17 + 8) = pvVar18;
    if (local_30 != (long *)0x0) {
      *local_30 = lVar32;
    }
    local_30 = *(long **)(pcStack_18 + 8);
    local_20 = local_30 + 0x40;
    plStack_28 = local_30;
    pcStack_18 = pcStack_18 + 8;
  }
  do {
    while( true ) {
      lVar29 = *(long *)(lVar29 + 8);
      if (lVar15 == lVar29) goto LAB_007624dc;
      if (lVar29 == 0) goto LAB_00762550;
      lVar32 = lVar29 + -0x18;
      if ((*(char *)(lVar29 + -8) - 0x25U & 0xfb) != 0) break;
      cVar7 = FUN_00ecdfe0(lVar32);
      if (cVar7 != '\0') goto LAB_007624dc;
      cVar7 = FUN_00ecdf84(lVar32);
      if (cVar7 != '\0') goto LAB_007624dc;
    }
    cVar7 = FUN_00ecef34(lVar32);
  } while (cVar7 == '\0');
  goto LAB_007624dc;
LAB_00763620:
  if (local_30 == local_20 + -1) {
    if ((ulong)(local_58 - ((long)pcStack_18 - (long)local_60 >> 3)) < 2) {
      FUN_00761e30(&local_60,1,0);
    }
    pcVar17 = pcStack_18;
    pvVar18 = operator_new(0x200);
    *(void **)(pcVar17 + 8) = pvVar18;
    if (local_30 != (long *)0x0) {
      *local_30 = (long)puVar40;
    }
    local_30 = *(long **)(pcStack_18 + 8);
    local_20 = local_30 + 0x40;
    plStack_28 = local_30;
    pcStack_18 = pcStack_18 + 8;
  }
  else {
    if (local_30 != (long *)0x0) {
      *local_30 = (long)puVar40;
    }
    local_30 = local_30 + 1;
  }
  local_128 = 1;
  goto LAB_0076240c;
}

