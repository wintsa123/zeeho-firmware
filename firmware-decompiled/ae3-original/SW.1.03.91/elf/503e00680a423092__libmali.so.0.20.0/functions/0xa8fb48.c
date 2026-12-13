// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a8fb48
// address: 0xa8fb48
// body: available
// range: 0xa8fb48-0xa905df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa8fed8 to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa9059c to 0x2098e0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8fb48(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7,long param_8)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  long lVar10;
  int iVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  size_t sVar15;
  ulong *puVar16;
  long lVar17;
  long lVar18;
  long local_40;
  ulong *local_38;
  ulong *local_30;
  ulong *local_28;
  long local_18;
  long local_10;
  
  if (param_7 < param_4 || param_5 < param_4) {
    local_38 = param_1;
    if (param_7 < param_5) {
      local_40 = param_5;
      local_38 = param_1;
      local_30 = param_2;
      if (param_4 <= param_5) goto LAB_00a8fd0c;
LAB_00a8fbb8:
      local_18 = param_4 / 2;
      lVar18 = (long)param_3 - (long)local_30 >> 3;
      puVar12 = local_38 + local_18;
      param_2 = local_30;
      if (lVar18 < 1) {
        local_10 = 0;
      }
      else {
        do {
          lVar17 = lVar18 >> 1;
          uVar13 = *puVar12;
          uVar14 = param_2[lVar17];
          if (*(long *)(param_8 + 0xa0) == 0) {
LAB_00a8ff48:
            iVar11 = *(int *)(*(long *)(param_8 + 0x98) + 0x80);
            lVar10 = *(long *)(*(long *)(param_8 + 0x98) + 0x70);
            if (iVar11 != 0) {
              uVar8 = iVar11 - 1;
              uVar4 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
              lVar2 = uVar4 * 0x10;
              if (uVar14 == *(ulong *)(lVar10 + lVar2)) {
LAB_00a8ff7c:
                plVar6 = *(long **)(lVar10 + lVar2 + 8);
                if (plVar6 == (long *)0x0) {
LAB_00a90400:
                  uVar7 = 0;
                }
                else {
                  uVar7 = 1;
                  for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                    uVar7 = uVar7 + 1;
                  }
                }
              }
              else {
                uVar7 = 0;
                if (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8) {
                  iVar11 = 1;
                  do {
                    uVar7 = (int)uVar4 + iVar11;
                    iVar11 = iVar11 + 1;
                    uVar4 = (ulong)(uVar7 & uVar8);
                    lVar2 = uVar4 * 0x10;
                    if (uVar14 == *(ulong *)(lVar10 + lVar2)) goto LAB_00a8ff7c;
                  } while (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8);
                  goto LAB_00a90400;
                }
              }
              uVar14 = (ulong)(uVar8 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
              lVar2 = uVar14 * 0x10;
              if (uVar13 == *(ulong *)(lVar10 + lVar2)) {
LAB_00a8ffbc:
                plVar6 = *(long **)(lVar10 + lVar2 + 8);
                if (plVar6 != (long *)0x0) {
                  uVar8 = 1;
                  for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                    uVar8 = uVar8 + 1;
                  }
                  bVar3 = uVar7 < uVar8;
                  goto LAB_00a8fc28;
                }
              }
              else if (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8) {
                iVar11 = 1;
                do {
                  uVar1 = (int)uVar14 + iVar11;
                  iVar11 = iVar11 + 1;
                  uVar14 = (ulong)(uVar1 & uVar8);
                  lVar2 = uVar14 * 0x10;
                  if (uVar13 == *(ulong *)(lVar10 + lVar2)) goto LAB_00a8ffbc;
                } while (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8);
              }
            }
          }
          else {
            uVar4 = FUN_00a2c5e8(*(long *)(param_8 + 0xa0),uVar14);
            if (((*(long *)(param_8 + 0xa0) == 0) ||
                (uVar5 = FUN_00a2c5e8(*(long *)(param_8 + 0xa0),uVar13), uVar5 == 0)) ||
               (uVar4 == 0)) goto LAB_00a8ff48;
            bVar3 = uVar4 < uVar5;
LAB_00a8fc28:
            if (bVar3) {
              param_2 = param_2 + lVar17 + 1;
              lVar17 = (lVar18 - lVar17) + -1;
            }
          }
          lVar18 = lVar17;
        } while (0 < lVar17);
        local_10 = (long)param_2 - (long)local_30 >> 3;
      }
      param_4 = param_4 - local_18;
      if (param_4 <= local_10) goto LAB_00a8fdbc;
LAB_00a8fc68:
      if (param_7 < local_10) goto LAB_00a8fdbc;
      param_1 = puVar12;
      if (local_10 != 0) {
        sVar15 = (long)param_2 - (long)local_30;
        if ((long)sVar15 >> 3 == 0) {
          sVar9 = (long)local_30 - (long)puVar12;
          if ((long)sVar9 >> 3 != 0) {
            memmove((void *)((long)param_2 - sVar9),puVar12,sVar9);
          }
        }
        else {
          memmove(param_6,local_30,sVar15);
          sVar9 = (long)local_30 - (long)puVar12;
          if ((long)sVar9 >> 3 != 0) {
            memmove((void *)((long)param_2 - sVar9),puVar12,sVar9);
          }
          memmove(puVar12,param_6,sVar15);
        }
        param_1 = (ulong *)((long)puVar12 + sVar15);
      }
LAB_00a8fca0:
      local_40 = local_40 - local_10;
      FUN_00a8fb48(local_38,puVar12,param_1,local_18,local_10,param_6,param_7,param_8);
      if ((param_7 < param_4) || (local_40 < param_4)) {
        local_38 = param_1;
        if (param_7 < local_40) {
          do {
            local_30 = param_2;
            if (local_40 < param_4) goto LAB_00a8fbb8;
LAB_00a8fd0c:
            lVar18 = (long)local_30 - (long)local_38 >> 3;
            local_10 = local_40 / 2;
            param_2 = local_30 + local_10;
            puVar12 = local_38;
            if (lVar18 < 1) {
              local_18 = 0;
            }
            else {
              do {
                lVar17 = lVar18 >> 1;
                uVar14 = *param_2;
                uVar13 = puVar12[lVar17];
                if (*(long *)(param_8 + 0xa0) == 0) {
LAB_00a8fff0:
                  iVar11 = *(int *)(*(long *)(param_8 + 0x98) + 0x80);
                  lVar10 = *(long *)(*(long *)(param_8 + 0x98) + 0x70);
                  if (iVar11 != 0) {
                    uVar8 = iVar11 - 1;
                    uVar4 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
                    lVar2 = uVar4 * 0x10;
                    if (uVar14 == *(ulong *)(lVar10 + lVar2)) {
LAB_00a90024:
                      plVar6 = *(long **)(lVar10 + lVar2 + 8);
                      if (plVar6 == (long *)0x0) {
LAB_00a903c0:
                        uVar7 = 0;
                      }
                      else {
                        uVar7 = 1;
                        for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0;
                            plVar6 = (long *)*plVar6) {
                          uVar7 = uVar7 + 1;
                        }
                      }
                    }
                    else {
                      uVar7 = 0;
                      if (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8) {
                        iVar11 = 1;
                        do {
                          uVar7 = (int)uVar4 + iVar11;
                          iVar11 = iVar11 + 1;
                          uVar4 = (ulong)(uVar7 & uVar8);
                          lVar2 = uVar4 * 0x10;
                          if (uVar14 == *(ulong *)(lVar10 + lVar2)) goto LAB_00a90024;
                        } while (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8);
                        goto LAB_00a903c0;
                      }
                    }
                    uVar14 = (ulong)(uVar8 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
                    lVar2 = uVar14 * 0x10;
                    if (uVar13 == *(ulong *)(lVar10 + lVar2)) {
LAB_00a90064:
                      plVar6 = *(long **)(lVar10 + lVar2 + 8);
                      if (plVar6 != (long *)0x0) {
                        uVar8 = 1;
                        for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0;
                            plVar6 = (long *)*plVar6) {
                          uVar8 = uVar8 + 1;
                        }
                        bVar3 = uVar7 < uVar8;
                        goto LAB_00a8fd7c;
                      }
                    }
                    else if (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8) {
                      iVar11 = 1;
                      do {
                        uVar1 = (int)uVar14 + iVar11;
                        iVar11 = iVar11 + 1;
                        uVar14 = (ulong)(uVar1 & uVar8);
                        lVar2 = uVar14 * 0x10;
                        if (uVar13 == *(ulong *)(lVar10 + lVar2)) goto LAB_00a90064;
                      } while (*(ulong *)(lVar10 + lVar2) != 0xfffffffffffffff8);
                    }
                  }
LAB_00a8fd80:
                  puVar12 = puVar12 + lVar17 + 1;
                  lVar17 = (lVar18 - lVar17) + -1;
                }
                else {
                  uVar4 = FUN_00a2c5e8(*(long *)(param_8 + 0xa0),uVar14);
                  if (((*(long *)(param_8 + 0xa0) == 0) ||
                      (uVar5 = FUN_00a2c5e8(*(long *)(param_8 + 0xa0),uVar13), uVar5 == 0)) ||
                     (uVar4 == 0)) goto LAB_00a8fff0;
                  bVar3 = uVar4 < uVar5;
LAB_00a8fd7c:
                  if (!bVar3) goto LAB_00a8fd80;
                }
                lVar18 = lVar17;
              } while (0 < lVar17);
              local_18 = (long)puVar12 - (long)local_38 >> 3;
            }
            param_4 = param_4 - local_18;
            if (local_10 < param_4) goto LAB_00a8fc68;
LAB_00a8fdbc:
            if (param_4 <= param_7) goto code_r0x00a8fdc8;
            if ((local_30 != param_2) && (local_30 != puVar12)) {
              FUN_00a8f240(puVar12,local_30,param_2);
            }
            puVar16 = (ulong *)((long)puVar12 + ((long)param_2 - (long)local_30));
            local_40 = local_40 - local_10;
            FUN_00a8fb48(local_38,puVar12,puVar16,local_18,local_10,param_6,param_7,param_8);
            local_38 = puVar16;
            if (local_40 <= param_7) break;
          } while( true );
        }
        goto LAB_00a90144;
      }
      goto LAB_00a8fe14;
    }
LAB_00a90144:
    sVar15 = (long)param_3 - (long)param_2;
    if ((long)sVar15 >> 3 == 0) {
      if (local_38 == param_2) {
        return;
      }
    }
    else {
      memmove(param_6,param_2,sVar15);
      if (local_38 == param_2) {
        param_1 = (ulong *)((long)param_3 - sVar15);
        goto LAB_00a8fec0;
      }
    }
    if (param_6 != (ulong *)((long)param_6 + sVar15)) {
      param_2 = param_2 + -1;
      puVar12 = (ulong *)((long)param_6 + sVar15) + -1;
      uVar13 = *param_2;
      param_3 = param_3 + -1;
      lVar18 = *(long *)(param_8 + 0xa0);
      uVar14 = *puVar12;
      if (lVar18 == 0) goto LAB_00a901f0;
LAB_00a90194:
      uVar4 = FUN_00a2c5e8(lVar18,uVar14);
      if (*(long *)(param_8 + 0xa0) == 0) goto LAB_00a901f0;
      uVar5 = FUN_00a2c5e8(*(long *)(param_8 + 0xa0),uVar13);
      if (uVar5 == 0) goto LAB_00a901f0;
      if (uVar4 == 0) goto LAB_00a901f0;
      if (uVar5 <= uVar4) goto LAB_00a90290;
LAB_00a901c4:
      *param_3 = *param_2;
      if (local_38 != param_2) {
        param_2 = param_2 + -1;
        do {
          param_3 = param_3 + -1;
          lVar18 = *(long *)(param_8 + 0xa0);
          uVar14 = *puVar12;
          uVar13 = *param_2;
          if (lVar18 != 0) goto LAB_00a90194;
LAB_00a901f0:
          iVar11 = *(int *)(*(long *)(param_8 + 0x98) + 0x80);
          lVar18 = *(long *)(*(long *)(param_8 + 0x98) + 0x70);
          if (iVar11 != 0) {
            uVar8 = iVar11 - 1;
            uVar4 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
            lVar17 = uVar4 * 0x10;
            if (uVar14 == *(ulong *)(lVar18 + lVar17)) {
LAB_00a90224:
              plVar6 = *(long **)(lVar18 + lVar17 + 8);
              if (plVar6 == (long *)0x0) {
LAB_00a90574:
                uVar7 = 0;
              }
              else {
                uVar7 = 1;
                for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                  uVar7 = uVar7 + 1;
                }
              }
            }
            else {
              uVar7 = 0;
              if (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8) {
                iVar11 = 1;
                do {
                  uVar7 = (int)uVar4 + iVar11;
                  iVar11 = iVar11 + 1;
                  uVar4 = (ulong)(uVar7 & uVar8);
                  lVar17 = uVar4 * 0x10;
                  if (uVar14 == *(ulong *)(lVar18 + lVar17)) goto LAB_00a90224;
                } while (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8);
                goto LAB_00a90574;
              }
            }
            uVar14 = (ulong)(uVar8 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
            lVar17 = uVar14 * 0x10;
            if (uVar13 == *(ulong *)(lVar18 + lVar17)) {
LAB_00a90264:
              plVar6 = *(long **)(lVar18 + lVar17 + 8);
              if (plVar6 != (long *)0x0) {
                uVar8 = 1;
                for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                  uVar8 = uVar8 + 1;
                }
                if (uVar7 < uVar8) goto LAB_00a901c4;
              }
            }
            else if (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8) {
              iVar11 = 1;
              do {
                uVar1 = (int)uVar14 + iVar11;
                iVar11 = iVar11 + 1;
                uVar14 = (ulong)(uVar1 & uVar8);
                lVar17 = uVar14 * 0x10;
                if (uVar13 == *(ulong *)(lVar18 + lVar17)) goto LAB_00a90264;
              } while (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8);
            }
          }
LAB_00a90290:
          *param_3 = *puVar12;
          if (param_6 == puVar12) {
            return;
          }
          puVar12 = puVar12 + -1;
        } while( true );
      }
      sVar15 = (long)puVar12 + (8 - (long)param_6);
      if ((long)sVar15 >> 3 != 0) {
        memmove((void *)((long)param_3 - sVar15),param_6,sVar15);
        return;
      }
    }
  }
  else {
LAB_00a8fe14:
    sVar15 = (long)param_2 - (long)param_1;
    if ((long)sVar15 >> 3 != 0) {
      memmove(param_6,param_1,sVar15);
    }
    puVar12 = (ulong *)((long)param_6 + sVar15);
    local_28 = param_6;
    if ((param_6 != puVar12) && (puVar16 = param_1, param_3 != param_2)) {
      do {
        uVar14 = *param_2;
        uVar13 = *local_28;
        if (*(long *)(param_8 + 0xa0) == 0) {
LAB_00a902b0:
          iVar11 = *(int *)(*(long *)(param_8 + 0x98) + 0x80);
          lVar18 = *(long *)(*(long *)(param_8 + 0x98) + 0x70);
          if (iVar11 != 0) {
            uVar8 = iVar11 - 1;
            uVar4 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
            lVar17 = uVar4 * 0x10;
            if (uVar14 == *(ulong *)(lVar18 + lVar17)) {
LAB_00a902e4:
              plVar6 = *(long **)(lVar18 + lVar17 + 8);
              if (plVar6 == (long *)0x0) {
LAB_00a905d8:
                uVar7 = 0;
              }
              else {
                uVar7 = 1;
                for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                  uVar7 = uVar7 + 1;
                }
              }
            }
            else {
              uVar7 = 0;
              if (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8) {
                iVar11 = 1;
                do {
                  uVar7 = (int)uVar4 + iVar11;
                  iVar11 = iVar11 + 1;
                  uVar4 = (ulong)(uVar7 & uVar8);
                  lVar17 = uVar4 * 0x10;
                  if (uVar14 == *(ulong *)(lVar18 + lVar17)) goto LAB_00a902e4;
                } while (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8);
                goto LAB_00a905d8;
              }
            }
            uVar14 = (ulong)(uVar8 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
            lVar17 = uVar14 * 0x10;
            if (uVar13 == *(ulong *)(lVar18 + lVar17)) {
LAB_00a90324:
              plVar6 = *(long **)(lVar18 + lVar17 + 8);
              if (plVar6 != (long *)0x0) {
                uVar8 = 1;
                for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                  uVar8 = uVar8 + 1;
                }
                bVar3 = uVar7 < uVar8;
                goto LAB_00a8fe7c;
              }
            }
            else if (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8) {
              iVar11 = 1;
              do {
                uVar1 = (int)uVar14 + iVar11;
                iVar11 = iVar11 + 1;
                uVar14 = (ulong)(uVar1 & uVar8);
                lVar17 = uVar14 * 0x10;
                if (uVar13 == *(ulong *)(lVar18 + lVar17)) goto LAB_00a90324;
              } while (*(ulong *)(lVar18 + lVar17) != 0xfffffffffffffff8);
            }
          }
LAB_00a900c4:
          uVar13 = *local_28;
          local_28 = local_28 + 1;
        }
        else {
          uVar4 = FUN_00a2c5e8(*(long *)(param_8 + 0xa0),uVar14);
          if (((*(long *)(param_8 + 0xa0) == 0) ||
              (uVar5 = FUN_00a2c5e8(*(long *)(param_8 + 0xa0),uVar13), uVar5 == 0)) || (uVar4 == 0))
          goto LAB_00a902b0;
          bVar3 = uVar4 < uVar5;
LAB_00a8fe7c:
          if (!bVar3) goto LAB_00a900c4;
          uVar13 = *param_2;
          param_2 = param_2 + 1;
        }
        param_1 = puVar16 + 1;
        *puVar16 = uVar13;
      } while ((param_3 != param_2) && (puVar16 = param_1, puVar12 != local_28));
    }
    if ((puVar12 != local_28) && (sVar15 = (long)puVar12 - (long)local_28, (long)sVar15 >> 3 != 0))
    {
      param_6 = local_28;
LAB_00a8fec0:
      memmove(param_1,param_6,sVar15);
      return;
    }
  }
  return;
code_r0x00a8fdc8:
  param_1 = param_2;
  if (param_4 != 0) {
    sVar15 = (long)local_30 - (long)puVar12;
    if ((long)sVar15 >> 3 == 0) {
      if ((long)param_2 - (long)local_30 >> 3 == 0) {
        param_1 = (ulong *)((long)param_2 - sVar15);
      }
      else {
        param_1 = (ulong *)((long)param_2 - sVar15);
        memmove(puVar12,local_30,(long)param_2 - (long)local_30);
      }
    }
    else {
      memmove(param_6,puVar12,sVar15);
      if ((long)param_2 - (long)local_30 >> 3 != 0) {
        memmove(puVar12,local_30,(long)param_2 - (long)local_30);
      }
      param_1 = (ulong *)((long)param_2 - sVar15);
      memmove(param_1,param_6,sVar15);
    }
  }
  goto LAB_00a8fca0;
}

