// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_008c8434
// address: 0x8c8434
// body: available
// range: 0x8c8434-0x8c8bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008c8434(long param_1,long param_2)

{
  ulong **ppuVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong *puVar8;
  char extraout_w1;
  undefined1 uVar9;
  ulong *puVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  char cVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulong local_58;
  ulong *local_50;
  undefined8 local_48;
  ulong *local_40;
  ulong *local_38;
  uint local_30;
  uint local_2c;
  int local_28;
  ulong local_20 [4];
  
  uVar7 = FUN_00e7d0bc(param_2);
  ppuVar1 = (ulong **)(param_1 + 0x48);
  lVar12 = *(long *)(param_1 + 0x20);
  local_40 = local_20;
  local_30 = 4;
  iVar17 = 0;
  local_2c = 0;
  local_28 = 0;
  *(int *)(lVar12 + 0x318) = (int)(*(long *)(lVar12 + 0x308) - *(long *)(lVar12 + 0x300) >> 4);
  local_38 = local_40;
  iVar4 = FUN_00ecef9c();
  if (iVar4 != 0) {
LAB_008c84e4:
    do {
      local_58 = FUN_00ecf01c(uVar7,iVar17);
      if (*(long *)(local_58 + 0x30) == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x8c8504);
        (*pcVar2)();
      }
      if (*(char *)(*(long *)(local_58 + 0x30) + -8) == 'N') {
        lVar18 = *(long *)(param_1 + 0x20);
        uVar11 = *(uint *)(lVar18 + 0x40);
        lVar12 = *(long *)(lVar18 + 0x30);
        if (uVar11 == 0) {
LAB_008c8afc:
          uVar11 = uVar11 * 2;
LAB_008c8b00:
          FUN_006263a4(lVar18 + 0x30,uVar11);
          FUN_006262f8(lVar18 + 0x30,&local_58,&local_50);
          iVar6 = *(int *)(lVar18 + 0x38) + 1;
          puVar19 = local_50;
LAB_008c8ab4:
          *(int *)(lVar18 + 0x38) = iVar6;
          if (*puVar19 != 0xfffffffffffffff8) {
            *(int *)(lVar18 + 0x3c) = *(int *)(lVar18 + 0x3c) + -1;
          }
          *puVar19 = local_58;
          uVar13 = 0;
          puVar19[1] = 0;
        }
        else {
          uVar13 = (ulong)(((uint)(local_58 >> 4) & 0xfffffff ^ (uint)local_58 >> 9) & uVar11 - 1);
          puVar19 = (ulong *)(lVar12 + uVar13 * 0x10);
          uVar16 = *(ulong *)(lVar12 + uVar13 * 0x10);
          puVar10 = puVar19;
          if (local_58 != uVar16) {
            if (uVar16 != 0xfffffffffffffff8) {
              iVar6 = 1;
              puVar19 = (ulong *)0x0;
              do {
                if ((puVar19 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff0)) {
                  puVar19 = puVar10;
                }
                uVar5 = (int)uVar13 + iVar6;
                iVar6 = iVar6 + 1;
                uVar13 = (ulong)(uVar5 & uVar11 - 1);
                puVar10 = (ulong *)(lVar12 + uVar13 * 0x10);
                uVar16 = *(ulong *)(lVar12 + uVar13 * 0x10);
                if (local_58 == uVar16) goto LAB_008c853c;
              } while (uVar16 != 0xfffffffffffffff8);
              if (puVar19 == (ulong *)0x0) {
                puVar19 = puVar10;
              }
            }
            iVar6 = *(int *)(lVar18 + 0x38) + 1;
            if (uVar11 * 3 <= (uint)(iVar6 * 4)) goto LAB_008c8afc;
            if ((uVar11 - *(int *)(lVar18 + 0x3c)) - iVar6 <= uVar11 >> 3) goto LAB_008c8b00;
            goto LAB_008c8ab4;
          }
LAB_008c853c:
          uVar13 = puVar10[1];
        }
        if (local_40 == local_38) {
          puVar19 = local_40 + local_2c;
          if (local_40 == puVar19) {
LAB_008c8b54:
            if (local_30 <= local_2c) goto LAB_008c8550;
            *puVar19 = uVar13;
            cVar15 = '\x01';
            puVar8 = local_40 + local_2c;
            local_2c = local_2c + 1;
            goto LAB_008c8564;
          }
          puVar8 = (ulong *)0x0;
          uVar16 = *local_40;
          puVar10 = local_40;
          while (uVar13 != uVar16) {
            if (uVar16 == 0xfffffffffffffffe) {
              puVar8 = puVar10;
            }
            puVar10 = puVar10 + 1;
            if (puVar19 == puVar10) {
              if (puVar8 == (ulong *)0x0) goto LAB_008c8b54;
              *puVar8 = uVar13;
              cVar15 = '\x01';
              local_28 = local_28 + -1;
              goto LAB_008c8564;
            }
            uVar16 = *puVar10;
          }
          cVar15 = '\0';
        }
        else {
LAB_008c8550:
          puVar8 = (ulong *)FUN_00ffdf30(&local_40,uVar13);
          cVar15 = extraout_w1;
LAB_008c8564:
          puVar10 = puVar8;
          if (local_38 == local_40) {
            puVar19 = local_40 + local_2c;
          }
          else {
            puVar19 = local_38 + local_30;
          }
        }
        if (puVar10 != puVar19) {
          uVar16 = *puVar10;
          while ((uVar16 + 2 < 2 && (puVar10 = puVar10 + 1, puVar10 != puVar19))) {
            uVar16 = *puVar10;
          }
        }
        if (cVar15 != '\0') {
          puVar19 = *(ulong **)(uVar13 + 0x20);
          auVar22 = FUN_00e7d928(local_58);
          puVar21 = auVar22._0_8_;
          if (puVar21 != auVar22._8_8_) {
            do {
              if (puVar21[1] != 0) {
                puVar20 = (undefined8 *)*puVar21;
                if (*(char *)(puVar20 + 1) == '\x0f') {
                  iVar6 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x58),*(uint *)(puVar20 + 1) >> 8);
                  uVar11 = iVar6 * 8;
                  if (uVar11 == 0x10) {
                    uVar5 = 4;
                    goto LAB_008c8638;
                  }
                  if (0x10 < uVar11) {
                    if (uVar11 == 0x40) {
                      uVar5 = 6;
                    }
                    else {
                      uVar5 = 7;
                      if ((uVar11 != 0x80) && (uVar5 = 5, uVar11 != 0x20)) goto LAB_008c8640;
                    }
                    goto LAB_008c8638;
                  }
                  uVar5 = 2;
                  if ((uVar11 == 1) || (uVar5 = 3, uVar11 == 8)) goto LAB_008c8638;
                }
                else {
                  if (*(char *)(puVar20 + 1) == '\x10') {
                    lVar12 = puVar20[3];
                    if (*(char *)(lVar12 + 8) == '\x0f') {
                      iVar6 = FUN_00e9f3a8(*(undefined8 *)(param_1 + 0x58),
                                           *(uint *)(lVar12 + 8) >> 8);
                      uVar11 = iVar6 * 8;
                      if (uVar11 == 0x10) {
                        uVar9 = 4;
                      }
                      else if (uVar11 < 0x11) {
                        uVar9 = 2;
                        if ((uVar11 != 1) && (uVar9 = 3, uVar11 != 8)) {
                          uVar9 = 0;
                        }
                      }
                      else if (uVar11 == 0x40) {
                        uVar9 = 6;
                      }
                      else {
                        uVar9 = 7;
                        if ((uVar11 != 0x80) && (uVar9 = 5, uVar11 != 0x20)) {
                          uVar9 = 0;
                        }
                      }
                      local_50 = (ulong *)CONCAT71(local_50._1_7_,uVar9);
                      local_48 = 0;
                      lVar12 = FUN_00b44b98(&local_50,*puVar20);
                    }
                    uVar14 = *puVar20;
                    auVar23 = FUN_00b4550c(lVar12,0);
                    uVar13 = puVar20[4];
                    bVar3 = FUN_005c820c(auVar23._0_8_,uVar13 & 0xffffffff);
                    uVar5 = (uint)bVar3;
                    if (bVar3 == 0) {
                      uVar5 = FUN_00b45044(uVar14,auVar23._0_8_,auVar23._8_8_,uVar13 & 0xffffffff);
                      uVar5 = uVar5 & 0xff;
                    }
                  }
                  else {
                    uVar5 = FUN_00b4550c(puVar20,1);
                    uVar5 = uVar5 & 0xff;
                  }
                  if (uVar5 == 1) goto LAB_008c8640;
LAB_008c8638:
                  if ((uVar5 != 0) &&
                     ((*(long *)(*(long *)(param_1 + 0x68) + ((long)(int)uVar5 + 0xe) * 8) != 0 ||
                      ((uVar5 - 2 & 0xff) < 3)))) {
                    uVar13 = (ulong)*(uint *)((long)puVar21 + 0x14) & 0xfffffff;
                    uVar11 = (uint)uVar13;
                    if (uVar11 == 0) {
                      lVar12 = 0x17ffffffe8;
                    }
                    else {
                      if ((*(byte *)((long)puVar21 + 0x17) & 0x40) == 0) {
                        uVar5 = 0;
                        puVar20 = puVar21 + uVar13 * -3 + (ulong)*(uint *)(puVar21 + 7) * 3;
                        do {
                          if (param_2 == puVar20[1]) {
                            lVar12 = (ulong)uVar5 * 0x18;
                            goto LAB_008c87ec;
                          }
                          uVar5 = uVar5 + 1;
                          puVar20 = puVar20 + 1;
                        } while (uVar11 != uVar5);
                      }
                      else {
                        uVar5 = 0;
                        lVar12 = puVar21[-1] + (ulong)*(uint *)(puVar21 + 7) * 0x18;
                        do {
                          if (param_2 == *(long *)(lVar12 + 8)) {
                            lVar12 = (ulong)uVar5 * 0x18;
                            goto LAB_008c87ec;
                          }
                          uVar5 = uVar5 + 1;
                          lVar12 = lVar12 + 8;
                        } while (uVar11 != uVar5);
                      }
                      lVar12 = 0x17ffffffe8;
                    }
LAB_008c87ec:
                    if ((*(byte *)((long)puVar21 + 0x17) & 0x40) == 0) {
                      puVar20 = puVar21 + uVar13 * -3;
                    }
                    else {
                      puVar20 = (undefined8 *)puVar21[-1];
                    }
                    lVar12 = *(long *)((long)puVar20 + lVar12);
                    if (ppuVar1 != (ulong **)(puVar21 + 6)) {
                      if (*ppuVar1 != (ulong *)0x0) {
                        FUN_00ef1b74(ppuVar1);
                      }
                      puVar10 = (ulong *)puVar21[6];
                      *ppuVar1 = puVar10;
                      if (puVar10 != (ulong *)0x0) {
                        FUN_00ef4498(ppuVar1,puVar10,2);
                      }
                    }
                    if ((0x17 < *(byte *)(lVar12 + 0x10)) && (ppuVar1 != (ulong **)(lVar12 + 0x30)))
                    {
                      if (*ppuVar1 != (ulong *)0x0) {
                        FUN_00ef1b74(ppuVar1);
                      }
                      puVar10 = *(ulong **)(lVar12 + 0x30);
                      *ppuVar1 = puVar10;
                      if (puVar10 != (ulong *)0x0) {
                        FUN_00ef4498(ppuVar1,puVar10,2);
                      }
                    }
                    iVar6 = FUN_008c49cc(param_1,lVar12);
                    if (iVar6 != 0) {
                      lVar12 = *(long *)(param_1 + 0x20);
                      if (((puVar19 == (ulong *)0x0) || (((uint)*puVar19 >> 2 & 1) == 0)) &&
                         ((*(ushort *)((long)puVar19 + 0x36) >> 3 & 1) != 0)) {
                        puVar10 = puVar19;
                        do {
                          puVar10 = (ulong *)puVar10[1];
                        } while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0);
                        puVar10 = (ulong *)puVar10[1];
                        puVar20 = *(undefined8 **)(lVar12 + 0x308);
                        if (puVar20 == *(undefined8 **)(lVar12 + 0x310)) goto LAB_008c88d0;
LAB_008c86ac:
                        local_48 = CONCAT44(local_48._4_4_,iVar6);
                        lVar18 = 0;
                        if (puVar20 != (undefined8 *)0x0) {
                          *puVar20 = puVar19;
                          puVar20[1] = local_48;
                          lVar18 = *(long *)(lVar12 + 0x308);
                        }
                        *(long *)(lVar12 + 0x308) = lVar18 + 0x10;
                        puVar19 = puVar10;
                      }
                      else {
                        puVar10 = (ulong *)puVar19[1];
                        puVar20 = *(undefined8 **)(lVar12 + 0x308);
                        if (puVar20 != *(undefined8 **)(lVar12 + 0x310)) goto LAB_008c86ac;
LAB_008c88d0:
                        local_48 = CONCAT44(local_48._4_4_,iVar6);
                        local_50 = puVar19;
                        FUN_008025e4(lVar12 + 0x300,&local_50);
                        puVar19 = puVar10;
                      }
                      local_50 = (ulong *)0x0;
                      if (ppuVar1 != &local_50) {
                        if (*ppuVar1 == (ulong *)0x0) {
                          *ppuVar1 = (ulong *)0x0;
                        }
                        else {
                          FUN_00ef1b74(ppuVar1);
                          *ppuVar1 = local_50;
                          if (local_50 != (ulong *)0x0) {
                            FUN_00ef4ba0(&local_50,local_50,ppuVar1);
                          }
                        }
                      }
                      goto LAB_008c8700;
                    }
                  }
                }
LAB_008c8640:
                uVar7 = 0;
                FUN_008c1028(*(long *)(param_1 + 0x20) + 0x300,
                             *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x318));
                goto LAB_008c8654;
              }
LAB_008c8700:
              lVar12 = puVar21[4];
              if (lVar12 == 0) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1000,0x8c8940);
                (*pcVar2)();
              }
              puVar21 = (undefined8 *)0x0;
              if (*(char *)(lVar12 + -8) == 'N') {
                puVar21 = (undefined8 *)(lVar12 + -0x18);
              }
            } while (auVar22._8_8_ != puVar21);
            iVar17 = iVar17 + 1;
            if (iVar17 == iVar4) break;
            goto LAB_008c84e4;
          }
        }
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 != iVar4);
  }
  uVar7 = 1;
LAB_008c8654:
  if (local_40 != local_38) {
    free(local_38);
  }
  return uVar7;
}

