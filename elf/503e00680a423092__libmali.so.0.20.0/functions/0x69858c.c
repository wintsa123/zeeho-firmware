// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_0069858c
// address: 0x69858c
// body: available
// range: 0x69858c-0x69a7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0069858c(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  long lVar2;
  long ***ppplVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  long **pplVar7;
  undefined4 uVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  size_t __size;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  long **pplVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  byte bVar27;
  byte bVar28;
  long lVar29;
  long *plVar30;
  long *plVar31;
  long **pplVar32;
  uint uVar33;
  long *plVar34;
  long lVar35;
  long *plVar36;
  long local_150;
  undefined4 local_148;
  long **local_100;
  long **local_f8 [2];
  undefined1 local_e8;
  undefined1 local_e7;
  long **local_e0;
  long local_d8;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined8 *local_c8;
  uint local_c0;
  uint local_bc;
  undefined8 local_b8 [4];
  long **local_98;
  long local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long **local_50;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  lVar2 = param_2 + 0x48;
  lVar35 = *(long *)(param_2 + 0x50);
  local_c8 = local_b8;
  local_c0 = 0;
  local_bc = 4;
  if (lVar2 == lVar35) {
    plVar34 = (long *)0x0;
  }
  else {
    do {
      if (lVar35 == 0) {
LAB_006986ac:
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0x6986b4);
        (*pcVar9)();
      }
      plVar34 = *(long **)(lVar35 + 0x18);
    } while (((long *)(lVar35 + 0x10) == plVar34) &&
            (lVar35 = *(long *)(lVar35 + 8), lVar2 != lVar35));
  }
  bVar27 = 0;
LAB_00698624:
  if (lVar2 == lVar35) {
    bVar10 = local_c0 != 0;
    puVar25 = local_c8 + local_c0;
    for (puVar20 = local_c8; puVar20 != puVar25; puVar20 = puVar20 + 1) {
      FUN_00ecdbac(*puVar20);
    }
    if (local_c8 != local_b8) {
      free(local_c8);
    }
    return bVar27 | bVar10;
  }
  if (plVar34 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0x6986bc);
    (*pcVar9)();
  }
  plVar31 = plVar34 + -3;
  if ((char)plVar34[-1] != 'U') {
LAB_00698644:
    if (2 < (byte)((char)plVar34[-1] - 0x30U)) {
LAB_0069865c:
      cVar11 = FUN_00697768(param_1,plVar31,&local_c8);
      if ((cVar11 != '\0') || (cVar11 = FUN_00696a88(plVar31,&local_c8), cVar11 != '\0'))
      goto LAB_00698674;
      bVar28 = *(byte *)(plVar34 + -1);
      if ((bVar28 - 0x24 < 0x12) &&
         ((*(char *)(plVar34[-3] + 8) == '\x10' && (lVar16 = plVar34[-2], lVar16 != 0)))) {
        bVar10 = false;
        do {
          lVar19 = FUN_00f0b6b8(lVar16);
          if ((*(char *)(lVar19 + 0x10) != 'T') ||
             (lVar19 = *(long *)(lVar19 + -0x18), *(char *)(lVar19 + 0x10) != '\r'))
          goto LAB_00698f34;
          if (!bVar10) {
            bVar10 = true;
            local_150 = lVar19;
          }
          puVar25 = *(undefined8 **)(local_150 + 0x18);
          if (0x40 < *(uint *)(local_150 + 0x20)) {
            puVar25 = (undefined8 *)*puVar25;
          }
          puVar20 = *(undefined8 **)(lVar19 + 0x18);
          if (0x40 < *(uint *)(lVar19 + 0x20)) {
            puVar20 = (undefined8 *)*puVar20;
          }
          if (puVar25 != puVar20) goto LAB_00698f34;
          lVar16 = *(long *)(lVar16 + 8);
        } while (lVar16 != 0);
        local_38 = FUN_00f0e9b0(plVar31);
        local_50 = (long **)0x0;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_48 = plVar34[2];
        local_98 = (long **)plVar34[3];
        if (local_98 == (long **)0x0) {
          local_50 = (long **)0x0;
          local_40 = plVar34;
        }
        else {
          local_40 = plVar34;
          FUN_00ef4498(&local_98,local_98,2);
          if (local_50 != (long **)0x0) {
            FUN_00ef1b74(&local_50);
          }
          local_50 = local_98;
          if (local_98 != (long **)0x0) {
            FUN_00ef4ba0(&local_98,local_98,&local_50);
          }
        }
        lVar16 = plVar34[-9];
        local_d0 = 1;
        local_cf = 1;
        if ((*(byte *)(lVar16 + 0x10) < 0x11) && (*(byte *)(local_150 + 0x10) < 0x11)) {
          lVar19 = FUN_00e9baa4(lVar16,local_150,0);
        }
        else {
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          lVar19 = FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(lVar19,lVar16,local_150,&local_98,0);
          plVar30 = local_40;
          if (local_48 != 0) {
            FUN_00e7cee0(local_48 + 0x28,lVar19);
            lVar16 = *plVar30;
            *(long *)(lVar19 + 0x18) = lVar16;
            *(long **)(lVar19 + 0x20) = plVar30;
            *(long *)(lVar16 + 8) = lVar19 + 0x18;
            *plVar30 = lVar19 + 0x18;
          }
          FUN_00f115ec(lVar19,&local_e0,1);
          if (local_50 != (long **)0x0) {
            local_f8[0] = local_50;
            ppplVar3 = (long ***)(lVar19 + 0x30);
            FUN_00ef4498(local_f8,local_50,2);
            if (ppplVar3 == local_f8) {
              if (local_f8[0] != (long **)0x0) {
                FUN_00ef1b74(local_f8);
              }
            }
            else {
              if (*(long *)(lVar19 + 0x30) != 0) {
                FUN_00ef1b74(ppplVar3);
              }
              *(long ***)(lVar19 + 0x30) = local_f8[0];
              if (local_f8[0] != (long **)0x0) {
                FUN_00ef4ba0(local_f8,local_f8[0],ppplVar3);
              }
            }
          }
        }
        lVar16 = plVar34[-6];
        local_d0 = 1;
        local_cf = 1;
        if ((*(byte *)(lVar16 + 0x10) < 0x11) && (*(byte *)(local_150 + 0x10) < 0x11)) {
          lVar23 = FUN_00e9baa4(lVar16,local_150,0);
        }
        else {
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          lVar23 = FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(lVar23,lVar16,local_150,&local_98,0);
          plVar30 = local_40;
          if (local_48 != 0) {
            FUN_00e7cee0(local_48 + 0x28,lVar23);
            lVar16 = *plVar30;
            *(long *)(lVar23 + 0x18) = lVar16;
            *(long **)(lVar23 + 0x20) = plVar30;
            *(long *)(lVar16 + 8) = lVar23 + 0x18;
            *plVar30 = lVar23 + 0x18;
          }
          FUN_00f115ec(lVar23,&local_e0,1);
          if (local_50 != (long **)0x0) {
            local_f8[0] = local_50;
            ppplVar3 = (long ***)(lVar23 + 0x30);
            FUN_00ef4498(local_f8,local_50,2);
            if (ppplVar3 == local_f8) {
              if (local_f8[0] != (long **)0x0) {
                FUN_00ef1b74(local_f8);
              }
            }
            else {
              if (*(long *)(lVar23 + 0x30) != 0) {
                FUN_00ef1b74(ppplVar3);
              }
              *(long ***)(lVar23 + 0x30) = local_f8[0];
              if (local_f8[0] != (long **)0x0) {
                FUN_00ef4ba0(local_f8,local_f8[0],ppplVar3);
              }
            }
          }
        }
        bVar28 = *(byte *)(plVar34 + -1);
        local_d0 = 1;
        local_cf = 1;
        if (((0x10 < *(byte *)(lVar19 + 0x10)) || (0x10 < *(byte *)(lVar23 + 0x10))) ||
           (lVar16 = FUN_00e9b02c(bVar28 - 0x18,lVar19,lVar23,0,0), lVar16 == 0)) {
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          uVar26 = FUN_00ed403c(bVar28 - 0x18,lVar19,lVar23,&local_98,0);
          cVar11 = FUN_006983d4();
          uVar8 = local_28;
          if (cVar11 != '\0') {
            if (local_30 != 0) {
              FUN_00efbf54(uVar26,3);
            }
            FUN_00ecdf6c(uVar26,uVar8);
          }
          lVar16 = FUN_006984a0(&local_50,uVar26,&local_e0);
        }
        for (lVar19 = plVar34[-2]; lVar19 != 0; lVar19 = *(long *)(lVar19 + 8)) {
          pplVar21 = (long **)FUN_00f0b6b8(lVar19);
          FUN_00f11284(pplVar21,lVar16);
          local_98 = pplVar21;
          if (local_bc <= local_c0) {
            FUN_00ffe354(&local_c8,local_b8,0,8);
          }
          local_c8[local_c0] = local_98;
          local_c0 = local_c0 + 1;
        }
        if (local_bc <= local_c0) {
          FUN_00ffe354(&local_c8,local_b8,0,8);
        }
        goto LAB_00698a6c;
      }
LAB_00698f34:
      if (bVar28 < 0x18) {
        if (bVar28 == 5) {
          uVar14 = (uint)*(ushort *)((long)plVar34 + -6);
          goto LAB_00698f44;
        }
      }
      else {
        uVar14 = bVar28 - 0x18;
LAB_00698f44:
        if (uVar14 == 0x35) {
LAB_006993ec:
          if (plVar31 != (long *)0x0) {
            uVar14 = bVar28 - 0x18;
            if (bVar28 < 0x18) {
              uVar14 = (uint)*(ushort *)((long)plVar34 + -6);
            }
            if (uVar14 == 0xf) {
              if ((*(byte *)((long)plVar34 + -7) >> 4 & 1) == 0) {
                bVar4 = *(byte *)((long)plVar34 + -1) & 0x40;
                if (bVar4 == 0) {
                  plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
                }
                else {
                  plVar30 = (long *)plVar34[-4];
                }
                plVar30 = (long *)*plVar30;
                if (*(byte *)(plVar30 + 2) == 0xe) {
                  lVar16 = FUN_00fcdc28();
                  if (plVar30[4] == lVar16) {
                    plVar22 = (long *)(plVar30[5] + 8);
                    bVar6 = *(byte *)(plVar30[5] + 0x1a);
                  }
                  else {
                    plVar22 = plVar30 + 4;
                    bVar6 = *(byte *)((long)plVar30 + 0x32);
                  }
                  if (((bVar6 & 7) == 3) && ((*(byte *)((long)plVar22 + 0x12) >> 3 & 1) != 0))
                  goto LAB_00699a8c;
                }
                else if ((*(char *)(*plVar30 + 8) == '\x10') && (*(byte *)(plVar30 + 2) < 0x11)) {
                  lVar16 = FUN_00e99134(plVar30);
                  if ((lVar16 != 0) && (*(char *)(lVar16 + 0x10) == '\x0e')) {
                    lVar19 = FUN_00fcdc28();
                    if (*(long *)(lVar16 + 0x20) == lVar19) {
                      lVar19 = *(long *)(lVar16 + 0x28) + 8;
                      if ((*(byte *)(*(long *)(lVar16 + 0x28) + 0x1a) & 7) != 3) {
                        bVar28 = *(byte *)(plVar34 + -1);
                        goto LAB_00698f5c;
                      }
                    }
                    else {
                      lVar19 = lVar16 + 0x20;
                      if ((*(byte *)(lVar16 + 0x32) & 7) != 3) goto LAB_006994b0;
                    }
                    if ((*(byte *)(lVar19 + 0x12) >> 3 & 1) == 0) {
                      bVar28 = *(byte *)(plVar34 + -1);
                      goto LAB_00698f5c;
                    }
                    goto LAB_00699eb8;
                  }
                  bVar10 = false;
                  iVar12 = 0;
                  iVar13 = (int)*(undefined8 *)(*plVar30 + 0x20);
                  if (iVar13 != 0) {
                    do {
                      lVar16 = FUN_00e98888(plVar30,iVar12);
                      if (lVar16 == 0) goto LAB_006994b0;
                      if (*(char *)(lVar16 + 0x10) != '\t') {
                        if (*(char *)(lVar16 + 0x10) != '\x0e') goto LAB_006994b0;
                        lVar19 = FUN_00fcdc28();
                        if (*(long *)(lVar16 + 0x20) == lVar19) {
                          lVar19 = *(long *)(lVar16 + 0x28) + 8;
                          if ((*(byte *)(*(long *)(lVar16 + 0x28) + 0x1a) & 7) != 3) {
                            bVar28 = *(byte *)(plVar34 + -1);
                            goto LAB_00698f5c;
                          }
                        }
                        else {
                          lVar19 = lVar16 + 0x20;
                          if ((*(byte *)(lVar16 + 0x32) & 7) != 3) goto LAB_006994b0;
                        }
                        if ((*(byte *)(lVar19 + 0x12) >> 3 & 1) == 0) goto LAB_006994b0;
                        bVar10 = true;
                      }
                      iVar12 = iVar12 + 1;
                    } while (iVar13 != iVar12);
                    if (bVar10) goto LAB_00699eb8;
                    bVar28 = *(byte *)(plVar34 + -1);
                    goto LAB_00698f5c;
                  }
                  goto LAB_006994b0;
                }
              }
              else {
                if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
                  plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
                }
                else {
                  plVar30 = (long *)plVar34[-4];
                }
                plVar30 = (long *)*plVar30;
                if (*(byte *)(plVar30 + 2) == 0xe) {
                  lVar16 = FUN_00fcdc28();
                  plVar22 = plVar30 + 4;
                  if (plVar30[4] == lVar16) {
                    plVar22 = (long *)(plVar30[5] + 8);
                  }
LAB_00699ea4:
                  bVar10 = (*(byte *)((long)plVar22 + 0x12) & 7) == 3;
                }
                else {
                  if ((*(char *)(*plVar30 + 8) != '\x10') || (0x10 < *(byte *)(plVar30 + 2)))
                  goto LAB_00698f5c;
                  lVar16 = FUN_00e99134(plVar30);
                  if ((lVar16 != 0) && (*(char *)(lVar16 + 0x10) == '\x0e')) {
                    lVar19 = FUN_00fcdc28();
                    plVar22 = (long *)(lVar16 + 0x20);
                    if (*(long *)(lVar16 + 0x20) == lVar19) {
                      plVar22 = (long *)(*(long *)(lVar16 + 0x28) + 8);
                    }
                    goto LAB_00699ea4;
                  }
                  bVar10 = false;
                  iVar12 = 0;
                  iVar13 = (int)*(undefined8 *)(*plVar30 + 0x20);
                  if (iVar13 != 0) {
                    do {
                      lVar16 = FUN_00e98888(plVar30,iVar12);
                      if (lVar16 == 0) goto LAB_006994b0;
                      if (*(char *)(lVar16 + 0x10) != '\t') {
                        if (*(char *)(lVar16 + 0x10) != '\x0e') goto LAB_006994b0;
                        lVar23 = FUN_00fcdc28();
                        lVar19 = lVar16 + 0x20;
                        if (*(long *)(lVar16 + 0x20) == lVar23) {
                          lVar19 = *(long *)(lVar16 + 0x28) + 8;
                        }
                        if ((*(byte *)(lVar19 + 0x12) & 7) != 3) goto LAB_006994b0;
                        bVar10 = true;
                      }
                      iVar12 = iVar12 + 1;
                    } while (iVar13 != iVar12);
                  }
                }
                if (bVar10) {
LAB_00699eb8:
                  bVar4 = *(byte *)((long)plVar34 + -1) & 0x40;
LAB_00699a8c:
                  if (bVar4 == 0) {
                    plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
                  }
                  else {
                    plVar30 = (long *)plVar34[-4];
                  }
                  lVar16 = plVar30[3];
                  if ((*(long *)(lVar16 + 8) != 0) && (*(long *)(*(long *)(lVar16 + 8) + 8) == 0)) {
                    if (*(char *)(lVar16 + 0x10) == ')') {
                      lVar19 = *(long *)(lVar16 + -0x30);
                      if (lVar19 != 0) {
                        lVar16 = *(long *)(lVar16 + -0x18);
                        if (lVar16 == 0) {
                          bVar28 = *(byte *)(plVar34 + -1);
                          goto LAB_00698f5c;
                        }
LAB_00699afc:
                        local_38 = FUN_00f0e9b0(plVar31);
                        local_50 = (long **)0x0;
                        local_30 = 0;
                        local_28 = 0;
                        local_20 = 0;
                        local_18 = 0;
                        local_48 = plVar34[2];
                        local_98 = (long **)plVar34[3];
                        local_40 = plVar34;
                        if (local_98 != (long **)0x0) {
                          FUN_00ef4498(&local_98,local_98,2);
                          if (local_50 != (long **)0x0) {
                            FUN_00ef1b74(&local_50);
                          }
                          local_50 = local_98;
                          if (local_98 != (long **)0x0) {
                            FUN_00ef4ba0(&local_98,local_98,&local_50);
                          }
                        }
                        lVar23 = FUN_00e99588(plVar34[-3]);
                        local_d0 = 1;
                        local_cf = 1;
                        if (((0x10 < *(byte *)(lVar23 + 0x10)) || (0x10 < *(byte *)(lVar19 + 0x10)))
                           || (lVar29 = FUN_00e9b02c(0xf,lVar23,lVar19,0,0), lVar29 == 0)) {
                          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
                          lVar29 = FUN_00ed403c(0xf,lVar23,lVar19,&local_98,0);
                          uVar8 = local_28;
                          if (local_30 != 0) {
                            FUN_00efbf54(lVar29,3);
                          }
                          FUN_00ecdf6c(lVar29,uVar8);
                          plVar30 = local_40;
                          if (local_48 != 0) {
                            FUN_00e7cee0(local_48 + 0x28,lVar29);
                            if (lVar29 == 0) {
                              _DAT_00000008 = plVar30;
                    /* WARNING: Does not return */
                              pcVar9 = (code *)SoftwareBreakpoint(1000,0x699e44);
                              (*pcVar9)();
                            }
                            lVar19 = *plVar30;
                            *(long **)(lVar29 + 0x20) = plVar30;
                            *(long *)(lVar29 + 0x18) = lVar19;
                            *(long *)(lVar19 + 8) = lVar29 + 0x18;
                            *plVar30 = lVar29 + 0x18;
                          }
                          FUN_00f115ec(lVar29,&local_e0,1);
                          if (local_50 != (long **)0x0) {
                            local_98 = local_50;
                            ppplVar3 = (long ***)(lVar29 + 0x30);
                            FUN_00ef4498(&local_98,local_50,2);
                            if (ppplVar3 == &local_98) {
                              if (local_98 != (long **)0x0) {
                                FUN_00ef1b74(&local_98);
                              }
                            }
                            else {
                              if (*(long *)(lVar29 + 0x30) != 0) {
                                FUN_00ef1b74(ppplVar3);
                              }
                              *(long ***)(lVar29 + 0x30) = local_98;
                              if (local_98 != (long **)0x0) {
                                FUN_00ef4ba0(&local_98,local_98,ppplVar3);
                              }
                            }
                          }
                        }
                        local_d0 = 1;
                        local_cf = 1;
                        if (((0x10 < *(byte *)(lVar29 + 0x10)) || (0x10 < *(byte *)(lVar16 + 0x10)))
                           || (lVar19 = FUN_00e9b02c(0x11,lVar29,lVar16,0,0), lVar19 == 0)) {
                          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
                          lVar19 = FUN_00ed403c(0x11,lVar29,lVar16,&local_98,0);
                          uVar8 = local_28;
                          if (local_30 != 0) {
                            FUN_00efbf54(lVar19,3);
                          }
                          FUN_00ecdf6c(lVar19,uVar8);
                          plVar30 = local_40;
                          if (local_48 != 0) {
                            FUN_00e7cee0(local_48 + 0x28,lVar19);
                            if (lVar19 == 0) goto LAB_00699e20;
                            lVar16 = *plVar30;
                            *(long **)(lVar19 + 0x20) = plVar30;
                            *(long *)(lVar19 + 0x18) = lVar16;
                            *(long *)(lVar16 + 8) = lVar19 + 0x18;
                            *plVar30 = lVar19 + 0x18;
                          }
                          FUN_00f115ec(lVar19,&local_e0,1);
                          if (local_50 != (long **)0x0) {
                            local_98 = local_50;
                            ppplVar3 = (long ***)(lVar19 + 0x30);
                            FUN_00ef4498(&local_98,local_50,2);
                            if (ppplVar3 == &local_98) {
                              if (local_98 != (long **)0x0) {
                                FUN_00ef1b74(&local_98);
                              }
                            }
                            else {
                              if (*(long *)(lVar19 + 0x30) != 0) {
                                FUN_00ef1b74(ppplVar3);
                              }
                              *(long ***)(lVar19 + 0x30) = local_98;
                              if (local_98 != (long **)0x0) {
                                FUN_00ef4ba0(&local_98,local_98,ppplVar3);
                              }
                            }
                          }
                        }
                        FUN_00f11284(plVar31,lVar19);
                        if (local_bc <= local_c0) {
                          FUN_00ffe354(&local_c8,local_b8,0,8);
                        }
                        goto LAB_00698a6c;
                      }
                    }
                    else if ((*(char *)(lVar16 + 0x10) == '\x05') &&
                            (*(short *)(lVar16 + 0x12) == 0x11)) {
                      plVar30 = (long *)(lVar16 + ((ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff) *
                                                  -0x18);
                      lVar19 = *plVar30;
                      if ((lVar19 != 0) && (lVar16 = plVar30[3], lVar16 != 0)) goto LAB_00699afc;
                    }
                  }
                }
LAB_006994b0:
                bVar28 = *(byte *)(plVar34 + -1);
              }
            }
          }
        }
        else if ((uVar14 < 0x35) || (2 < uVar14 - 0x3c)) {
          cVar11 = *(char *)(plVar34[-3] + 8);
          if (cVar11 == '\x10') {
            cVar11 = *(char *)(**(long **)(plVar34[-3] + 0x10) + 8);
          }
          if ((byte)(cVar11 - 1U) < 6) goto LAB_006993ec;
        }
      }
LAB_00698f5c:
      if (bVar28 == 0x4e) {
        uVar14 = *(uint *)((long)plVar34 + -4);
        if ((uVar14 & 0xfffffff) == 0) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0x69a28c);
          (*pcVar9)();
        }
        lVar19 = 0;
        uVar33 = 0;
        lVar16 = 0;
        plVar30 = (long *)0x0;
        do {
          if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) != 0) {
            plVar22 = (long *)plVar34[-4];
            plVar36 = *(long **)((long)plVar22 + lVar16);
            bVar28 = *(byte *)(plVar36 + 2);
            if (0x10 < bVar28) goto LAB_0069a1c0;
LAB_00699f74:
            uVar26 = *(undefined8 *)
                      ((long)plVar22 + (ulong)*(uint *)(plVar34 + 4) * 0x18 + 8 + lVar19);
            if (bVar28 == 0xd) {
              lVar29 = *plVar36;
              FUN_00e7ced4(uVar26);
              lVar23 = FUN_00f04f18();
              if (((lVar29 != lVar23) ||
                  (lVar23 = FUN_00e7d0bc(uVar26), *(char *)(lVar23 + 0x10) != '\x1a')) ||
                 ((*(uint *)(lVar23 + 0x14) & 0xfffffff) != 3)) goto LAB_00699f90;
              uVar5 = *(uint *)(plVar36 + 4);
              if (uVar5 < 0x41) {
                bVar10 = plVar36[3] == 0;
              }
              else {
                uVar15 = FUN_00fd9f6c(plVar36 + 3);
                bVar10 = uVar5 == uVar15;
              }
              if (*(long *)(lVar23 + (ulong)bVar10 * -0x18 + -0x18) == plVar34[2]) {
                plVar36 = *(long **)(lVar23 + -0x48);
                goto LAB_0069a1c0;
              }
LAB_0069a24c:
              bVar28 = *(byte *)(plVar34 + -1);
            }
            else {
LAB_00699f90:
              bVar28 = *(byte *)(plVar34 + -1);
            }
            break;
          }
          uVar24 = (ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff;
          plVar36 = *(long **)((long)plVar31 + lVar16 + uVar24 * -0x18);
          bVar28 = *(byte *)(plVar36 + 2);
          if (bVar28 < 0x11) {
            plVar22 = plVar31 + uVar24 * -3;
            goto LAB_00699f74;
          }
LAB_0069a1c0:
          if ((plVar30 != plVar36) && (plVar30 != (long *)0x0)) goto LAB_0069a24c;
          uVar33 = uVar33 + 1;
          lVar16 = lVar16 + 0x18;
          lVar19 = lVar19 + 8;
          if ((uVar14 & 0xfffffff) <= uVar33) goto LAB_0069a28c;
          plVar30 = plVar36;
        } while( true );
      }
      goto joined_r0x00699fa0;
    }
LAB_006987c4:
    if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
      plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
    }
    else {
      plVar30 = (long *)plVar34[-4];
    }
    plVar30 = (long *)plVar30[3];
    bVar28 = *(byte *)(plVar30 + 2);
    if (bVar28 < 0x18) goto LAB_0069865c;
    if (bVar28 == 0x3e) {
      if ((*(byte *)((long)plVar30 + 0x17) >> 6 & 1) == 0) {
        plVar22 = plVar30 + ((ulong)*(uint *)((long)plVar30 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar22 = (long *)plVar30[-1];
      }
      plVar22 = (long *)*plVar22;
      bVar28 = *(byte *)(plVar22 + 2);
      if (bVar28 < 0x18) goto LAB_0069865c;
      plVar36 = plVar30;
    }
    else {
      plVar36 = (long *)0x0;
      plVar22 = plVar30;
    }
    if (bVar28 != 0x33) goto LAB_0069865c;
    if ((*(byte *)((long)plVar22 + 0x17) >> 6 & 1) == 0) {
      plVar18 = plVar22 + ((ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar18 = (long *)plVar22[-1];
    }
    lVar16 = plVar18[3];
    bVar28 = *(byte *)(lVar16 + 0x10);
    if (0x10 < bVar28) goto LAB_0069865c;
    iVar12 = FUN_00f04d88(*plVar30);
    if (bVar28 == 0xc) {
      lVar16 = FUN_00e99104(lVar16);
      if ((lVar16 != 0) && (*(char *)(lVar16 + 0x10) == '\r')) goto LAB_00698850;
      goto LAB_0069865c;
    }
    if (bVar28 != 0xd) goto LAB_0069865c;
LAB_00698850:
    uVar14 = *(uint *)(lVar16 + 0x20);
    if (uVar14 < 0x41) {
      uVar24 = *(ulong *)(lVar16 + 0x18);
    }
    else {
      iVar13 = FUN_00fd9f6c(lVar16 + 0x18);
      if (0x40 < uVar14 - iVar13) goto LAB_0069865c;
      uVar24 = **(ulong **)(lVar16 + 0x18);
    }
    if (iVar12 - 1 != uVar24) goto LAB_0069865c;
    local_38 = FUN_00f0e9b0(plVar31);
    local_50 = (long **)0x0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_48 = plVar34[2];
    local_98 = (long **)plVar34[3];
    if (local_98 == (long **)0x0) {
      local_50 = (long **)0x0;
      local_40 = plVar34;
    }
    else {
      local_40 = plVar34;
      FUN_00ef4498(&local_98,local_98,2);
      if (local_50 != (long **)0x0) {
        FUN_00ef1b74(&local_50);
      }
      local_50 = local_98;
      if (local_98 != (long **)0x0) {
        FUN_00ef4ba0(&local_98,local_98,&local_50);
      }
    }
    if (plVar36 == (long *)0x0) {
      if ((*(byte *)((long)plVar22 + 0x17) >> 6 & 1) == 0) {
        plVar22 = (long *)plVar22[((ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff) * -3];
      }
      else {
        plVar22 = *(long **)plVar22[-1];
      }
    }
    else {
      if ((*(byte *)((long)plVar22 + 0x17) >> 6 & 1) == 0) {
        plVar22 = plVar22 + ((ulong)*(uint *)((long)plVar22 + 0x14) & 0xfffffff) * -3;
      }
      else {
        plVar22 = (long *)plVar22[-1];
      }
      plVar22 = (long *)*plVar22;
      lVar16 = *plVar36;
      local_d0 = 1;
      local_cf = 1;
      if (lVar16 != *plVar22) {
        if (*(byte *)(plVar22 + 2) < 0x11) {
          plVar22 = (long *)FUN_00e9acd4(0x26,plVar22,lVar16,0);
        }
        else {
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          plVar22 = (long *)FUN_00ed54bc(0x26,plVar22,lVar16,&local_98,0);
          plVar30 = local_40;
          if (local_48 != 0) {
            FUN_00e7cee0(local_48 + 0x28,plVar22);
            if (plVar22 == (long *)0x0) goto LAB_0069a51c;
            lVar16 = *plVar30;
            plVar22[4] = (long)plVar30;
            plVar22[3] = lVar16;
            *(long **)(lVar16 + 8) = plVar22 + 3;
            *plVar30 = (long)(plVar22 + 3);
          }
          FUN_00f115ec(plVar22,&local_e0,1);
          if (local_50 != (long **)0x0) {
            local_f8[0] = local_50;
            ppplVar3 = (long ***)(plVar22 + 6);
            FUN_00ef4498(local_f8,local_50,2);
            if (ppplVar3 == local_f8) {
              if (local_f8[0] != (long **)0x0) {
                FUN_00ef1b74(local_f8);
              }
            }
            else {
              if (plVar22[6] != 0) {
                FUN_00ef1b74(ppplVar3);
              }
              *ppplVar3 = local_f8[0];
              if (local_f8[0] != (long **)0x0) {
                FUN_00ef4ba0(local_f8,local_f8[0],ppplVar3);
              }
            }
          }
        }
      }
    }
    if ((char)plVar34[-1] == '0') {
      if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
        plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
      }
      else {
        plVar30 = (long *)plVar34[-4];
      }
      lVar16 = *plVar30;
      local_d0 = 1;
      local_cf = 1;
      if ((0x10 < *(byte *)(lVar16 + 0x10)) || (0x10 < *(byte *)(plVar22 + 2))) {
        uVar26 = 0x18;
        goto LAB_0069899c;
      }
      lVar16 = FUN_00e9b144(lVar16,plVar22,0,0);
    }
    else if ((char)plVar34[-1] == '2') {
      if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
        plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
      }
      else {
        plVar30 = (long *)plVar34[-4];
      }
      lVar16 = *plVar30;
      local_d0 = 1;
      local_cf = 1;
      if ((0x10 < *(byte *)(lVar16 + 0x10)) || (0x10 < *(byte *)(plVar22 + 2))) {
        uVar26 = 0x1a;
        goto LAB_0069899c;
      }
      lVar16 = FUN_00e9b188(lVar16,plVar22,0);
    }
    else {
      if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
        plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
      }
      else {
        plVar30 = (long *)plVar34[-4];
      }
      lVar16 = *plVar30;
      local_d0 = 1;
      local_cf = 1;
      if ((*(byte *)(lVar16 + 0x10) < 0x11) && (*(byte *)(plVar22 + 2) < 0x11)) {
        lVar16 = FUN_00e9b170(lVar16,plVar22,0);
      }
      else {
        uVar26 = 0x19;
LAB_0069899c:
        local_cf = 1;
        local_d0 = 1;
        local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
        lVar16 = FUN_00ed403c(uVar26,lVar16,plVar22,&local_98,0);
        plVar30 = local_40;
        if (local_48 != 0) {
          FUN_00e7cee0(local_48 + 0x28,lVar16);
          if (lVar16 == 0) {
LAB_0069a51c:
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0x69a524);
            _DAT_00000008 = plVar30;
            (*pcVar9)();
          }
          lVar19 = *plVar30;
          *(long **)(lVar16 + 0x20) = plVar30;
          *(long *)(lVar16 + 0x18) = lVar19;
          *(long *)(lVar19 + 8) = lVar16 + 0x18;
          *plVar30 = lVar16 + 0x18;
        }
        FUN_00f115ec(lVar16,&local_e0,1);
        if (local_50 != (long **)0x0) {
          local_f8[0] = local_50;
          ppplVar3 = (long ***)(lVar16 + 0x30);
          FUN_00ef4498(local_f8,local_50,2);
          if (ppplVar3 == local_f8) {
            if (local_f8[0] != (long **)0x0) {
              FUN_00ef1b74(local_f8);
            }
          }
          else {
            if (*(long *)(lVar16 + 0x30) != 0) {
              FUN_00ef1b74(ppplVar3);
            }
            *ppplVar3 = local_f8[0];
            if (local_f8[0] != (long **)0x0) {
              FUN_00ef4ba0(local_f8,local_f8[0],ppplVar3);
            }
          }
        }
      }
    }
    FUN_00f11284(plVar31,lVar16);
    if (local_bc <= local_c0) {
      FUN_00ffe354(&local_c8,local_b8,0,8);
    }
    goto LAB_00698a6c;
  }
  if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
    plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
  }
  else {
    plVar30 = (long *)plVar34[-4];
  }
  puVar25 = (undefined8 *)*plVar30;
  if (*(char *)(puVar25 + 2) != '\b') goto LAB_00698644;
  local_48 = 0x400000000;
  uVar24 = (ulong)*(uint *)((long)puVar25 + 0x14) & 0xfffffff;
  iVar12 = (int)uVar24;
  local_50 = &local_40;
  if (iVar12 == 0) {
LAB_00698798:
    if (local_50 == &local_40) goto LAB_00698644;
    free(local_50);
    if ((byte)((char)plVar34[-1] - 0x30U) < 3) goto LAB_006987c4;
    goto LAB_0069865c;
  }
  lVar16 = 0;
  uVar14 = 0;
  iVar13 = 0;
  while( true ) {
    lVar19 = *(long *)((long)puVar25 + lVar16 + uVar24 * -0x18);
    if (*(char *)(lVar19 + 0x10) != '\t') {
      if (uVar14 < local_48._4_4_) {
        lVar23 = (ulong)uVar14 << 4;
      }
      else {
        uVar24 = (ulong)local_48._4_4_ + 2;
        uVar17 = uVar24 | uVar24 >> 1;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        local_98 = (long **)((uVar17 | uVar17 >> 0x10 | uVar24 >> 0x20) + 1);
        if (local_98 < &DAT_100000000) {
          __size = (long)local_98 * 0x10;
          local_148 = SUB84(local_98,0);
        }
        else {
          local_98 = (long **)0xffffffff;
          local_148 = 0xffffffff;
          __size = 0xffffffff0;
        }
        pplVar21 = malloc(__size);
        if (pplVar21 == (long **)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar14 = (uint)local_48;
        }
        uVar24 = (ulong)uVar14;
        lVar23 = uVar24 * 0x10;
        pplVar7 = pplVar21;
        for (pplVar32 = local_50; pplVar32 != local_50 + uVar24 * 2; pplVar32 = pplVar32 + 2) {
          if (pplVar7 != (long **)0x0) {
            plVar30 = pplVar32[1];
            *pplVar7 = *pplVar32;
            pplVar7[1] = plVar30;
          }
          pplVar7 = pplVar7 + 2;
        }
        if (local_50 != &local_40) {
          free(local_50);
          uVar24 = local_48 & 0xffffffff;
          lVar23 = uVar24 << 4;
        }
        uVar14 = (uint)uVar24;
        local_48 = CONCAT44(local_148,(uint)local_48);
        local_50 = pplVar21;
      }
      if ((undefined1 *)((long)local_50 + lVar23) != (undefined1 *)0x0) {
        *(long *)((long)local_50 + lVar23) = lVar19;
        *(int *)((undefined1 *)((long)local_50 + lVar23) + 8) = iVar13;
        uVar14 = (uint)local_48;
      }
      uVar14 = uVar14 + 1;
      local_48 = CONCAT44(local_48._4_4_,uVar14);
    }
    iVar13 = iVar13 + 1;
    lVar16 = lVar16 + 0x18;
    if (iVar12 == iVar13) break;
    uVar24 = (ulong)*(uint *)((long)puVar25 + 0x14) & 0xfffffff;
  }
  if (uVar14 == 0) goto LAB_00698798;
  local_80 = FUN_00f0e9b0(plVar31);
  local_98 = (long **)0x0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_90 = plVar34[2];
  local_e0 = (long **)plVar34[3];
  local_88 = plVar34;
  if (local_e0 == (long **)0x0) {
    local_98 = (long **)0x0;
  }
  else {
    FUN_00ef4498(&local_e0,local_e0,2);
    if (local_98 != (long **)0x0) {
      FUN_00ef1b74(&local_98);
    }
    local_98 = local_e0;
    if (local_e0 != (long **)0x0) {
      FUN_00ef4ba0(&local_e0,local_e0,&local_98);
    }
  }
  FUN_00f0e9b0(plVar31);
  uVar26 = FUN_00f04f3c();
  lVar16 = FUN_00e939c8(*puVar25);
  if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
    uVar24 = (ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff;
    lVar23 = plVar31[uVar24 * -3 + 3];
    lVar19 = plVar31[uVar24 * -3 + 6];
    if (*(byte *)(lVar16 + 0x10) < 0x11) goto LAB_0069904c;
LAB_00698ca0:
    local_e7 = 1;
    local_e8 = 1;
    local_d0 = 1;
    local_cf = 1;
    lVar29 = FUN_00f0bbf8(0x38,3);
    FUN_00ed3620(lVar29,lVar16,lVar23,lVar19,&local_e0,0);
    plVar30 = local_88;
    if (local_90 != 0) {
      FUN_00e7cee0(local_90 + 0x28,lVar29);
      lVar16 = *plVar30;
      *(long *)(lVar29 + 0x18) = lVar16;
      *(long **)(lVar29 + 0x20) = plVar30;
      *(long *)(lVar16 + 8) = lVar29 + 0x18;
      *plVar30 = lVar29 + 0x18;
    }
    FUN_00f115ec(lVar29,local_f8,1);
    if (local_98 != (long **)0x0) {
      local_100 = local_98;
      ppplVar3 = (long ***)(lVar29 + 0x30);
      FUN_00ef4498(&local_100,local_98,2);
      if (ppplVar3 == &local_100) {
        if (local_100 != (long **)0x0) {
          FUN_00ef1b74(&local_100);
        }
      }
      else {
        if (*(long *)(lVar29 + 0x30) != 0) {
          FUN_00ef1b74(ppplVar3);
        }
        *ppplVar3 = local_100;
        if (local_100 != (long **)0x0) {
          FUN_00ef4ba0(&local_100,local_100,ppplVar3);
        }
      }
    }
  }
  else {
    lVar23 = *(long *)(plVar34[-4] + 0x18);
    lVar19 = *(long *)(plVar34[-4] + 0x30);
    if (0x10 < *(byte *)(lVar16 + 0x10)) goto LAB_00698ca0;
LAB_0069904c:
    local_e7 = 1;
    local_e8 = 1;
    if ((0x10 < *(byte *)(lVar23 + 0x10)) || (0x10 < *(byte *)(lVar19 + 0x10))) goto LAB_00698ca0;
    lVar29 = FUN_00e9bb60(lVar16,lVar23,lVar19,0);
  }
  pplVar21 = local_50 + (local_48 & 0xffffffff) * 2;
  if (local_50 != pplVar21) {
    pplVar32 = local_50;
    lVar16 = lVar29;
    do {
      lVar19 = FUN_00e9566c(uVar26,*(undefined4 *)(pplVar32 + 1),0);
      plVar30 = *pplVar32;
      local_e8 = 1;
      local_e7 = 1;
      if (((*(byte *)(lVar16 + 0x10) < 0x11) && (*(byte *)(plVar30 + 2) < 0x11)) &&
         (*(byte *)(lVar19 + 0x10) < 0x11)) {
        lVar29 = FUN_00e9bb60(lVar16,plVar30,lVar19,0);
      }
      else {
        local_d0 = 1;
        local_cf = 1;
        lVar29 = FUN_00f0bbf8(0x38,3);
        FUN_00ed3620(lVar29,lVar16,plVar30,lVar19,&local_e0,0);
        plVar30 = local_88;
        if (local_90 != 0) {
          FUN_00e7cee0(local_90 + 0x28,lVar29);
          lVar16 = *plVar30;
          *(long *)(lVar29 + 0x18) = lVar16;
          *(long **)(lVar29 + 0x20) = plVar30;
          *(long *)(lVar16 + 8) = lVar29 + 0x18;
          *plVar30 = lVar29 + 0x18;
        }
        FUN_00f115ec(lVar29,local_f8,1);
        if (local_98 != (long **)0x0) {
          local_100 = local_98;
          ppplVar3 = (long ***)(lVar29 + 0x30);
          FUN_00ef4498(&local_100,local_98,2);
          if (ppplVar3 == &local_100) {
            if (local_100 != (long **)0x0) {
              FUN_00ef1b74(&local_100);
            }
          }
          else {
            if (*(long *)(lVar29 + 0x30) != 0) {
              FUN_00ef1b74(ppplVar3);
            }
            *(long ***)(lVar29 + 0x30) = local_100;
            if (local_100 != (long **)0x0) {
              FUN_00ef4ba0(&local_100,local_100,ppplVar3);
            }
          }
        }
      }
      pplVar32 = pplVar32 + 2;
      lVar16 = lVar29;
    } while (pplVar21 != pplVar32);
  }
  FUN_00f11284(plVar31,lVar29);
  if (local_bc <= local_c0) {
    FUN_00ffe354(&local_c8,local_b8,0,8);
  }
  local_c8[local_c0] = plVar31;
  local_c0 = local_c0 + 1;
  if (local_98 != (long **)0x0) {
    FUN_00ef1b74(&local_98);
  }
  if (local_50 != &local_40) {
    free(local_50);
    plVar34 = (long *)plVar34[1];
    goto LAB_00698678;
  }
  goto LAB_00698674;
LAB_0069a28c:
  if ((char)plVar36[2] == 'L') {
    uVar26 = FUN_00ecfc3c(plVar36);
    lVar16 = FUN_00e7d2d4(plVar34[2]);
    if (lVar16 == 0) {
      lVar16 = 0;
    }
    else {
      lVar16 = lVar16 + -0x18;
    }
    FUN_00ecdbfc(uVar26,lVar16);
    FUN_00f11284(plVar31,uVar26);
    if (local_bc <= local_c0) {
      FUN_00ffe354(&local_c8,local_b8,0,8);
    }
    local_c8[local_c0] = plVar31;
    local_c0 = local_c0 + 1;
    plVar34 = (long *)plVar34[1];
    goto LAB_00698678;
  }
  bVar28 = *(byte *)(plVar34 + -1);
joined_r0x00699fa0:
  if (((((bVar28 == 0x4f) && (lVar16 = plVar34[-6], lVar16 != 0)) &&
       (*(char *)(lVar16 + 0x10) == '\0')) &&
      (((*(byte *)(lVar16 + 0x21) >> 5 & 1) != 0 && (plVar31 != (long *)0x0)))) &&
     (*(int *)(lVar16 + 0x24) == 0x21)) {
    local_38 = FUN_00f0e9b0(plVar31);
    local_50 = (long **)0x0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_48 = plVar34[2];
    local_98 = (long **)plVar34[3];
    if (local_98 == (long **)0x0) {
      local_50 = (long **)0x0;
      local_40 = plVar34;
    }
    else {
      local_40 = plVar34;
      FUN_00ef4498(&local_98,local_98,2);
      if (local_50 != (long **)0x0) {
        FUN_00ef1b74(&local_50);
      }
      local_50 = local_98;
      if (local_98 != (long **)0x0) {
        FUN_00ef4ba0(&local_98,local_98,&local_50);
      }
    }
    if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
      local_100 = (long **)plVar31[((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3];
      plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
    }
    else {
      local_100 = *(long ***)plVar34[-4];
      plVar30 = (long *)plVar34[-4];
    }
    local_e0 = (long **)*local_100;
    lVar16 = plVar30[3];
    local_88._0_2_ = 0x101;
    local_e0 = (long **)FUN_00eca56c(&local_50,5,&local_e0,1,&local_100,1,0,&local_98);
    local_f8[0] = (long **)*local_e0;
    local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
    local_d8 = lVar16;
    uVar26 = FUN_00eca56c(&local_50,0x1f,local_f8,1,&local_e0,2,0,&local_98);
    FUN_00f11284(plVar31,uVar26);
    if (local_bc <= local_c0) {
      FUN_00ffe354(&local_c8,local_b8,0,8);
    }
LAB_00698a6c:
    local_c8[local_c0] = plVar31;
    local_c0 = local_c0 + 1;
    if (local_50 != (long **)0x0) {
      FUN_00ef1b74(&local_50);
      plVar34 = (long *)plVar34[1];
      goto LAB_00698678;
    }
  }
  else {
    plVar30 = plVar31;
    if (bVar28 != 0x39) {
      plVar30 = (long *)0x0;
    }
    cVar11 = FUN_00695ff8(plVar30,&local_c8);
    if (cVar11 == '\0') {
      cVar11 = (char)plVar34[-1];
      if (cVar11 == '&') {
LAB_00698fac:
        if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
          plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
          lVar16 = *plVar30;
          if (*(byte *)(lVar16 + 0x10) < 0x18) {
            lVar16 = 0;
            plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
          }
        }
        else {
          plVar30 = (long *)plVar34[-4];
          lVar16 = *plVar30;
          if (*(byte *)(lVar16 + 0x10) < 0x18) {
            lVar16 = 0;
          }
        }
        lVar19 = plVar30[3];
        pbVar1 = (byte *)(lVar19 + 0x10);
        if ((0x17 < *pbVar1) && (lVar16 != 0)) {
          if (*(char *)(lVar16 + 0x10) == '=') {
            lVar23 = lVar16;
          }
          else {
            lVar23 = lVar19;
            lVar19 = lVar16;
            if (*pbVar1 != 0x3d) goto LAB_0069901c;
          }
          if ((*(byte *)(lVar23 + 0x17) >> 6 & 1) == 0) {
            puVar25 = (undefined8 *)(lVar23 + ((ulong)*(uint *)(lVar23 + 0x14) & 0xfffffff) * -0x18)
            ;
          }
          else {
            puVar25 = *(undefined8 **)(lVar23 + -8);
          }
          puVar25 = (undefined8 *)*puVar25;
          if ((byte)(*(char *)(puVar25 + 2) - 0x30U) < 3) {
            local_38 = FUN_00f0e9b0(plVar31);
            local_50 = (long **)0x0;
            local_30 = 0;
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            local_48 = plVar34[2];
            local_98 = (long **)plVar34[3];
            if (local_98 == (long **)0x0) {
              local_50 = (long **)0x0;
              local_40 = plVar34;
            }
            else {
              local_40 = plVar34;
              FUN_00ef4498(&local_98,local_98,2);
              if (local_50 != (long **)0x0) {
                FUN_00ef1b74(&local_50);
              }
              local_50 = local_98;
              if (local_98 != (long **)0x0) {
                FUN_00ef4ba0(&local_98,local_98,&local_50);
              }
            }
            local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
            lVar16 = FUN_003c55a0(&local_50,0x26,lVar19,*puVar25,&local_98);
            local_d0 = 1;
            local_cf = 1;
            if ((char)plVar34[-1] == '&') {
              if ((0x10 < *(byte *)(lVar16 + 0x10)) || (0x10 < *(byte *)(puVar25 + 2))) {
                uVar26 = 0xe;
                goto LAB_0069a648;
              }
              lVar16 = FUN_00e9b0bc(lVar16,puVar25,0,0);
            }
            else if ((*(byte *)(lVar16 + 0x10) < 0x11) && (*(byte *)(puVar25 + 2) < 0x11)) {
              lVar16 = FUN_00e9b090(lVar16,puVar25,0,0);
            }
            else {
              uVar26 = 0xc;
LAB_0069a648:
              local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
              lVar16 = FUN_00ed403c(uVar26,lVar16,puVar25,&local_98,0);
              plVar30 = local_40;
              if (local_48 != 0) {
                FUN_00e7cee0(local_48 + 0x28,lVar16);
                if (lVar16 == 0) {
LAB_00699e20:
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(1000,0x699e28);
                  _DAT_00000008 = plVar30;
                  (*pcVar9)();
                }
                lVar19 = *plVar30;
                *(long **)(lVar16 + 0x20) = plVar30;
                *(long *)(lVar16 + 0x18) = lVar19;
                *(long *)(lVar19 + 8) = lVar16 + 0x18;
                *plVar30 = lVar16 + 0x18;
              }
              FUN_00f115ec(lVar16,&local_e0,1);
              if (local_50 != (long **)0x0) {
                local_f8[0] = local_50;
                ppplVar3 = (long ***)(lVar16 + 0x30);
                FUN_00ef4498(local_f8,local_50,2);
                if (ppplVar3 == local_f8) {
                  if (local_f8[0] != (long **)0x0) {
                    FUN_00ef1b74(local_f8);
                  }
                }
                else {
                  if (*(long *)(lVar16 + 0x30) != 0) {
                    FUN_00ef1b74(ppplVar3);
                  }
                  *ppplVar3 = local_f8[0];
                  if (local_f8[0] != (long **)0x0) {
                    FUN_00ef4ba0(local_f8,local_f8[0],ppplVar3);
                  }
                }
              }
            }
            local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
            uVar26 = FUN_003c55a0(&local_50,0x25,lVar16,plVar34[-3],&local_98);
            FUN_00f11284(plVar31,uVar26);
            if (local_50 != (long **)0x0) {
              FUN_00ef1b74(&local_50);
            }
            bVar27 = 1;
          }
        }
LAB_0069901c:
        plVar34 = (long *)plVar34[1];
        goto LAB_00698678;
      }
      if (cVar11 == '9') {
        if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
          plVar30 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
        }
        else {
          plVar30 = (long *)plVar34[-4];
        }
        lVar16 = plVar30[3];
        if (((byte)(*(char *)(lVar16 + 0x10) - 0x3eU) < 2) &&
           (plVar34[2] != *(long *)(lVar16 + 0x28))) {
          if ((*(long *)(lVar16 + 8) == 0) || (*(long *)(*(long *)(lVar16 + 8) + 8) != 0)) {
            lVar16 = FUN_00ecfc3c();
            FUN_00ecdbfc(lVar16,plVar31);
            if ((*(byte *)((long)plVar34 + -1) >> 6 & 1) == 0) {
              plVar31 = plVar31 + ((ulong)*(uint *)((long)plVar34 + -4) & 0xfffffff) * -3;
            }
            else {
              plVar31 = (long *)plVar34[-4];
            }
            if (plVar31[3] != 0) {
              uVar24 = plVar31[5];
              *(long *)(uVar24 & 0xfffffffffffffffc) = plVar31[4];
              lVar19 = plVar31[4];
              if (lVar19 != 0) {
                *(ulong *)(lVar19 + 0x10) =
                     *(ulong *)(lVar19 + 0x10) & 3 | uVar24 & 0xfffffffffffffffc;
              }
            }
            plVar31[3] = lVar16;
            if (lVar16 == 0) {
              plVar34 = (long *)plVar34[1];
              bVar27 = 1;
            }
            else {
              lVar19 = *(long *)(lVar16 + 8);
              plVar31[4] = lVar19;
              if (lVar19 != 0) {
                *(ulong *)(lVar19 + 0x10) = *(ulong *)(lVar19 + 0x10) & 3 | (ulong)(plVar31 + 4);
              }
              bVar27 = 1;
              plVar31[5] = lVar16 + 8U | plVar31[5] & 3U;
              *(long **)(lVar16 + 8) = plVar31 + 3;
              plVar34 = (long *)plVar34[1];
            }
          }
          else {
            bVar27 = 1;
            FUN_00ecdcbc(lVar16,plVar31);
            plVar34 = (long *)plVar34[1];
          }
          goto LAB_00698678;
        }
      }
      else if (cVar11 == '$') goto LAB_00698fac;
    }
  }
LAB_00698674:
  plVar34 = (long *)plVar34[1];
LAB_00698678:
  if (lVar35 == 0) goto LAB_006986a4;
  do {
    lVar16 = lVar35 + -0x18;
    while( true ) {
      if (((long *)(lVar16 + 0x28) != plVar34) || (lVar35 = *(long *)(lVar35 + 8), lVar2 == lVar35))
      goto LAB_00698624;
      if (lVar35 == 0) goto LAB_006986ac;
      plVar34 = *(long **)(lVar35 + 0x18);
      if (lVar35 != 0) break;
LAB_006986a4:
      lVar16 = 0;
    }
  } while( true );
}

