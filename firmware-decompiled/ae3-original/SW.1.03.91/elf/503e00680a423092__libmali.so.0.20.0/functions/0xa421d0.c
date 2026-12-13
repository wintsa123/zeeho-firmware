// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a421d0
// address: 0xa421d0
// body: available
// range: 0xa421d0-0xa42bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a421d0(long param_1,undefined8 *param_2,long param_3,long *param_4,long *param_5,
                 undefined1 *param_6)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  char *pcVar7;
  long lVar8;
  uint *puVar9;
  ushort *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  code *pcVar18;
  char *pcVar19;
  ushort *puVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  uint *puVar24;
  uint uVar25;
  short *psVar26;
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  long lVar30;
  long local_58;
  uint local_4;
  
  pcVar7 = (char *)param_2[5];
  pcVar2 = pcVar7 + (ulong)*(uint *)(param_2 + 6) * 0x20;
  if (pcVar7 != pcVar2) {
LAB_00a42234:
    do {
      if (((*pcVar7 == '\0') && ((pcVar7[3] & 1U) == 0)) &&
         (uVar15 = *(uint *)(pcVar7 + 4), 0 < (int)uVar15)) {
        lVar8 = FUN_00a5a00c(param_2);
        lVar8 = *(long *)(lVar8 + 0x28);
        pcVar18 = *(code **)(**(long **)(param_1 + 0x78) + 0x58);
        if ((pcVar18 != (code *)&LAB_005bb24c) &&
           (cVar6 = (*pcVar18)(*(long **)(param_1 + 0x78),uVar15), cVar6 != '\0')) {
          pcVar7 = pcVar7 + 0x20;
          if (pcVar2 == pcVar7) break;
          goto LAB_00a42234;
        }
        if ((*(int *)(lVar8 + 0x128) == 0) || (cVar6 = FUN_00a812a8(lVar8,uVar15), cVar6 == '\0')) {
          lVar8 = *(long *)(param_1 + 0x78);
          if (lVar8 == 0) {
                    /* WARNING: Does not return */
            pcVar18 = (code *)SoftwareBreakpoint(1000,0xa42804);
            (*pcVar18)();
          }
          uVar25 = 0;
          uVar29 = 0;
          lVar23 = *(long *)(lVar8 + 8);
          lVar16 = *(long *)(lVar8 + 0x38);
          uVar27 = *(uint *)(lVar23 + (ulong)uVar15 * 0x18 + 0x10);
          lVar30 = (ulong)(uVar27 >> 4) * 2;
          psVar26 = (short *)(lVar16 + lVar30);
          uVar28 = (ulong)(ushort)(*(short *)(lVar16 + lVar30) +
                                  (short)uVar15 * ((ushort)uVar27 & 0xf));
          do {
            psVar26 = psVar26 + 1;
            if (psVar26 == (short *)0x0) goto LAB_00a429dc;
            uVar4 = *(ushort *)(*(long *)(lVar8 + 0x30) + uVar28 * 4);
            uVar29 = (uint)*(ushort *)(*(long *)(lVar8 + 0x30) + uVar28 * 4 + 2);
            if (uVar4 != 0) {
              puVar10 = (ushort *)
                        (lVar16 + (ulong)*(uint *)(lVar23 + (ulong)(uint)uVar4 * 0x18 + 8) * 2);
              uVar25 = (uint)uVar4;
              if (puVar10 != (ushort *)0x0) goto LAB_00a42304;
              if (uVar29 != 0) {
                puVar10 = (ushort *)
                          (lVar16 + (ulong)*(uint *)(lVar23 + (ulong)uVar29 * 0x18 + 8) * 2);
                uVar25 = uVar29;
                if (puVar10 != (ushort *)0x0) {
                  uVar29 = 0;
                  goto LAB_00a42304;
                }
              }
              uVar29 = 0;
            }
            uVar28 = (ulong)(ushort)(*psVar26 + (short)uVar28);
          } while (*psVar26 != 0);
          psVar26 = (short *)0x0;
LAB_00a429dc:
          puVar10 = (ushort *)0x0;
LAB_00a42304:
          while (psVar26 != (short *)0x0) {
            local_4 = uVar25;
            if (param_4[0xb] == 0) {
              uVar15 = *(uint *)(param_4 + 1);
              puVar24 = (uint *)*param_4;
              puVar13 = puVar24 + uVar15;
              if (puVar24 == puVar13) {
LAB_00a42364:
                if (7 < uVar15) {
                  while( true ) {
                    std::
                    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    ::_M_insert_unique<unsigned_int_const&>
                              ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                *)(param_4 + 6),puVar24 + ((ulong)uVar15 - 1));
                    uVar15 = (int)param_4[1] - 1;
                    *(uint *)(param_4 + 1) = uVar15;
                    if (uVar15 == 0) break;
                    puVar24 = (uint *)*param_4;
                  }
                  goto LAB_00a423a0;
                }
                if (*(uint *)((long)param_4 + 0xc) <= uVar15) {
                  FUN_00ffe354(param_4,param_4 + 2,0,4);
                  puVar13 = (uint *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 4);
                }
                *puVar13 = local_4;
                *(int *)(param_4 + 1) = (int)param_4[1] + 1;
              }
              else if (uVar25 != *puVar24) {
                puVar9 = puVar24;
                do {
                  puVar9 = puVar9 + 1;
                  if (puVar13 == puVar9) goto LAB_00a42364;
                } while (uVar25 != *puVar9);
              }
            }
            else {
LAB_00a423a0:
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>
                        ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                          *)(param_4 + 6),&local_4);
            }
            uVar4 = *puVar10;
            puVar10 = puVar10 + 1;
            uVar25 = uVar4 + uVar25 & 0xffff;
            if ((uVar4 == 0) || (puVar10 == (ushort *)0x0)) {
              if (uVar29 == 0) {
                uVar28 = (ulong)(ushort)(*psVar26 + (short)uVar28);
                if (*psVar26 == 0) break;
                psVar26 = psVar26 + 1;
                puVar10 = (ushort *)0x0;
                if (psVar26 != (short *)0x0) {
                  uVar25 = (uint)*(ushort *)(*(long *)(lVar8 + 0x30) + uVar28 * 4);
                  uVar29 = (uint)*(ushort *)(*(long *)(lVar8 + 0x30) + uVar28 * 4 + 2);
                  puVar10 = (ushort *)
                            (*(long *)(lVar8 + 0x38) +
                            (ulong)*(uint *)(*(long *)(lVar8 + 8) + (ulong)uVar25 * 0x18 + 8) * 2);
                }
              }
              else {
                puVar10 = (ushort *)
                          (*(long *)(lVar8 + 0x38) +
                          (ulong)*(uint *)(*(long *)(lVar8 + 8) + (ulong)uVar29 * 0x18 + 8) * 2);
                uVar25 = uVar29;
                uVar29 = 0;
              }
            }
          }
        }
      }
      pcVar7 = pcVar7 + 0x20;
    } while (pcVar2 != pcVar7);
  }
  *param_6 = 0;
  puVar11 = param_2;
  if (((uint)*param_2 >> 2 & 1) == 0) {
    if ((*(ushort *)((long)param_2 + 0x36) >> 3 & 1) == 0) goto LAB_00a4245c;
    do {
      puVar11 = (undefined8 *)puVar11[1];
    } while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0);
  }
LAB_00a4245c:
  pcVar7 = (char *)param_2[5];
  puVar11 = (undefined8 *)puVar11[1];
  pcVar2 = pcVar7 + (ulong)*(uint *)(param_2 + 6) * 0x20;
  if (pcVar7 != pcVar2) {
    do {
      if ((*pcVar7 == '\0') && ((pcVar7[3] & 1U) != 0)) {
        local_4 = *(uint *)(pcVar7 + 4);
        if ((local_4 != 0) && (-1 < (int)local_4)) {
          if (param_4[0xb] == 0) {
            puVar13 = (uint *)*param_4;
            puVar24 = puVar13 + *(uint *)(param_4 + 1);
            for (; puVar13 != puVar24; puVar13 = puVar13 + 1) {
              if (local_4 == *puVar13) {
                bVar5 = puVar24 != puVar13;
                goto LAB_00a424f8;
              }
            }
          }
          else if ((long *)param_4[8] != (long *)0x0) {
            plVar1 = (long *)param_4[8];
            plVar17 = param_4 + 7;
            do {
              while (plVar12 = plVar1, *(uint *)(plVar12 + 4) < local_4) {
                plVar1 = (long *)plVar12[3];
                if ((long *)plVar12[3] == (long *)0x0) goto LAB_00a424e4;
              }
              plVar1 = (long *)plVar12[2];
              plVar17 = plVar12;
            } while ((long *)plVar12[2] != (long *)0x0);
LAB_00a424e4:
            if (param_4 + 7 != plVar17) {
              bVar5 = *(uint *)(plVar17 + 4) <= local_4;
LAB_00a424f8:
              if (bVar5) {
                *param_6 = 1;
              }
            }
          }
          if ((pcVar7[3] & (byte)pcVar7[3] >> 2 & 1) == 0) {
            iVar22 = *(int *)(param_1 + 0x9c);
            if (iVar22 == 0) {
LAB_00a428f0:
              uVar15 = *(uint *)(param_5 + 1);
              if (*(uint *)((long)param_5 + 0xc) <= uVar15) {
LAB_00a42b04:
                FUN_00ffe354(param_5,param_5 + 2,0,4);
                uVar15 = *(uint *)(param_5 + 1);
              }
            }
            else {
              puVar14 = puVar11;
              do {
                while( true ) {
                  if ((undefined8 *)(param_3 + 0x18) == puVar14) goto LAB_00a428f0;
                  if (1 < (ushort)(*(short *)puVar14[3] - 0xcU)) break;
                  if (((uint)*puVar14 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0) {
                      puVar14 = (undefined8 *)puVar14[1];
                    }
                  }
                  puVar14 = (undefined8 *)puVar14[1];
                }
                pcVar19 = (char *)puVar14[5];
                pcVar3 = pcVar19 + (ulong)*(uint *)(puVar14 + 6) * 0x20;
                if (pcVar19 != pcVar3) {
                  bVar5 = false;
LAB_00a42a08:
                  do {
                    while (*pcVar19 == '\f') {
                      plVar1 = (long *)(pcVar19 + 0x10);
                      pcVar19 = pcVar19 + 0x20;
                      if ((1 << (ulong)(local_4 & 0x1f) &
                          *(uint *)(*plVar1 + (ulong)(local_4 >> 5) * 4)) == 0) {
                        bVar5 = true;
                      }
                      if (pcVar3 == pcVar19) goto LAB_00a42ac8;
                    }
                    if ((*pcVar19 == '\0') && (uVar15 = *(uint *)(pcVar19 + 4), uVar15 != 0)) {
                      if (local_4 == uVar15) {
LAB_00a42b5c:
                        if ((pcVar19[3] & 1U) == 0) goto LAB_00a428f0;
                        pcVar19 = pcVar19 + 0x20;
                        if (pcVar3 == pcVar19) goto LAB_00a42514;
                        bVar5 = true;
                        goto LAB_00a42a08;
                      }
                      if (-1 < (int)uVar15) {
                        lVar8 = *(long *)(*(long *)(param_1 + 0x78) + 8);
                        lVar16 = *(long *)(*(long *)(param_1 + 0x78) + 0x38);
                        uVar27 = *(uint *)(lVar8 + (ulong)uVar15 * 0x18 + 0x10);
                        uVar25 = *(uint *)(lVar8 + (ulong)local_4 * 0x18 + 0x10);
                        lVar8 = (ulong)(uVar27 >> 4) * 2;
                        lVar30 = (ulong)(uVar25 >> 4) * 2;
                        puVar10 = (ushort *)(lVar16 + lVar8 + 2);
                        puVar20 = (ushort *)(lVar16 + lVar30 + 2);
                        uVar15 = (uint)*(ushort *)(lVar16 + lVar8) + uVar15 * (uVar27 & 0xf) &
                                 0xffff;
                        uVar27 = (uint)*(ushort *)(lVar16 + lVar30) + local_4 * (uVar25 & 0xf) &
                                 0xffff;
                        do {
                          if (uVar15 == uVar27) goto LAB_00a42b5c;
                          if (uVar15 < uVar27) {
                            uVar4 = *puVar10;
                            if (uVar4 == 0) break;
                            puVar10 = puVar10 + 1;
                            uVar15 = uVar4 + uVar15 & 0xffff;
                          }
                          else {
                            uVar4 = *puVar20;
                            if (uVar4 == 0) break;
                            puVar20 = puVar20 + 1;
                            uVar27 = uVar4 + uVar27 & 0xffff;
                          }
                          if ((puVar10 == (ushort *)0x0) || (puVar20 == (ushort *)0x0)) break;
                        } while( true );
                      }
                    }
                    pcVar19 = pcVar19 + 0x20;
                  } while (pcVar3 != pcVar19);
LAB_00a42ac8:
                  if (bVar5) goto LAB_00a42514;
                }
                iVar22 = iVar22 + -1;
                if (((uint)*puVar14 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0) {
                    puVar14 = (undefined8 *)puVar14[1];
                  }
                }
                puVar14 = (undefined8 *)puVar14[1];
              } while (iVar22 != 0);
              uVar15 = *(uint *)(param_5 + 1);
              if (*(uint *)((long)param_5 + 0xc) <= uVar15) goto LAB_00a42b04;
            }
            *(uint *)(*param_5 + (ulong)uVar15 * 4) = local_4;
            *(int *)(param_5 + 1) = (int)param_5[1] + 1;
          }
        }
      }
LAB_00a42514:
      pcVar7 = pcVar7 + 0x20;
    } while (pcVar2 != pcVar7);
  }
  lVar8 = param_5[1];
  if ((int)lVar8 != 0) {
    local_58 = 0;
    do {
      lVar30 = *(long *)(param_1 + 0x78);
      if (lVar30 == 0) {
                    /* WARNING: Does not return */
        pcVar18 = (code *)SoftwareBreakpoint(1000,0xa42774);
        (*pcVar18)();
      }
      uVar27 = 0;
      uVar25 = 0;
      lVar21 = *(long *)(lVar30 + 8);
      lVar23 = *(long *)(lVar30 + 0x38);
      uVar15 = *(uint *)(lVar21 + (ulong)*(uint *)(*param_5 + local_58) * 0x18 + 0x10);
      lVar16 = (ulong)(uVar15 >> 4) * 2;
      psVar26 = (short *)(lVar23 + lVar16);
      uVar28 = (ulong)(ushort)(*(short *)(lVar23 + lVar16) +
                              (short)*(uint *)(*param_5 + local_58) * ((ushort)uVar15 & 0xf));
      do {
        psVar26 = psVar26 + 1;
        if (psVar26 == (short *)0x0) goto LAB_00a427f0;
        uVar4 = *(ushort *)(*(long *)(lVar30 + 0x30) + uVar28 * 4);
        uVar25 = (uint)*(ushort *)(*(long *)(lVar30 + 0x30) + uVar28 * 4 + 2);
        if (uVar4 != 0) {
          puVar10 = (ushort *)
                    (lVar23 + (ulong)*(uint *)(lVar21 + (ulong)(uint)uVar4 * 0x18 + 8) * 2);
          uVar27 = (uint)uVar4;
          if (puVar10 != (ushort *)0x0) goto LAB_00a425e0;
          if (uVar25 != 0) {
            puVar10 = (ushort *)(lVar23 + (ulong)*(uint *)(lVar21 + (ulong)uVar25 * 0x18 + 8) * 2);
            uVar27 = uVar25;
            if (puVar10 != (ushort *)0x0) {
              uVar25 = 0;
              goto LAB_00a425e0;
            }
          }
          uVar25 = 0;
        }
        uVar28 = (ulong)(ushort)(*psVar26 + (short)uVar28);
      } while (*psVar26 != 0);
      psVar26 = (short *)0x0;
LAB_00a427f0:
      puVar10 = (ushort *)0x0;
LAB_00a425e0:
      while (psVar26 != (short *)0x0) {
        local_4 = uVar27;
        if (param_4[0xb] == 0) {
          uVar15 = *(uint *)(param_4 + 1);
          puVar24 = (uint *)*param_4;
          puVar13 = puVar24 + uVar15;
          if (puVar24 == puVar13) {
LAB_00a42638:
            if (7 < uVar15) {
              while( true ) {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>
                          ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                            *)(param_4 + 6),puVar24 + ((ulong)uVar15 - 1));
                uVar15 = (int)param_4[1] - 1;
                *(uint *)(param_4 + 1) = uVar15;
                if (uVar15 == 0) break;
                puVar24 = (uint *)*param_4;
              }
              goto LAB_00a42670;
            }
            if (*(uint *)((long)param_4 + 0xc) <= uVar15) {
              FUN_00ffe354(param_4,param_4 + 2,0,4);
              puVar13 = (uint *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 4);
            }
            *puVar13 = local_4;
            *(int *)(param_4 + 1) = (int)param_4[1] + 1;
          }
          else if (uVar27 != *puVar24) {
            puVar9 = puVar24;
            do {
              puVar9 = puVar9 + 1;
              if (puVar13 == puVar9) goto LAB_00a42638;
            } while (uVar27 != *puVar9);
          }
        }
        else {
LAB_00a42670:
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>
                    ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                      *)(param_4 + 6),&local_4);
        }
        uVar4 = *puVar10;
        puVar10 = puVar10 + 1;
        if ((uVar4 == 0) || (puVar10 == (ushort *)0x0)) {
          if (uVar25 == 0) {
            uVar28 = (ulong)(ushort)(*psVar26 + (short)uVar28);
            if (*psVar26 == 0) break;
            psVar26 = psVar26 + 1;
            puVar10 = (ushort *)0x0;
            if (psVar26 == (short *)0x0) goto LAB_00a426fc;
            uVar27 = (uint)*(ushort *)(*(long *)(lVar30 + 0x30) + uVar28 * 4);
            puVar10 = (ushort *)
                      (*(long *)(lVar30 + 0x38) +
                      (ulong)*(uint *)(*(long *)(lVar30 + 8) + (ulong)uVar27 * 0x18 + 8) * 2);
            uVar25 = (uint)*(ushort *)(*(long *)(lVar30 + 0x30) + uVar28 * 4 + 2);
          }
          else {
            puVar10 = (ushort *)
                      (*(long *)(lVar30 + 0x38) +
                      (ulong)*(uint *)(*(long *)(lVar30 + 8) + (ulong)uVar25 * 0x18 + 8) * 2);
            uVar27 = uVar25;
            uVar25 = 0;
          }
        }
        else {
LAB_00a426fc:
          uVar27 = uVar4 + uVar27 & 0xffff;
        }
      }
      local_58 = local_58 + 4;
    } while (local_58 != ((ulong)((int)lVar8 - 1) + 1) * 4);
  }
  if ((int)param_4[1] == 0) {
    return param_4[0xb] != 0;
  }
  return true;
}

