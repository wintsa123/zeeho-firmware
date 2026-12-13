// 功能：功能未能确认；根据 *(ushort *)(lVar13 + 0x12) & 0x7fff 分派处理分支。
// rea decompile_all
// name: FUN_00bd5a8c
// address: 0xbd5a8c
// body: available
// range: 0xbd5a8c-0xbd6353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bd5a8c(long param_1,long param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  long lVar23;
  undefined1 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  ulong uVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  long local_118;
  long local_110;
  long local_108;
  undefined1 local_100 [16];
  long local_f0;
  char *local_e8;
  undefined *local_e0;
  long local_d8;
  undefined1 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined1 auStack_c0 [192];
  
  local_d0 = auStack_c0;
  local_c8 = 0;
  local_c4 = 8;
  auVar31 = FUN_00e7d928(**(undefined8 **)(param_2 + 0x20));
  lVar29 = auVar31._0_8_;
  if (lVar29 != auVar31._8_8_) {
    do {
      local_e8 = &DAT_00000006;
      local_e0 = (undefined *)0x0;
      local_d8 = lVar29;
      if ((lVar29 != 0 && lVar29 != -8) && (lVar29 != -0x10)) {
        FUN_00f0ea28(&local_e8);
      }
      if (local_c4 <= local_c8) {
        FUN_009bb630(&local_d0,0);
      }
      puVar1 = local_d0 + (ulong)local_c8 * 0x18;
      if (puVar1 != (undefined1 *)0x0) {
        *(undefined8 *)(local_d0 + (ulong)local_c8 * 0x18) = 6;
        *(undefined8 *)(puVar1 + 8) = 0;
        *(long *)(puVar1 + 0x10) = local_d8;
        if ((!(local_d8 == 0 || local_d8 == -8)) && (local_d8 != -0x10)) {
          FUN_00f0e9ec(puVar1,(ulong)local_e8 & 0xfffffffffffffff8);
        }
      }
      local_c8 = local_c8 + 1;
      if ((local_d8 != 0 && local_d8 != -8) && (local_d8 != -0x10)) {
        FUN_00f0f6e0(&local_e8);
      }
      if (lVar29 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xbd5e40);
        (*pcVar7)();
      }
      lVar23 = *(long *)(lVar29 + 0x20);
      if (lVar23 == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xbd5e7c);
        (*pcVar7)();
      }
      lVar29 = 0;
      if (*(char *)(lVar23 + -8) == 'N') {
        lVar29 = lVar23 + -0x18;
      }
    } while (auVar31._8_8_ != lVar29);
  }
  if (local_c8 == 0) {
    iVar5 = 0;
  }
  else {
    uVar2 = local_c8 - 1;
    iVar5 = 0;
    lVar29 = 0;
    do {
      puVar25 = *(undefined8 **)(local_d0 + lVar29 + 0x10);
      if ((puVar25 != (undefined8 *)0x0) && (*(char *)(puVar25 + 2) == 'N')) {
        if ((*(byte *)((long)puVar25 + 0x17) >> 6 & 1) == 0) {
          puVar12 = puVar25 + ((ulong)*(uint *)((long)puVar25 + 0x14) & 0xfffffff) * -3;
        }
        else {
          puVar12 = (undefined8 *)puVar25[-1];
        }
        lVar23 = param_2 + 0x38;
        iVar9 = FUN_00bd4868(lVar23,puVar12[(ulong)*(uint *)(puVar25 + 7) * 3 + 1]);
        if ((*(byte *)((long)puVar25 + 0x17) >> 6 & 1) == 0) {
          puVar12 = puVar25 + ((ulong)*(uint *)((long)puVar25 + 0x14) & 0xfffffff) * -3;
        }
        else {
          puVar12 = (undefined8 *)puVar25[-1];
        }
        uVar27 = (ulong)(iVar9 != 0);
        if (*(char *)(puVar12[uVar27 * 3] + 0x10) == '\x0e') {
          cVar8 = FUN_00bd2b98(puVar12[uVar27 * 3] + 0x18,&local_118);
          if (cVar8 != '\0') {
            if ((*(byte *)((long)puVar25 + 0x17) >> 6 & 1) == 0) {
              puVar12 = puVar25 + ((ulong)*(uint *)((long)puVar25 + 0x14) & 0xfffffff) * -3;
            }
            else {
              puVar12 = (undefined8 *)puVar25[-1];
            }
            uVar30 = (ulong)(iVar9 == 0);
            puVar12 = (undefined8 *)puVar12[uVar30 * 3];
            if (((*(char *)(puVar12 + 2) == '%') && (*(char *)(puVar12[-3] + 0x10) == '\x0e')) &&
               ((undefined8 *)puVar12[-6] != (undefined8 *)0x0 &&
                puVar25 == (undefined8 *)puVar12[-6])) {
              cVar8 = FUN_00bd2b98(puVar12[-3] + 0x18,&local_110);
              if (cVar8 != '\0') {
                lVar26 = *(long *)(puVar12[1] + 8);
                lVar13 = FUN_00f0b6b8(puVar12[1]);
                if (lVar26 != 0) {
                  lVar14 = FUN_00f0b6b8(lVar26);
                  if (*(long *)(lVar26 + 8) == 0) {
                    if (*(char *)(lVar13 + 0x10) != 'M') {
                      if (*(char *)(lVar14 + 0x10) != 'M') goto switchD_00bd5e34_caseD_7;
                      lVar13 = lVar14;
                    }
                    if ((*(long *)(lVar13 + 8) != 0) && (*(long *)(*(long *)(lVar13 + 8) + 8) == 0))
                    {
                      lVar26 = FUN_00f0b6b8();
                      if (*(char *)(lVar26 + 0x10) == '\x1a') {
                        iVar9 = FUN_00bd4868(lVar23,*(undefined8 *)(lVar26 + 0x28));
                        if (iVar9 != 0) {
                          iVar9 = FUN_00bd4868(lVar23,*(undefined8 *)(lVar26 + -0x18));
                          if (iVar9 != 0) {
                            iVar9 = FUN_00bd4868(lVar23,*(undefined8 *)(lVar26 + -0x30));
                            if (iVar9 != 0) goto switchD_00bd5e34_caseD_7;
                          }
                          if (*(char *)(*(long *)(lVar13 + -0x18) + 0x10) == '\x0e') {
                            cVar8 = FUN_00bd2b98(*(long *)(lVar13 + -0x18) + 0x18,&local_108);
                            if (cVar8 != '\0') {
                              cVar4 = '\0';
                              switch(*(ushort *)(lVar13 + 0x12) & 0x7fff) {
                              case 1:
                              case 9:
                                uVar10 = 0xfffffff9;
                                uVar21 = 0;
                                uVar22 = 0x20;
                                break;
                              case 2:
                              case 10:
                                uVar10 = 0xffffffff;
                                uVar21 = 6;
                                uVar22 = 0x26;
                                cVar4 = cVar8;
                                break;
                              case 3:
                              case 0xb:
                                uVar10 = 0;
                                uVar21 = 7;
                                uVar22 = 0x27;
                                break;
                              case 4:
                              case 0xc:
                                uVar10 = 1;
                                uVar21 = 8;
                                uVar22 = 0x28;
                                break;
                              case 5:
                              case 0xd:
                                uVar10 = 2;
                                uVar21 = 9;
                                uVar22 = 0x29;
                                cVar4 = cVar8;
                                break;
                              case 6:
                              case 0xe:
                                uVar10 = 0xfffffffa;
                                uVar21 = 1;
                                uVar22 = 0x21;
                                break;
                              default:
                                goto switchD_00bd5e34_caseD_7;
                              }
                              iVar9 = (int)local_118;
                              if (((local_118 == iVar9) &&
                                  (uVar19 = (uint)local_110, local_110 == (int)uVar19)) &&
                                 ((iVar20 = (int)local_108, local_108 == iVar20 && (local_110 != 0))
                                 )) {
                                if (local_110 < 1) {
                                  if ((local_108 < local_118) &&
                                     ((uVar11 = iVar9 - iVar20, 1 < uVar10 ||
                                      (uVar11 = uVar11 + 1, uVar11 != 0)))) {
                                    uVar10 = -uVar19;
                                    uVar3 = 0;
                                    if (uVar10 != 0) {
                                      uVar3 = uVar11 / uVar10;
                                    }
                                    iVar9 = uVar11 - uVar3 * uVar10;
                                    if (uVar21 < 2) goto LAB_00bd6338;
                                    if ((iVar9 == 0) || ((int)(uVar19 + iVar20) <= local_108))
                                    goto LAB_00bd5fcc;
                                  }
                                }
                                else if ((local_118 < local_108) &&
                                        ((uVar10 = iVar20 - iVar9, cVar4 == '\0' ||
                                         (uVar10 = uVar10 + 1, uVar10 != 0)))) {
                                  uVar11 = 0;
                                  if (uVar19 != 0) {
                                    uVar11 = uVar10 / uVar19;
                                  }
                                  iVar9 = uVar10 - uVar11 * uVar19;
                                  if (uVar21 < 2) {
LAB_00bd6338:
                                    if (iVar9 == 0) goto LAB_00bd5fcc;
                                  }
                                  else if ((iVar9 == 0) || (local_108 <= (int)(uVar19 + iVar20))) {
LAB_00bd5fcc:
                                    FUN_00f0e9b0(puVar25);
                                    uVar15 = FUN_00f04f3c();
                                    auVar31 = FUN_00f0c9c8(puVar25);
                                    local_d8._0_2_ = 0x305;
                                    local_e0 = &DAT_012f40d8;
                                    local_e8 = local_100;
                                    local_100 = auVar31;
                                    lVar23 = FUN_00f0bd04(0x40);
                                    FUN_00ecda34(lVar23,uVar15,0x36,0,0,puVar25);
                                    *(undefined4 *)(lVar23 + 0x38) = 2;
                                    FUN_00f115ec(lVar23,&local_e8,1);
                                    FUN_00f0b9ec(lVar23,*(undefined4 *)(lVar23 + 0x38),1);
                                    uVar16 = FUN_00e9566c(uVar15,local_118,0);
                                    lVar14 = FUN_009b728c(puVar25);
                                    FUN_0078117c(lVar23,uVar16,*(undefined8 *)(lVar14 + uVar27 * 8))
                                    ;
                                    uVar16 = FUN_00e9566c(uVar15,local_110,0);
                                    auVar31 = FUN_00f0c9c8(puVar12);
                                    local_d8._0_2_ = 0x305;
                                    local_e0 = &DAT_012f40d8;
                                    local_e8 = local_100;
                                    local_100 = auVar31;
                                    puVar17 = (undefined8 *)
                                              FUN_00ed403c(0xc,lVar23,uVar16,&local_e8,puVar12);
                                    lVar14 = FUN_009b728c(puVar25);
                                    FUN_0078117c(lVar23,puVar17,*(undefined8 *)(lVar14 + uVar30 * 8)
                                                );
                                    uVar15 = FUN_00e9566c(uVar15,local_108,0);
                                    auVar31 = FUN_00f0c9c8(lVar13);
                                    local_d8 = CONCAT62(local_d8._2_6_,0x105);
                                    local_e8 = local_100;
                                    local_100 = auVar31;
                                    uVar16 = FUN_00f0bbf8(0x38,2);
                                    puVar28 = (undefined8 *)*puVar17;
                                    if (*(char *)(puVar28 + 1) == '\x10') {
                                      uVar18 = FUN_00f04f18(*puVar28);
                                      uVar18 = FUN_00f08c08(uVar18,*(undefined4 *)(puVar28 + 4));
                                    }
                                    else {
                                      uVar18 = FUN_00f04f18(*puVar28);
                                    }
                                    FUN_00ed5bb0(uVar16,uVar18,0x34,uVar22,puVar17,uVar15,&local_e8,
                                                 lVar26,0);
                                    FUN_00bd2db8(local_100,puVar25);
                                    FUN_00f11628(uVar16,lVar13);
                                    FUN_00f11284(lVar13,uVar16);
                                    FUN_00cd2a18(lVar13,*(undefined8 *)(param_1 + 0x20),0);
                                    uVar15 = FUN_00e939c8(*puVar12);
                                    FUN_00f11284(puVar12,uVar15);
                                    FUN_00cd2a18(puVar12,*(undefined8 *)(param_1 + 0x20),0);
                                    if (local_f0 != 0) {
                                      uVar15 = *puVar25;
                                      local_e8 = "indvar.conv";
                                      local_d8 = CONCAT62(local_d8._2_6_,0x100);
                                      local_d8 = CONCAT71(local_d8._1_7_,3);
                                      lVar13 = FUN_00e7d2d4(puVar25[5]);
                                      if (lVar13 == 0) {
                                        lVar13 = 0;
                                      }
                                      else {
                                        lVar13 = lVar13 + -0x18;
                                      }
                                      uVar16 = FUN_00f0bbf8(0x38,1);
                                      FUN_00ed539c(uVar16,lVar23,uVar15,&local_e8,lVar13);
                                      FUN_00f11284(puVar25,uVar16);
                                      FUN_00cd2a18(puVar25,*(undefined8 *)(param_1 + 0x20),0);
                                    }
                                    iVar5 = 1;
                                    FUN_0066f890(local_100);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
switchD_00bd5e34_caseD_7:
      lVar29 = lVar29 + 0x18;
    } while (lVar29 != ((ulong)uVar2 + 1) * 0x18);
    if (iVar5 != 0) {
      FUN_00decf50(*(undefined8 *)(param_1 + 8),param_2);
    }
  }
  puVar6 = local_d0;
  puVar1 = local_d0 + (ulong)local_c8 * 0x18;
  while (puVar6 != puVar1) {
    puVar24 = puVar1 + -0x18;
    lVar29 = *(long *)(puVar1 + -8);
    puVar1 = puVar24;
    if ((lVar29 != 0 && lVar29 != -8) && (lVar29 != -0x10)) {
      FUN_00f0f6e0(puVar24);
    }
  }
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  return iVar5;
}

