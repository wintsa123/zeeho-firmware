// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00767630
// address: 0x767630
// body: available
// range: 0x767630-0x768d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00767630(long param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long *plVar12;
  void *pvVar13;
  long *plVar14;
  undefined8 uVar15;
  long *plVar16;
  long lVar17;
  ulong *puVar18;
  ulong uVar19;
  int extraout_w1;
  long lVar20;
  ulong *puVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  int iVar26;
  ulong *puVar27;
  undefined4 uVar28;
  long lVar29;
  uint uVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  int iVar34;
  uint uVar35;
  ulong uVar36;
  ulong *puVar37;
  long lVar38;
  ulong local_198;
  ulong local_178;
  ulong local_170;
  ulong local_128;
  ulong *local_120;
  undefined8 local_118;
  ulong local_110;
  undefined1 local_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  long *local_d0;
  uint local_c8;
  uint local_c4;
  long local_c0 [24];
  
  uVar6 = *(uint *)(param_1 + 0x28) >> 1;
  if (uVar6 == 0) {
    if (*(int *)(param_1 + 0x2c) == 0) goto LAB_007676a4;
    if ((*(byte *)(param_1 + 0x28) & 1) != 0) goto LAB_00767670;
    uVar36 = (ulong)*(uint *)(param_1 + 0x38);
    uVar6 = 0;
    if (*(uint *)(param_1 + 0x38) != 0) goto LAB_00767c9c;
LAB_00767fa4:
    puVar11 = *(undefined8 **)(param_1 + 0x30);
    lVar8 = uVar36 << 4;
  }
  else {
    if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
      uVar36 = (ulong)*(uint *)(param_1 + 0x38);
      if (uVar6 * 4 < *(uint *)(param_1 + 0x38)) {
LAB_00767c9c:
        if (0x40 < (uint)uVar36) {
          if ((uVar6 == 0) || (uVar6 - 1 == 0)) {
            operator_delete(*(void **)(param_1 + 0x30));
            *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 1;
          }
          else {
            uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar6 - 1) & 0x1f);
            uVar10 = (ulong)uVar6;
            if (uVar6 - 5 < 0x3b) {
              uVar10 = 0x40;
            }
            else if ((uint)uVar36 == uVar6) {
              *(undefined4 *)(param_1 + 0x2c) = 0;
              uVar6 = *(uint *)(param_1 + 0x28) & 1;
              *(uint *)(param_1 + 0x28) = uVar6;
              if (uVar6 == 0) {
                puVar11 = *(undefined8 **)(param_1 + 0x30);
                lVar8 = uVar36 << 4;
              }
              else {
                puVar11 = (undefined8 *)(param_1 + 0x30);
                lVar8 = 0x40;
              }
              puVar23 = (undefined8 *)((long)puVar11 + lVar8);
              for (; puVar23 != puVar11; puVar11 = puVar11 + 2) {
                if (puVar11 != (undefined8 *)0x0) {
                  *puVar11 = 0xfffffffffffffff8;
                }
              }
              goto LAB_007676a4;
            }
            operator_delete(*(void **)(param_1 + 0x30));
            bVar1 = *(byte *)(param_1 + 0x28);
            *(byte *)(param_1 + 0x28) = bVar1 | 1;
            if (4 < (uint)uVar10) {
              *(byte *)(param_1 + 0x28) = bVar1 & 0xfe;
              pvVar13 = operator_new(uVar10 << 4);
              *(uint *)(param_1 + 0x38) = (uint)uVar10;
              *(void **)(param_1 + 0x30) = pvVar13;
            }
          }
          *(undefined4 *)(param_1 + 0x2c) = 0;
          uVar6 = *(uint *)(param_1 + 0x28) & 1;
          *(uint *)(param_1 + 0x28) = uVar6;
          if (uVar6 == 0) {
            puVar11 = *(undefined8 **)(param_1 + 0x30);
            lVar8 = (ulong)*(uint *)(param_1 + 0x38) << 4;
          }
          else {
            puVar11 = (undefined8 *)(param_1 + 0x30);
            lVar8 = 0x40;
          }
          puVar23 = (undefined8 *)((long)puVar11 + lVar8);
          for (; puVar23 != puVar11; puVar11 = puVar11 + 2) {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
          }
          goto LAB_007676a4;
        }
      }
      goto LAB_00767fa4;
    }
LAB_00767670:
    puVar11 = (undefined8 *)(param_1 + 0x30);
    lVar8 = 0x40;
  }
  puVar23 = (undefined8 *)((long)puVar11 + lVar8);
  for (; puVar23 != puVar11; puVar11 = puVar11 + 2) {
    *puVar11 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 1;
LAB_007676a4:
  local_198 = *(long *)(param_2 + 0x50);
  local_d0 = local_c0;
  local_c8 = 0;
  local_c4 = 8;
  if (local_198 != param_2 + 0x48) {
    do {
      if (local_198 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x767ad4);
        (*pcVar3)();
      }
      for (lVar8 = *(long *)(local_198 + 0x18); local_198 + 0x10 != lVar8;
          lVar8 = *(long *)(lVar8 + 8)) {
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x767a3c);
          (*pcVar3)();
        }
        if (0x17 < *(byte *)(lVar8 + -8)) {
          lVar38 = lVar8 + -0x18;
          cVar5 = FUN_00ecea08(lVar38);
          if (cVar5 != '\0') {
            uVar36 = *(ulong *)(lVar8 + 0x10);
            lVar29 = 0;
            local_118 = 0x800000000;
            local_120 = &local_110;
            for (lVar31 = *(long *)(lVar8 + -0x10); lVar31 != 0; lVar31 = *(long *)(lVar31 + 8)) {
              lVar9 = FUN_00f0b6b8(lVar31);
              if (0x17 < *(byte *)(lVar9 + 0x10)) {
                if (*(byte *)(lVar9 + 0x10) == 0x4e) {
                  uVar10 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
                  if ((int)uVar10 != 0) {
                    uVar32 = 0;
                    do {
                      uVar6 = (uint)uVar10;
                      if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
                        if (lVar38 == *(long *)(lVar9 + uVar32 * 0x18 + uVar10 * -0x18)) {
                          lVar20 = lVar9 + uVar10 * -0x18;
                          goto LAB_00767840;
                        }
                      }
                      else {
                        lVar20 = *(long *)(lVar9 + -8);
                        if (lVar38 == *(long *)(lVar20 + uVar32 * 0x18)) {
LAB_00767840:
                          uVar10 = *(ulong *)(lVar20 + (ulong)*(uint *)(lVar9 + 0x38) * 0x18 + 8 +
                                                       uVar32 * 8);
                          if (uVar36 == uVar10) {
                            if (lVar29 == 0) {
                              lVar29 = *(long *)(lVar9 + 0x28);
                            }
                            else if (lVar29 != *(long *)(lVar9 + 0x28)) goto LAB_00767904;
                          }
                          else {
                            local_128 = uVar10;
                            if (local_118._4_4_ <= (uint)local_118) {
                              FUN_00ffe354(&local_120,&local_110,0,8);
                            }
                            local_120[(uint)local_118] = local_128;
                            local_118 = CONCAT44(local_118._4_4_,(uint)local_118 + 1);
                            uVar6 = *(uint *)(lVar9 + 0x14) & 0xfffffff;
                          }
                        }
                      }
                      uVar30 = (int)uVar32 + 1;
                      uVar32 = (ulong)uVar30;
                      if (uVar6 <= uVar30) break;
                      uVar10 = (ulong)uVar6;
                    } while( true );
                  }
                }
                else {
                  local_128 = *(ulong *)(lVar9 + 0x28);
                  if (local_118._4_4_ <= (uint)local_118) {
                    FUN_00ffe354(&local_120,&local_110,0,8);
                  }
                  local_120[(uint)local_118] = local_128;
                  local_118 = CONCAT44(local_118._4_4_,(uint)local_118 + 1);
                }
              }
            }
            puVar11 = *(undefined8 **)(param_1 + 8);
            if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
              puVar23 = (undefined8 *)puVar11[1];
              if (puVar23 == (undefined8 *)puVar11[2]) goto LAB_00767a10;
              if ((undefined *)*puVar23 != &DAT_013f8f70) {
                do {
                  puVar23 = puVar23 + 2;
                  if ((undefined8 *)puVar11[2] == puVar23) goto LAB_00767a10;
                } while ((undefined *)*puVar23 != &DAT_013f8f70);
              }
              plVar12 = (long *)puVar23[1];
            }
            else {
              plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013f8f70);
            }
            lVar31 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013f8f70);
            if (local_120 == local_120 + (local_118 & 0xffffffff)) {
              local_128 = 0;
            }
            else {
              local_128 = *local_120;
              puVar37 = local_120;
LAB_00767b00:
              puVar37 = puVar37 + 1;
              if (local_120 + (local_118 & 0xffffffff) != puVar37) {
                uVar10 = *puVar37;
                if (local_128 == 0) {
                  local_128 = uVar10;
                }
                else if (uVar10 != 0) {
                  lVar9 = *(long *)(*(long *)(local_128 + 0x38) + 0x50);
                  if ((lVar9 != 0) &&
                     ((uVar32 = lVar9 - 0x18, uVar10 == uVar32 || (local_128 == uVar32)))) {
                    local_128 = uVar32;
                    goto LAB_00767b00;
                  }
                  uVar6 = *(uint *)(lVar31 + 0x50);
                  lVar9 = *(long *)(lVar31 + 0x40);
                  if (uVar6 != 0) {
                    uVar30 = uVar6 - 1;
                    uVar32 = (ulong)(((uint)(local_128 >> 4) & 0xfffffff ^ (uint)local_128 >> 9) &
                                    uVar30);
                    lVar20 = uVar32 * 0x10;
                    if (local_128 == *(ulong *)(lVar9 + lVar20)) {
LAB_00767b70:
                      lVar17 = lVar9 + (ulong)uVar6 * 0x10;
                      if (lVar17 == lVar9 + lVar20) {
                        puVar21 = (ulong *)0x0;
                      }
                      else {
                        puVar21 = *(ulong **)(lVar9 + lVar20 + 8);
                      }
                    }
                    else {
                      if (*(ulong *)(lVar9 + lVar20) != 0xfffffffffffffff8) {
                        iVar7 = 1;
                        do {
                          uVar35 = (int)uVar32 + iVar7;
                          iVar7 = iVar7 + 1;
                          uVar32 = (ulong)(uVar35 & uVar30);
                          lVar20 = uVar32 * 0x10;
                          if (local_128 == *(ulong *)(lVar9 + lVar20)) goto LAB_00767b70;
                        } while (*(ulong *)(lVar9 + lVar20) != 0xfffffffffffffff8);
                      }
                      puVar21 = (ulong *)0x0;
                      lVar17 = lVar9 + (ulong)uVar6 * 0x10;
                    }
                    uVar32 = (ulong)(uVar30 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9))
                    ;
                    lVar20 = uVar32 * 0x10;
                    if (uVar10 == *(ulong *)(lVar9 + lVar20)) {
LAB_00767ba4:
                      if (((lVar17 != lVar9 + lVar20) &&
                          (puVar24 = *(ulong **)(lVar9 + lVar20 + 8), puVar24 != (ulong *)0x0)) &&
                         (puVar21 != (ulong *)0x0)) {
                        if (puVar24 != puVar21) {
                          uVar6 = (uint)puVar24[2];
                          do {
                            uVar30 = (uint)puVar21[2];
                            if (uVar30 < uVar6) {
                              puVar25 = puVar21;
                              puVar21 = puVar24;
                            }
                            else {
                              uVar30 = uVar6;
                              puVar25 = puVar24;
                            }
                            puVar24 = puVar25;
                            puVar21 = (ulong *)puVar21[1];
                          } while ((puVar21 != puVar24) && (uVar6 = uVar30, puVar21 != (ulong *)0x0)
                                  );
                          if (puVar21 == (ulong *)0x0) goto LAB_00767c04;
                        }
                        local_128 = *puVar21;
                        goto LAB_00767b00;
                      }
                    }
                    else if (*(ulong *)(lVar9 + lVar20) != 0xfffffffffffffff8) {
                      iVar7 = 1;
                      do {
                        uVar6 = (int)uVar32 + iVar7;
                        iVar7 = iVar7 + 1;
                        uVar32 = (ulong)(uVar6 & uVar30);
                        lVar20 = uVar32 * 0x10;
                        if (uVar10 == *(ulong *)(lVar9 + lVar20)) goto LAB_00767ba4;
                      } while (*(ulong *)(lVar9 + lVar20) != 0xfffffffffffffff8);
                      local_128 = 0;
                      goto LAB_00767b00;
                    }
                  }
LAB_00767c04:
                  local_128 = 0;
                }
                goto LAB_00767b00;
              }
            }
            if (uVar36 == local_128) {
LAB_00767904:
              if (local_120 == &local_110) goto LAB_00767980;
              uVar36 = 0;
              lVar29 = 0;
              free(local_120);
            }
            else {
              lVar31 = FUN_00e7d0bc(uVar36);
              if (lVar31 == 0) {
                uVar10 = 0;
              }
              else {
                uVar10 = FUN_00ecef9c();
              }
              local_178 = local_178 & 0xffffffff00000000 | uVar10 & 0xffffffff;
              local_170 = local_170 & 0xffffffff00000000;
              FUN_0076742c(lVar31,local_170,lVar31,local_178,&local_128,0);
              lVar31 = FUN_00e7d0bc(uVar36);
              if (lVar31 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_00ecef9c();
              }
              uVar36 = local_128;
              if (extraout_w1 != iVar7) goto LAB_00767904;
              if (local_120 != &local_110) {
                free(local_120);
              }
            }
            if (uVar36 != 0) {
              cVar5 = FUN_0076581c(param_1,lVar38,uVar36,lVar29);
              uVar6 = local_c8;
              if (cVar5 != '\0') {
                if (local_c8 < local_c4) {
                  uVar10 = (ulong)local_c8;
                }
                else {
                  uVar10 = (ulong)local_c4 + 2;
                  uVar32 = uVar10 | uVar10 >> 1;
                  uVar32 = uVar32 | uVar32 >> 2;
                  uVar32 = uVar32 | uVar32 >> 4;
                  uVar32 = uVar32 | uVar32 >> 8;
                  local_120 = (ulong *)((uVar32 | uVar32 >> 0x10 | uVar10 >> 0x20) + 1);
                  if (local_120 < (ulong *)0x100000000) {
                    uVar30 = (uint)local_120;
                    plVar12 = malloc((long)local_120 * 0x18);
                  }
                  else {
                    local_120 = (ulong *)0xffffffff;
                    uVar30 = 0xffffffff;
                    plVar12 = malloc(0x17ffffffe8);
                  }
                  uVar10 = (ulong)uVar6;
                  if (plVar12 == (long *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                  }
                  plVar16 = plVar12;
                  for (plVar14 = local_d0; plVar14 != local_d0 + uVar10 * 3; plVar14 = plVar14 + 3)
                  {
                    if (plVar16 != (long *)0x0) {
                      *plVar16 = *plVar14;
                      plVar16[1] = plVar14[1];
                      plVar16[2] = plVar14[2];
                    }
                    plVar16 = plVar16 + 3;
                  }
                  if (local_d0 != local_c0) {
                    free(local_d0);
                    uVar10 = (ulong)local_c8;
                    uVar6 = local_c8;
                  }
                  local_d0 = plVar12;
                  local_c4 = uVar30;
                }
                plVar12 = local_d0 + uVar10 * 3;
                if (plVar12 != (long *)0x0) {
                  local_d0[uVar10 * 3] = uVar36;
                  plVar12[1] = lVar29;
                  plVar12[2] = lVar38;
                  uVar6 = local_c8;
                }
                local_c8 = uVar6 + 1;
              }
            }
          }
        }
LAB_00767980:
      }
      local_198 = *(long *)(local_198 + 8);
    } while (param_2 + 0x48 != local_198);
  }
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar11[1];
    if (puVar23 == (undefined8 *)puVar11[2]) {
LAB_00767a10:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x767a1c);
      (*pcVar3)();
    }
    if ((undefined *)*puVar23 != &DAT_013f8f70) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar11[2] == puVar23) goto LAB_00767a10;
      } while ((undefined *)*puVar23 != &DAT_013f8f70);
    }
    plVar12 = (long *)puVar23[1];
  }
  else {
    plVar12 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013f8f70);
  }
  lVar8 = (**(code **)(*plVar12 + 0x60))(plVar12,&DAT_013f8f70);
  plVar12 = local_d0 + (ulong)local_c8 * 3;
  if (local_d0 == plVar12) {
    puVar37 = (ulong *)0x0;
LAB_00768614:
    plVar12 = local_d0;
    bVar4 = local_c8 != 0;
    operator_delete(puVar37);
    if (plVar12 != local_c0) {
      free(plVar12);
    }
    return bVar4;
  }
  uVar6 = 0;
  iVar26 = 0;
  puVar37 = (ulong *)0x0;
  iVar7 = 0;
  plVar14 = local_d0;
LAB_00767eb4:
  lVar31 = plVar14[2];
  lVar29 = *plVar14;
  uVar36 = plVar14[1];
  lVar38 = FUN_00ecfc3c(lVar31);
  uVar15 = FUN_00e7d23c(lVar29);
  FUN_00ecdbfc(lVar38,uVar15);
  puVar11 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar11 == (code *)&LAB_005ce910) {
    puVar23 = (undefined8 *)puVar11[1];
    if (puVar23 == (undefined8 *)puVar11[2]) goto LAB_00767a10;
    if ((undefined *)*puVar23 != &DAT_013f8f70) {
      do {
        puVar23 = puVar23 + 2;
        if ((undefined8 *)puVar11[2] == puVar23) goto LAB_00767a10;
      } while ((undefined *)*puVar23 != &DAT_013f8f70);
    }
    plVar16 = (long *)puVar23[1];
  }
  else {
    plVar16 = (long *)(**(code **)*puVar11)(puVar11,&DAT_013f8f70);
  }
  lVar20 = (**(code **)(*plVar16 + 0x60))(plVar16,&DAT_013f8f70);
  for (lVar9 = *(long *)(lVar29 + 0x30); lVar9 != lVar29 + 0x28; lVar9 = *(long *)(lVar9 + 8)) {
    if (lVar9 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = lVar9 + -0x18;
    }
    FUN_00f0b8e8(lVar17,lVar31,lVar38);
  }
  FUN_00cd231c(lVar31,lVar38,lVar20 + 0x28,lVar29);
  local_118 = 0x400000000;
  lVar9 = *(long *)(lVar31 + 8);
  local_120 = &local_110;
  if (lVar9 != 0) {
    lVar17 = FUN_00f0b6b8(lVar9);
    cVar5 = *(char *)(lVar17 + 0x10);
    do {
      if (cVar5 == 'N') {
        uVar32 = (ulong)*(uint *)(lVar17 + 0x14);
        uVar10 = uVar32 & 0xfffffff;
        if ((int)uVar10 == 0) goto LAB_0076805c;
        uVar33 = 0;
        do {
          bVar1 = *(byte *)(lVar17 + 0x17) & 0x40;
          if (bVar1 == 0) {
            lVar22 = lVar17 + uVar10 * -0x18;
          }
          else {
            lVar22 = *(long *)(lVar17 + -8);
          }
          lVar22 = *(long *)(lVar22 + uVar33 * 0x18);
          if ((lVar22 != 0) && (lVar31 == lVar22)) {
            if (bVar1 == 0) {
              lVar22 = lVar17 + uVar10 * -0x18;
            }
            else {
              lVar22 = *(long *)(lVar17 + -8);
            }
            cVar5 = FUN_00eb6d5c(lVar20 + 0x28,lVar29,
                                 *(undefined8 *)
                                  (lVar22 + (ulong)*(uint *)(lVar17 + 0x38) * 0x18 + 8 + uVar33 * 8)
                                );
            if (cVar5 != '\0') {
              uVar30 = (uint)local_118;
              if ((uint)local_118 < local_118._4_4_) {
                lVar22 = (local_118 & 0xffffffff) << 4;
              }
              else {
                uVar10 = (ulong)local_118._4_4_ + 2;
                uVar32 = uVar10 | uVar10 >> 1;
                uVar32 = uVar32 | uVar32 >> 2;
                uVar32 = uVar32 | uVar32 >> 4;
                uVar32 = uVar32 | uVar32 >> 8;
                local_128 = (uVar32 | uVar32 >> 0x10 | uVar10 >> 0x20) + 1;
                if (local_128 < 0x100000000) {
                  uVar28 = (undefined4)local_128;
                  puVar21 = malloc(local_128 * 0x10);
                }
                else {
                  local_128 = 0xffffffff;
                  uVar28 = 0xffffffff;
                  puVar21 = malloc(0xffffffff0);
                }
                if (puVar21 == (ulong *)0x0) {
                  FUN_00fec3b8("Allocation failed",1);
                  uVar30 = (uint)local_118;
                }
                lVar22 = (ulong)uVar30 * 0x10;
                puVar25 = puVar21;
                for (puVar24 = local_120; puVar24 != local_120 + (ulong)uVar30 * 2;
                    puVar24 = puVar24 + 2) {
                  if (puVar25 != (ulong *)0x0) {
                    uVar10 = puVar24[1];
                    *puVar25 = *puVar24;
                    puVar25[1] = uVar10;
                  }
                  puVar25 = puVar25 + 2;
                }
                if (local_120 != &local_110) {
                  free(local_120);
                  lVar22 = (local_118 & 0xffffffff) << 4;
                  uVar30 = (uint)local_118;
                }
                local_118 = CONCAT44(uVar28,(uint)local_118);
                local_120 = puVar21;
              }
              if ((long)local_120 + lVar22 != 0) {
                *(long *)((long)local_120 + lVar22) = lVar17;
                *(int *)((long)local_120 + lVar22 + 8) = (int)uVar33;
                uVar30 = (uint)local_118;
              }
              local_118 = CONCAT44(local_118._4_4_,uVar30 + 1);
            }
            uVar32 = (ulong)*(uint *)(lVar17 + 0x14);
          }
          uVar30 = (int)uVar33 + 1;
          uVar33 = (ulong)uVar30;
          uVar10 = uVar32 & 0xfffffff;
        } while (uVar30 < (uint)uVar10);
        lVar9 = *(long *)(lVar9 + 8);
      }
      else {
LAB_0076805c:
        lVar9 = *(long *)(lVar9 + 8);
      }
      if (lVar9 == 0) goto LAB_007680e4;
      lVar17 = FUN_00f0b6b8(lVar9);
      cVar5 = *(char *)(lVar17 + 0x10);
    } while( true );
  }
  goto LAB_00768334;
LAB_007680e4:
  puVar21 = local_120 + (local_118 & 0xffffffff) * 2;
  if (local_120 != puVar21) {
    puVar24 = local_120;
    if (lVar38 == 0) {
      do {
        uVar10 = *puVar24;
        if ((*(byte *)(uVar10 + 0x17) >> 6 & 1) == 0) {
          lVar38 = uVar10 + ((ulong)*(uint *)(uVar10 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar38 = *(long *)(uVar10 - 8);
        }
        lVar29 = (ulong)(uint)puVar24[1] * 0x18;
        puVar11 = (undefined8 *)(lVar38 + lVar29);
        if (*(long *)(lVar38 + lVar29) != 0) {
          uVar10 = puVar11[2];
          *(undefined8 *)(uVar10 & 0xfffffffffffffffc) = puVar11[1];
          lVar38 = puVar11[1];
          if (lVar38 != 0) {
            *(ulong *)(lVar38 + 0x10) = *(ulong *)(lVar38 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
          }
        }
        puVar24 = puVar24 + 2;
        *puVar11 = 0;
      } while (puVar21 != puVar24);
    }
    else {
      do {
        uVar10 = *puVar24;
        if ((*(byte *)(uVar10 + 0x17) >> 6 & 1) == 0) {
          lVar29 = uVar10 + ((ulong)*(uint *)(uVar10 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar29 = *(long *)(uVar10 - 8);
        }
        lVar9 = (ulong)(uint)puVar24[1] * 0x18;
        plVar16 = (long *)(lVar29 + lVar9);
        if (*(long *)(lVar29 + lVar9) != 0) {
          uVar10 = plVar16[2];
          *(long *)(uVar10 & 0xfffffffffffffffc) = plVar16[1];
          lVar29 = plVar16[1];
          if (lVar29 != 0) {
            *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
          }
        }
        *plVar16 = lVar38;
        lVar29 = *(long *)(lVar38 + 8);
        plVar16[1] = lVar29;
        if (lVar29 != 0) {
          *(ulong *)(lVar29 + 0x10) = *(ulong *)(lVar29 + 0x10) & 3 | (ulong)(plVar16 + 1);
        }
        puVar24 = puVar24 + 2;
        plVar16[2] = lVar38 + 8U | plVar16[2] & 3U;
        *(long **)(lVar38 + 8) = plVar16;
      } while (puVar21 != puVar24);
    }
  }
  if (local_120 != &local_110) {
    free(local_120);
  }
LAB_00768334:
  if (uVar36 == 0) {
    FUN_00ecdbac(lVar31);
    goto LAB_007685f4;
  }
  uVar10 = *(ulong *)(lVar31 + 0x28);
  uVar30 = (uint)(uVar36 >> 4) & 0xfffffff;
  if (uVar6 == 0) {
    uVar32 = (ulong)(uVar30 ^ (uint)uVar36 >> 9);
LAB_00768418:
    puVar21 = puVar37 + (ulong)uVar6 * 3;
LAB_00768424:
    iVar34 = 0;
    local_118 = 0;
    local_108 = 1;
    local_110 = 0;
    uStack_107 = 0;
    uStack_106 = 0;
    local_120 = (ulong *)(lVar8 + 0x28);
    uVar15 = FUN_00e7d0bc();
    uVar10 = FUN_00ecf01c(uVar15,0);
    while (uVar36 != uVar10) {
      iVar34 = iVar34 + 1;
      uVar10 = FUN_00ecf01c(uVar15,iVar34);
    }
    local_198 = FUN_00cb6260(uVar15,iVar34,&local_120);
    uVar10 = *(ulong *)(lVar31 + 0x28);
    uVar30 = (uint)uVar10;
    if (uVar6 != 0) {
      uVar2 = uVar6 - 1;
      iVar34 = 1;
      puVar24 = (ulong *)0x0;
      uVar32 = ((uVar32 | (ulong)((uint)(uVar10 >> 4) & 0xfffffff ^ uVar30 >> 9) << 0x20) -
               (uVar32 << 0x20)) - 1;
      uVar32 = (uVar32 ^ uVar32 >> 0x16) * -0x1fff - 1;
      uVar32 = (uVar32 ^ uVar32 >> 8) * 9;
      uVar32 = (uVar32 ^ uVar32 >> 0xf) * -0x7ffffff - 1;
      uVar35 = (uint)uVar32 ^ (uint)(uVar32 >> 0x1f);
      uVar30 = uVar35;
      do {
        uVar30 = uVar2 & uVar30;
        puVar25 = puVar37 + (ulong)uVar30 * 3;
        uVar32 = puVar37[(ulong)uVar30 * 3];
        if ((uVar10 == uVar32) && (uVar36 == puVar25[1])) goto LAB_007685d0;
        if (uVar32 == 0xfffffffffffffff8) {
          if (puVar25[1] == 0xfffffffffffffff8) goto code_r0x0076856c;
        }
        else if (((uVar32 == 0xfffffffffffffff0) && (puVar25[1] == 0xfffffffffffffff0)) &&
                (puVar24 == (ulong *)0x0)) {
          puVar24 = puVar25;
        }
        uVar30 = iVar34 + uVar30;
        iVar34 = iVar34 + 1;
      } while( true );
    }
    uVar32 = ((uVar32 | (ulong)(uVar30 >> 4 ^ uVar30 >> 9) << 0x20) - 1) - (uVar32 << 0x20);
    uVar32 = (uVar32 ^ uVar32 >> 0x16) * -0x1fff - 1;
    uVar32 = (uVar32 ^ uVar32 >> 8) * 9;
    uVar32 = (uVar32 ^ uVar32 >> 0xf) * -0x7ffffff - 1;
    uVar35 = (uint)uVar32 ^ (uint)(uVar32 >> 0x1f);
    goto LAB_007686ac;
  }
  uVar30 = uVar30 ^ (uint)uVar36 >> 9;
  uVar32 = (ulong)uVar30;
  iVar34 = 1;
  lVar38 = CONCAT44((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9,uVar30);
  uVar33 = (lVar38 - (lVar38 << 0x20)) - 1;
  uVar33 = (uVar33 ^ uVar33 >> 0x16) * -0x1fff - 1;
  uVar33 = (uVar33 ^ uVar33 >> 8) * 9;
  uVar33 = (uVar33 ^ uVar33 >> 0xf) * -0x7ffffff - 1;
  uVar30 = uVar6 - 1 & ((uint)uVar33 ^ (uint)(uVar33 >> 0x1f));
  puVar21 = puVar37 + (ulong)uVar30 * 3;
  uVar33 = puVar37[(ulong)uVar30 * 3];
  if (uVar10 == uVar33) goto LAB_007683dc;
  do {
    do {
      if ((uVar33 == 0xfffffffffffffff8) && (puVar21[1] == 0xfffffffffffffff8)) goto LAB_00768418;
      uVar30 = iVar34 + uVar30 & uVar6 - 1;
      iVar34 = iVar34 + 1;
      puVar21 = puVar37 + (ulong)uVar30 * 3;
      uVar33 = puVar37[(ulong)uVar30 * 3];
    } while (uVar10 != uVar33);
LAB_007683dc:
  } while (uVar36 != puVar21[1]);
  if (puVar21 == puVar37 + (ulong)uVar6 * 3) goto LAB_00768424;
  local_198 = puVar21[2];
  goto LAB_007685d8;
code_r0x0076856c:
  iVar7 = iVar7 + 1;
  if (puVar24 == (ulong *)0x0) {
    puVar24 = puVar25;
  }
  if (uVar6 * 3 <= (uint)(iVar7 * 4)) {
LAB_007686ac:
    uVar6 = uVar6 * 2 - 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    puVar18 = operator_new((ulong)uVar6 * 0x18);
    puVar25 = puVar18 + (ulong)uVar6 * 3;
    bVar4 = puVar18 == puVar25;
    puVar24 = puVar18;
    if (puVar37 == (ulong *)0x0) {
      while (!bVar4) {
        if (puVar24 != (ulong *)0x0) {
          *puVar24 = 0xfffffffffffffff8;
          puVar24[1] = 0xfffffffffffffff8;
        }
        puVar24 = puVar24 + 3;
        bVar4 = puVar25 == puVar24;
      }
      iVar7 = 1;
      goto LAB_007687f4;
    }
    while (!bVar4) {
      if (puVar24 != (ulong *)0x0) {
        *puVar24 = 0xfffffffffffffff8;
        puVar24[1] = 0xfffffffffffffff8;
      }
      puVar24 = puVar24 + 3;
      bVar4 = puVar25 == puVar24;
    }
    if (puVar21 != puVar37) {
      iVar7 = 0;
      puVar24 = puVar37;
LAB_00768730:
      uVar33 = *puVar24;
      uVar32 = puVar24[1];
      if (uVar33 == 0xfffffffffffffff8) {
        if (uVar32 != 0xfffffffffffffff8) goto LAB_00768748;
      }
      else if ((uVar33 != 0xfffffffffffffff0) || (uVar32 != 0xfffffffffffffff0)) {
LAB_00768748:
        iVar26 = 1;
        puVar25 = (ulong *)0x0;
        lVar38 = CONCAT44((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9,
                          (uint)(uVar32 >> 4) & 0xfffffff ^ (uint)uVar32 >> 9);
        uVar19 = (lVar38 - (lVar38 << 0x20)) - 1;
        uVar19 = (uVar19 ^ uVar19 >> 0x16) * -0x1fff - 1;
        uVar19 = (uVar19 ^ uVar19 >> 8) * 9;
        uVar19 = (uVar19 ^ uVar19 >> 0xf) * -0x7ffffff - 1;
        uVar30 = (uint)uVar19 ^ (uint)(uVar19 >> 0x1f);
        do {
          uVar30 = uVar6 - 1 & uVar30;
          puVar27 = puVar18 + (ulong)uVar30 * 3;
          uVar19 = puVar18[(ulong)uVar30 * 3];
          if ((uVar33 == uVar19) && (puVar27[1] == uVar32)) goto LAB_0076885c;
          if (uVar19 == 0xfffffffffffffff8) {
            if (puVar27[1] == 0xfffffffffffffff8) goto code_r0x007688b0;
          }
          else if (((uVar19 == 0xfffffffffffffff0) && (puVar27[1] == 0xfffffffffffffff0)) &&
                  (puVar25 == (ulong *)0x0)) {
            puVar25 = puVar27;
          }
          uVar30 = iVar26 + uVar30;
          iVar26 = iVar26 + 1;
        } while( true );
      }
      goto LAB_00768874;
    }
    iVar7 = 1;
    goto LAB_00768884;
  }
  if ((uVar6 - iVar26) - iVar7 <= uVar6 >> 3) {
    uVar2 = uVar2 | uVar2 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar6 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    puVar18 = operator_new((ulong)uVar6 * 0x18);
    puVar25 = puVar18 + (ulong)uVar6 * 3;
    bVar4 = puVar18 == puVar25;
    puVar24 = puVar18;
    if (puVar37 == (ulong *)0x0) {
      while (!bVar4) {
        if (puVar24 != (ulong *)0x0) {
          *puVar24 = 0xfffffffffffffff8;
          puVar24[1] = 0xfffffffffffffff8;
        }
        puVar24 = puVar24 + 3;
        bVar4 = puVar25 == puVar24;
      }
      iVar7 = 1;
      goto LAB_00768a8c;
    }
    while (!bVar4) {
      if (puVar24 != (ulong *)0x0) {
        *puVar24 = 0xfffffffffffffff8;
        puVar24[1] = 0xfffffffffffffff8;
      }
      puVar24 = puVar24 + 3;
      bVar4 = puVar25 == puVar24;
    }
    if (puVar21 != puVar37) {
      iVar7 = 0;
      puVar24 = puVar37;
LAB_007689c8:
      uVar33 = *puVar24;
      uVar32 = puVar24[1];
      if (uVar33 == 0xfffffffffffffff8) {
        if (uVar32 != 0xfffffffffffffff8) goto LAB_007689e0;
      }
      else if ((uVar33 != 0xfffffffffffffff0) || (uVar32 != 0xfffffffffffffff0)) {
LAB_007689e0:
        iVar26 = 1;
        puVar25 = (ulong *)0x0;
        lVar38 = CONCAT44((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9,
                          (uint)(uVar32 >> 4) & 0xfffffff ^ (uint)uVar32 >> 9);
        uVar19 = (lVar38 - (lVar38 << 0x20)) - 1;
        uVar19 = (uVar19 ^ uVar19 >> 0x16) * -0x1fff - 1;
        uVar19 = (uVar19 ^ uVar19 >> 8) * 9;
        uVar19 = (uVar19 ^ uVar19 >> 0xf) * -0x7ffffff - 1;
        uVar30 = (uint)uVar19 ^ (uint)(uVar19 >> 0x1f);
        do {
          uVar30 = uVar6 - 1 & uVar30;
          puVar27 = puVar18 + (ulong)uVar30 * 3;
          uVar19 = puVar18[(ulong)uVar30 * 3];
          if ((uVar33 == uVar19) && (puVar27[1] == uVar32)) goto LAB_00768c8c;
          if (uVar19 == 0xfffffffffffffff8) {
            if (puVar27[1] == 0xfffffffffffffff8) goto code_r0x00768d10;
          }
          else if (((uVar19 == 0xfffffffffffffff0) && (puVar27[1] == 0xfffffffffffffff0)) &&
                  (puVar25 == (ulong *)0x0)) {
            puVar25 = puVar27;
          }
          uVar30 = iVar26 + uVar30;
          iVar26 = iVar26 + 1;
        } while( true );
      }
      goto LAB_00768cb0;
    }
    iVar7 = 1;
    goto LAB_00768cc0;
  }
  puVar25 = puVar24;
  puVar18 = puVar37;
  uVar32 = *puVar24;
LAB_007685ac:
  if ((uVar32 != 0xfffffffffffffff8) || (puVar25[1] != 0xfffffffffffffff8)) {
    iVar26 = iVar26 + -1;
  }
LAB_007685c0:
  *puVar25 = uVar10;
  puVar25[1] = uVar36;
  puVar25[2] = 0;
  puVar37 = puVar18;
LAB_007685d0:
  puVar25[2] = local_198;
LAB_007685d8:
  FUN_00ecdb74(lVar31);
  uVar15 = FUN_00e7d23c(local_198);
  FUN_00ecdbfc(lVar31,uVar15);
LAB_007685f4:
  plVar14 = plVar14 + 3;
  if (plVar14 == plVar12) goto LAB_00768614;
  goto LAB_00767eb4;
code_r0x00768d10:
  if (puVar25 == (ulong *)0x0) {
    puVar25 = puVar27;
  }
  puVar27 = puVar25;
LAB_00768c8c:
  *puVar27 = uVar33;
  iVar7 = iVar7 + 1;
  puVar27[1] = puVar24[1];
  puVar27[2] = puVar24[2];
LAB_00768cb0:
  puVar24 = puVar24 + 3;
  if (puVar21 == puVar24) goto code_r0x00768cbc;
  goto LAB_007689c8;
code_r0x00768cbc:
  iVar7 = iVar7 + 1;
LAB_00768cc0:
  operator_delete(puVar37);
LAB_00768a8c:
  iVar26 = 1;
  puVar37 = (ulong *)0x0;
  do {
    uVar35 = uVar6 - 1 & uVar35;
    puVar25 = puVar18 + (ulong)uVar35 * 3;
    uVar32 = puVar18[(ulong)uVar35 * 3];
    if ((uVar10 == uVar32) && (uVar36 == puVar25[1])) goto LAB_00768904;
    if (uVar32 == 0xfffffffffffffff8) {
      if (puVar25[1] == 0xfffffffffffffff8) goto LAB_007688c8;
    }
    else if (((uVar32 == 0xfffffffffffffff0) && (puVar25[1] == 0xfffffffffffffff0)) &&
            (puVar37 == (ulong *)0x0)) {
      puVar37 = puVar25;
    }
    uVar35 = iVar26 + uVar35;
    iVar26 = iVar26 + 1;
  } while( true );
code_r0x007688b0:
  if (puVar25 == (ulong *)0x0) {
    puVar25 = puVar27;
  }
  puVar27 = puVar25;
LAB_0076885c:
  *puVar27 = uVar33;
  iVar7 = iVar7 + 1;
  puVar27[1] = puVar24[1];
  puVar27[2] = puVar24[2];
LAB_00768874:
  puVar24 = puVar24 + 3;
  if (puVar21 == puVar24) goto code_r0x00768880;
  goto LAB_00768730;
code_r0x00768880:
  iVar7 = iVar7 + 1;
LAB_00768884:
  operator_delete(puVar37);
LAB_007687f4:
  iVar26 = 1;
  puVar37 = (ulong *)0x0;
  do {
    uVar35 = uVar6 - 1 & uVar35;
    puVar25 = puVar18 + (ulong)uVar35 * 3;
    uVar32 = puVar18[(ulong)uVar35 * 3];
    if ((uVar10 == uVar32) && (uVar36 == puVar25[1])) break;
    if (uVar32 == 0xfffffffffffffff8) {
      if (puVar25[1] == 0xfffffffffffffff8) goto LAB_007688c8;
    }
    else if (((uVar32 == 0xfffffffffffffff0) && (puVar25[1] == 0xfffffffffffffff0)) &&
            (puVar37 == (ulong *)0x0)) {
      puVar37 = puVar25;
    }
    uVar35 = iVar26 + uVar35;
    iVar26 = iVar26 + 1;
  } while( true );
LAB_00768904:
  iVar26 = 0;
  uVar32 = uVar10;
  goto LAB_007685ac;
LAB_007688c8:
  if (puVar37 != (ulong *)0x0) {
    iVar26 = 0;
    puVar25 = puVar37;
    uVar32 = *puVar37;
    goto LAB_007685ac;
  }
  iVar26 = 0;
  goto LAB_007685c0;
}

