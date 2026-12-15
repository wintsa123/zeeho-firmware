// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00702318
// address: 0x702318
// body: available
// range: 0x702318-0x702ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00702318(long param_1,ulong *param_2,long *param_3,ulong *param_4,ulong *param_5,int param_6
                ,long *param_7)

{
  ulong *puVar1;
  uint uVar2;
  long *plVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  char *pcVar13;
  uint extraout_w1;
  code *pcVar14;
  long *plVar15;
  long *plVar16;
  ulong *puVar17;
  long lVar18;
  short *psVar19;
  int iVar20;
  uint *puVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  uint uVar26;
  ulong *puVar27;
  ulong *local_f8;
  ulong local_d0;
  int local_a0;
  ulong *local_88;
  void *local_80;
  long local_78;
  long local_70;
  void *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  uint *local_50;
  uint local_48;
  uint local_44;
  uint local_40 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  if (*param_2 == param_2[1]) {
    return 0;
  }
  local_80 = (void *)0x0;
  local_78 = 0;
  uVar23 = (ulong)(*(long *)(*(long *)(param_1 + 0x20) + 0xf8) -
                  *(long *)(*(long *)(param_1 + 0x20) + 0xf0)) >> 3 & 0xffffffff;
  local_70 = 0;
  if (uVar23 == 0) {
    uVar25 = 0;
    local_80 = (void *)0x0;
  }
  else {
    uVar25 = uVar23 << 2;
    local_80 = operator_new(uVar25);
  }
  local_70 = (long)local_80 + uVar25;
  if (uVar23 != 0) {
    memset(local_80,0xff,uVar23 << 2);
  }
  uVar26 = *(int *)(param_1 + 0x40) + 0x3fU >> 6;
  local_78 = local_70;
  if (uVar26 == 0) {
LAB_007023ec:
    local_f8 = (ulong *)0x0;
    local_d0 = 0;
  }
  else {
    plVar15 = *(long **)(param_1 + 0x30);
    if (*plVar15 == 0) {
      plVar16 = plVar15 + (ulong)(uVar26 - 1) + 1;
      do {
        plVar15 = plVar15 + 1;
        if (plVar15 == plVar16) goto LAB_007023ec;
      } while (*plVar15 == 0);
    }
    iVar7 = (int)((long)(param_2[1] - *param_2) >> 3) * -0x6eb3e453;
    if (iVar7 == 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1000,0x702a68);
      (*pcVar14)();
    }
    lVar18 = 0;
    lVar24 = (ulong)(iVar7 - 1) * 0x128 + 0x128;
    uVar23 = *param_2;
LAB_00702a28:
    local_d0 = uVar23;
    lVar18 = lVar18 + 0x128;
    if (lVar18 != lVar24) {
      while( true ) {
        uVar23 = *param_2 + lVar18;
        if (local_d0 == 0) break;
        if ((*(byte *)(uVar23 + 0x104) & 1) == 0) {
          FUN_00ae18d8(uVar23);
        }
        iVar7 = *(int *)(uVar23 + 0x108);
        uVar4 = *(ushort *)(uVar23 + 0xfa);
        if ((*(byte *)(local_d0 + 0x104) & 1) == 0) {
          FUN_00ae18d8(local_d0);
        }
        if ((uint)*(ushort *)(local_d0 + 0xfa) + *(int *)(local_d0 + 0x108) < (uint)uVar4 + iVar7)
        break;
        lVar18 = lVar18 + 0x128;
        if (lVar18 == lVar24) goto LAB_00702a38;
      }
      goto LAB_00702a28;
    }
LAB_00702a38:
    local_f8 = *(ulong **)(local_d0 + 8);
  }
  if (param_4 == param_5) {
    local_a0 = 0;
  }
  else {
    local_a0 = 0;
    do {
      param_6 = param_6 + -1;
      param_5 = (ulong *)(*param_5 & 0xfffffffffffffff8);
      if ((param_5 == (ulong *)0x0) || (((uint)*param_5 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)param_5 + 0x36) >> 2 & 1) != 0) {
          param_5 = (ulong *)(*param_5 & 0xfffffffffffffff8);
        }
      }
      if (*(short *)param_5[3] != 0xc) {
        FUN_00701c54(param_1,param_5,param_6);
        local_68 = (void *)0x0;
        local_60 = (undefined8 *)0x0;
        local_58 = (undefined8 *)0x0;
        uVar26 = *(uint *)(param_3 + 2);
        lVar18 = *param_3;
        if (uVar26 == 0) {
LAB_0070272c:
          lVar24 = (ulong)uVar26 * 0x10;
        }
        else {
          uVar23 = (ulong)(((uint)((ulong)param_5 >> 4) & 0xfffffff ^ (uint)param_5 >> 9) &
                          uVar26 - 1);
          lVar24 = uVar23 * 0x10;
          if (param_5 != *(ulong **)(lVar18 + lVar24)) {
            if (*(ulong **)(lVar18 + lVar24) != (ulong *)&DAT_fffffffffffffff8) {
              iVar7 = 1;
              do {
                uVar6 = (int)uVar23 + iVar7;
                iVar7 = iVar7 + 1;
                uVar23 = (ulong)(uVar6 & uVar26 - 1);
                lVar24 = uVar23 * 0x10;
                if (param_5 == *(ulong **)(lVar18 + lVar24)) goto LAB_007024c4;
              } while (*(ulong **)(lVar18 + lVar24) != (ulong *)&DAT_fffffffffffffff8);
            }
            goto LAB_0070272c;
          }
        }
LAB_007024c4:
        lVar18 = *(long *)(lVar18 + lVar24 + 8);
        local_18 = local_28;
        local_48 = 0;
        local_28[0] = 0;
        local_20 = (_Rb_tree_node *)0x0;
        local_8 = 0;
        local_44 = 4;
        puVar27 = *(ulong **)(lVar18 + 0x20);
        puVar12 = puVar27 + (ulong)*(uint *)(lVar18 + 0x28) * 2;
        local_50 = local_40;
        local_10 = local_18;
        if (puVar27 != puVar12) {
          do {
            while( true ) {
              puVar17 = puVar27;
              uVar23 = *puVar17 >> 1 & 3;
              if ((uVar23 == 2) || (uVar23 == 1)) break;
LAB_00702524:
              puVar27 = puVar17 + 2;
              if (puVar12 == puVar17 + 2) goto LAB_00702608;
            }
            uVar26 = (uint)puVar17[1];
            local_88 = (ulong *)CONCAT44(local_88._4_4_,uVar26);
            if (local_8 != 0) {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,(uint *)&local_88);
              if ((extraout_w1 & 0xff) != 0) {
                if (local_60 != local_58) goto LAB_007025e4;
LAB_007027c4:
                local_88 = puVar17;
                FUN_00700ac0(&local_68,&local_88);
              }
              goto LAB_00702524;
            }
            puVar21 = local_50 + local_48;
            if (local_50 != puVar21) {
              if (uVar26 != *local_50) {
                puVar9 = local_50;
                do {
                  puVar9 = puVar9 + 1;
                  if (puVar21 == puVar9) goto LAB_00702590;
                } while (uVar26 != *puVar9);
              }
              goto LAB_00702524;
            }
LAB_00702590:
            if (local_48 < 4) {
              if (local_44 <= local_48) {
                FUN_00ffe354(&local_50,local_40,0,4);
                puVar21 = local_50 + local_48;
              }
              *puVar21 = (uint)local_88;
              local_48 = local_48 + 1;
            }
            else {
              do {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_50 + ((ulong)local_48 - 1))
                ;
                local_48 = local_48 - 1;
              } while (local_48 != 0);
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,(uint *)&local_88);
            }
            if (local_60 == local_58) goto LAB_007027c4;
LAB_007025e4:
            if (local_60 != (undefined8 *)0x0) {
              *local_60 = puVar17;
            }
            local_60 = local_60 + 1;
            puVar27 = puVar17 + 2;
            local_88 = puVar17;
          } while (puVar12 != puVar17 + 2);
        }
LAB_00702608:
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_erase(a_Stack_30,local_20);
        if (local_50 != local_40) {
          free(local_50);
        }
        if (local_f8 == param_5) {
          if (local_d0 != 0) {
            puVar12 = *(ulong **)(local_d0 + 0x20);
            puVar27 = puVar12 + (ulong)*(uint *)(local_d0 + 0x28) * 2;
            if (puVar12 != puVar27) {
              puVar17 = (ulong *)0x0;
              uVar26 = 0;
              do {
                while( true ) {
                  iVar7 = *(int *)((long)puVar12 + 0xc);
                  uVar23 = *puVar12 & 0xfffffffffffffff8;
                  if ((*(byte *)(uVar23 + 0x104) & 1) == 0) {
                    FUN_00ae18d8(uVar23);
                  }
                  uVar6 = iVar7 + *(int *)(uVar23 + 0x108);
                  if (uVar6 <= uVar26) break;
                  puVar1 = puVar12 + 2;
                  puVar17 = puVar12;
                  puVar12 = puVar1;
                  uVar26 = uVar6;
                  if (puVar27 == puVar1) goto LAB_00702b1c;
                }
                if ((uVar6 == uVar26) && ((*puVar12 >> 1 & 3) == 1)) {
                  puVar17 = puVar12;
                }
                puVar12 = puVar12 + 2;
              } while (puVar27 != puVar12);
LAB_00702b1c:
              if (puVar17 != (ulong *)0x0) {
                local_d0 = *puVar17 & 0xfffffffffffffff8;
                if (local_d0 == 0) {
                  plVar15 = (long *)0x0;
                  local_f8 = (ulong *)0x0;
                }
                else {
                  local_f8 = *(ulong **)(local_d0 + 8);
                  plVar15 = (long *)0x0;
                }
                goto LAB_00702674;
              }
            }
          }
          plVar15 = (long *)0x0;
          local_f8 = (ulong *)0x0;
          local_d0 = 0;
        }
        else {
          uVar26 = *(int *)(param_1 + 0x40) + 0x3fU >> 6;
          if (uVar26 == 0) {
LAB_00702670:
            plVar15 = (long *)0x0;
          }
          else {
            plVar15 = *(long **)(param_1 + 0x30);
            if (*plVar15 == 0) {
              plVar16 = plVar15 + (ulong)(uVar26 - 1) + 1;
              do {
                plVar15 = plVar15 + 1;
                if (plVar15 == plVar16) goto LAB_00702670;
              } while (*plVar15 == 0);
            }
            plVar15 = (long *)(param_1 + 0x30);
          }
        }
LAB_00702674:
        if ((*(short *)param_5[3] != 6) &&
           (iVar7 = (int)((long)local_60 - (long)local_68 >> 3), iVar7 != 0)) {
          lVar24 = 0;
          do {
            uVar25 = **(ulong **)((long)local_68 + lVar24);
            uVar23 = uVar25 >> 1 & 3;
            if ((uVar23 == 2) || (uVar23 == 1)) {
              plVar16 = *(long **)(param_1 + 0x10);
              uVar23 = (*(ulong **)((long)local_68 + lVar24))[1];
              uVar26 = (uint)uVar23;
              pcVar14 = *(code **)(**(long **)(*plVar16 + 0x10) + 0x70);
              if (pcVar14 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
                pcVar14 = (code *)SoftwareBreakpoint(1000,0x702714);
                (*pcVar14)();
              }
              lVar10 = (*pcVar14)();
              if (*(char *)(*(long *)(lVar10 + 0xd8) + (ulong)uVar26 * 8 + 4) != '\0') {
                uVar11 = 1L << (uVar26 & 0x3f);
                if (((uVar11 & *(ulong *)(plVar16[0x23] + (ulong)(uVar26 >> 6) * 8)) == 0) &&
                   ((plVar15 == (long *)0x0 ||
                    ((uVar11 & *(ulong *)(*plVar15 + (ulong)(uVar26 >> 6) * 8)) == 0)))) {
                  plVar16 = *(long **)(param_1 + 0x48);
                  lVar10 = *plVar16;
                  if (lVar10 == 0) {
                    /* WARNING: Does not return */
                    pcVar14 = (code *)SoftwareBreakpoint(1000,0x702990);
                    (*pcVar14)();
                  }
                  uVar6 = *(uint *)(*(long *)(lVar10 + 8) + (ulong)uVar26 * 0x18 + 0x10);
                  lVar22 = (ulong)(uVar6 >> 4) * 2;
                  psVar19 = (short *)(*(long *)(lVar10 + 0x38) + lVar22 + 2);
                  uVar4 = *(short *)(*(long *)(lVar10 + 0x38) + lVar22) +
                          (short)uVar23 * ((ushort)uVar6 & 0xf);
                  if (psVar19 != (short *)0x0) {
                    do {
                      uVar6 = *(uint *)(plVar16[4] + (ulong)uVar4 * 0xc + 8);
                      if (uVar6 != 0xffffffff) {
                        lVar10 = (ulong)uVar6 * 0x70;
                        goto LAB_007028b4;
                      }
                      uVar4 = uVar4 + *psVar19;
                    } while ((*psVar19 != 0) && (psVar19 = psVar19 + 1, psVar19 != (short *)0x0));
                  }
                  lVar10 = 0x6fffffff90;
LAB_007028b4:
                  if (((((*(char *)(plVar16[1] + lVar10 + 0x68) != '\0') &&
                        (*(uint *)(plVar16[1] + lVar10 + 0x58) < 2)) &&
                       (cVar5 = FUN_006ffba4(plVar16,uVar26), cVar5 == '\0')) &&
                      ((uVar6 = FUN_00a5a740(param_5,uVar26,0,0,0), uVar6 != 0xffffffff &&
                       (lVar10 = param_5[5] + (ulong)uVar6 * 0x20, lVar10 != 0)))) &&
                     ((*(byte *)(lVar10 + 3) >> 1 & 1) == 0)) {
                    puVar12 = *(ulong **)(lVar18 + 0x20);
                    puVar27 = puVar12 + (ulong)*(uint *)(lVar18 + 0x28) * 2;
                    if (puVar12 != puVar27) {
                      uVar25 = uVar25 & 0xfffffffffffffff8;
                      puVar17 = puVar12;
                      do {
                        uVar23 = *puVar17 >> 1 & 3;
                        if (uVar25 == (*puVar17 & 0xfffffffffffffff8)) {
                          if (uVar23 != 1) goto LAB_00702980;
                          if (uVar26 != (uint)puVar17[1]) {
                            uVar26 = 0;
                            break;
                          }
                        }
                        else if ((uVar23 == 0) && (uVar26 == (uint)puVar17[1])) {
LAB_00702980:
                          uVar26 = 0;
                          break;
                        }
                        puVar17 = puVar17 + 2;
                      } while (puVar17 != puVar27);
                      do {
                        uVar23 = *puVar12 >> 1 & 3;
                        if (uVar25 == (*puVar12 & 0xfffffffffffffff8)) {
                          if ((uVar23 != 2) && (uVar23 != 1)) goto LAB_007026c4;
                        }
                        else if ((uVar23 == 0) && (uVar26 == (uint)puVar12[1])) goto LAB_007026c4;
                        puVar12 = puVar12 + 2;
                      } while (puVar12 != puVar27);
                    }
                    if (uVar26 != 0) {
                      uVar6 = FUN_006ff454(*(undefined8 *)(param_1 + 0x48),uVar26);
                      if ((uVar6 != 0) &&
                         (cVar5 = FUN_0070019c(param_1,uVar6,&local_80,&local_88,&local_50),
                         cVar5 != '\0')) {
                        lVar10 = *(long *)(param_1 + 0x48);
                        plVar16 = *(long **)(*(long *)(lVar10 + 8) + (ulong)uVar6 * 0x70);
                        plVar3 = plVar16 + *(uint *)(*(long *)(lVar10 + 8) + (ulong)uVar6 * 0x70 + 8
                                                    );
                        if (plVar16 != plVar3) {
                          do {
                            puVar21 = local_50;
                            lVar10 = *plVar16;
                            uVar8 = local_50._0_4_;
                            if (*(int *)(lVar10 + 4) != (uint)local_88) {
                              lVar10 = *(long *)(param_1 + 0x20) + 8;
                              uVar8 = FUN_00f8fbe4(lVar10);
                              uVar8 = FUN_00f8fb54(lVar10,(ulong)puVar21 & 0xffffffff,uVar8);
                              lVar10 = *plVar16;
                            }
                            FUN_00a78440(lVar10,uVar8);
                            uVar6 = *(uint *)(param_3 + 2);
                            uVar23 = *(ulong *)(*plVar16 + 8);
                            lVar10 = *param_3;
                            if (uVar6 == 0) {
LAB_00702e8c:
                              lVar22 = (ulong)uVar6 * 0x10;
                            }
                            else {
                              uVar25 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9)
                                              & uVar6 - 1);
                              lVar22 = uVar25 * 0x10;
                              if (uVar23 != *(ulong *)(lVar10 + lVar22)) {
                                if (*(ulong *)(lVar10 + lVar22) != 0xfffffffffffffff8) {
                                  iVar20 = 1;
                                  do {
                                    uVar2 = (int)uVar25 + iVar20;
                                    iVar20 = iVar20 + 1;
                                    uVar25 = (ulong)(uVar2 & uVar6 - 1);
                                    lVar22 = uVar25 * 0x10;
                                    if (uVar23 == *(ulong *)(lVar10 + lVar22)) goto LAB_00702d70;
                                  } while (*(ulong *)(lVar10 + lVar22) != 0xfffffffffffffff8);
                                }
                                goto LAB_00702e8c;
                              }
                            }
LAB_00702d70:
                            if (*(long *)(lVar10 + lVar22 + 8) != 0) {
                              lVar10 = param_7[1];
                              lVar22 = *param_7;
                              if (lVar10 != lVar22) {
                                uVar25 = 0;
                                do {
                                  if ((*(ulong *)(lVar10 + -8) == uVar25) ||
                                     (uVar23 == *(ulong *)(lVar10 + -8))) {
                                    uVar25 = *(ulong *)(lVar10 + -0x10);
                                    pcVar13 = *(char **)(uVar25 + 0x28);
                                    if ((*pcVar13 == '\0') && (uVar26 == *(uint *)(pcVar13 + 4))) {
                                      FUN_00a78440(pcVar13,uVar8);
                                    }
                                  }
                                  else if (uVar25 != 0) break;
                                  lVar10 = lVar10 + -0x10;
                                } while (lVar22 != lVar10);
                              }
                            }
                            plVar16 = plVar16 + 1;
                          } while (plVar3 != plVar16);
                          lVar10 = *(long *)(param_1 + 0x48);
                        }
                        local_a0 = local_a0 + 1;
                        FUN_006ffab0(lVar10,(ulong)local_88 & 0xffffffff,
                                     (ulong)local_50 & 0xffffffff);
                      }
                    }
                  }
                }
              }
            }
LAB_007026c4:
            lVar24 = lVar24 + 8;
          } while (lVar24 != ((ulong)(iVar7 - 1) + 1) * 8);
        }
        FUN_007006e0(*(undefined8 *)(param_1 + 0x48),param_5);
        FUN_0070112c(param_1,param_5,param_6);
        if (local_68 != (void *)0x0) {
          operator_delete(local_68);
        }
      }
    } while (param_4 != param_5);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  return local_a0;
}

