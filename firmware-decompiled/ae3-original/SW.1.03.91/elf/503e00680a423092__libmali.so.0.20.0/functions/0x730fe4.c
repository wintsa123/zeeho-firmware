// 功能：功能未能确认；可见将 0 写入 puVar13 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00730fe4
// address: 0x730fe4
// body: available
// range: 0x730fe4-0x7316ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00730fe4(undefined8 param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  ulong uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  byte extraout_w1;
  uint *puVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined1 auVar25 [12];
  uint local_d4;
  undefined1 *local_a8;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  lVar24 = *(long *)(param_2 + 0x20);
  local_a0 = local_80;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  if (lVar24 != param_2 + 0x18) {
    local_98 = local_a0;
    do {
      if (lVar24 == 0) {
        lVar22 = 0;
      }
      else {
        lVar22 = lVar24 + -0x38;
      }
      cVar6 = FUN_00ec8d54(lVar22);
      if (cVar6 == '\0') {
        if (local_a0 == local_98) {
LAB_0073119c:
          local_8c = 0;
          local_88 = 0;
        }
        else {
          if ((local_90 <= (local_8c - local_88) * 4) || (local_90 < 0x21)) {
            memset(local_98,-1,(ulong)local_90 << 3);
            goto LAB_0073119c;
          }
          FUN_00ffdc60(&local_a0);
        }
        lVar8 = *(long *)(lVar22 + 0x28);
        for (lVar23 = *(long *)(lVar8 + 0x20); lVar23 != lVar8 + 0x18;
            lVar23 = *(long *)(lVar23 + 8)) {
          if (lVar23 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x731190);
            (*pcVar5)();
          }
          iVar2 = *(int *)(lVar23 + -0x14);
          if ((iVar2 != 0) && ((iVar2 == 0x667 || (iVar2 == 0x666)))) {
            for (lVar20 = *(long *)(lVar23 + -0x30); lVar20 != 0; lVar20 = *(long *)(lVar20 + 8)) {
              lVar10 = FUN_00f0b6b8(lVar20);
              if (lVar22 == *(long *)(*(long *)(lVar10 + 0x28) + 0x38)) {
                if (local_a0 == local_98) {
                  plVar19 = local_a0 + local_8c;
                  if (local_a0 == plVar19) {
LAB_007315f4:
                    if (local_90 <= local_8c) goto LAB_007311f0;
                    *plVar19 = lVar10;
                    local_d4 = 1;
                    plVar12 = local_a0 + local_8c;
                    local_8c = local_8c + 1;
                    goto LAB_00731208;
                  }
                  plVar12 = (long *)0x0;
                  lVar17 = *local_a0;
                  plVar11 = local_a0;
                  while (lVar10 != lVar17) {
                    if (lVar17 == -2) {
                      plVar12 = plVar11;
                    }
                    plVar11 = plVar11 + 1;
                    if (plVar19 == plVar11) {
                      if (plVar12 == (long *)0x0) goto LAB_007315f4;
                      *plVar12 = lVar10;
                      local_d4 = 1;
                      local_88 = local_88 + -1;
                      goto LAB_00731208;
                    }
                    lVar17 = *plVar11;
                  }
                  local_d4 = 0;
                }
                else {
LAB_007311f0:
                  auVar25 = FUN_00ffdf30(&local_a0,lVar10);
                  plVar12 = auVar25._0_8_;
                  local_d4 = auVar25._8_4_ & 0xff;
LAB_00731208:
                  plVar11 = plVar12;
                  if (local_98 == local_a0) {
                    plVar19 = local_a0 + local_8c;
                  }
                  else {
                    plVar19 = local_98 + local_90;
                  }
                }
                if (plVar19 != plVar11) {
                  lVar17 = *plVar11;
                  while ((lVar17 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar19))) {
                    lVar17 = *plVar11;
                  }
                }
                if (local_d4 != 0) {
                  bVar3 = *(byte *)(lVar10 + 0x10);
                  if (bVar3 == 0x4f) {
                    lVar17 = *(long *)(lVar10 + -0x18);
                    if (((lVar17 == 0) || (*(char *)(lVar17 + 0x10) != '\0')) ||
                       ((*(byte *)(lVar17 + 0x21) >> 5 & 1) == 0)) goto LAB_00731250;
                    uVar7 = *(uint *)(lVar17 + 0x24);
                    if (uVar7 < 0x5a5) {
                      if (uVar7 < 0x5a2) goto LAB_00731250;
                    }
                    else if (3 < uVar7 - 0x604) goto LAB_00731250;
                    if (uVar7 != 0x5a4) {
                      if (uVar7 < 0x5a5) {
                        if (uVar7 != 0x5a2) goto LAB_00731250;
                      }
                      else if (1 < uVar7 - 0x606) goto LAB_00731250;
                    }
                    if ((*(char *)(*(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff)
                                                      * -0x18) + 0x10) != '\r') ||
                       (uVar7 = FUN_0073f444(lVar10), uVar7 < 0x80)) goto LAB_00731070;
                    bVar3 = *(byte *)(lVar10 + 0x10);
                  }
                  if (0x17 < bVar3) {
LAB_00731250:
                    if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                      uVar4 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                      plVar19 = (long *)(lVar10 + uVar4 * -0x18);
                    }
                    else {
                      plVar19 = *(long **)(lVar10 + -8);
                      uVar4 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                    }
                    plVar11 = plVar19 + uVar4 * 3;
                    if (plVar19 != plVar11) {
                      lVar10 = *plVar19;
                      if (local_a0 == local_98) goto LAB_00731300;
LAB_00731288:
                      plVar12 = (long *)FUN_00ffdf30(&local_a0,lVar10);
                      uVar7 = (uint)extraout_w1;
LAB_0073129c:
                      if (local_98 == local_a0) {
                        plVar18 = local_a0 + local_8c;
                      }
                      else {
                        plVar18 = local_98 + local_90;
                      }
                      do {
                        for (; (plVar18 != plVar12 && (*plVar12 + 2U < 2)); plVar12 = plVar12 + 1) {
                        }
                        if (uVar7 != 0) {
                          bVar3 = *(byte *)(lVar10 + 0x10);
                          if (bVar3 == 0x4f) {
                            lVar17 = *(long *)(lVar10 + -0x18);
                            if (((lVar17 != 0) && (*(char *)(lVar17 + 0x10) == '\0')) &&
                               ((*(byte *)(lVar17 + 0x21) >> 5 & 1) != 0)) {
                              uVar7 = *(uint *)(lVar17 + 0x24);
                              if (uVar7 < 0x5a5) {
                                if (0x5a1 < uVar7) goto LAB_00731488;
                              }
                              else if (uVar7 - 0x604 < 4) {
LAB_00731488:
                                if (uVar7 == 0x5a4) {
LAB_0073149c:
                                  if ((*(char *)(*(long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14)
                                                                    & 0xfffffff) * -0x18) + 0x10) ==
                                       '\r') && (uVar7 = FUN_0073f444(lVar10), 0x7f < uVar7)) {
                                    bVar3 = *(byte *)(lVar10 + 0x10);
                                    goto LAB_007312d8;
                                  }
                                  goto LAB_00731070;
                                }
                                if (uVar7 < 0x5a5) {
                                  if (uVar7 == 0x5a2) goto LAB_0073149c;
                                }
                                else if (uVar7 - 0x606 < 2) goto LAB_0073149c;
                              }
                            }
                          }
                          else {
LAB_007312d8:
                            if (bVar3 < 0x18) goto LAB_007312e0;
                          }
                          if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                            uVar4 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                            puVar9 = (undefined8 *)(lVar10 + uVar4 * -0x18);
                          }
                          else {
                            puVar9 = *(undefined8 **)(lVar10 + -8);
                            uVar4 = (ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff;
                          }
                          puVar14 = puVar9 + uVar4 * 3;
                          if (puVar9 != puVar14) {
                            do {
                              cVar6 = FUN_0072dbe0(&local_a0,*puVar9);
                              if (cVar6 != '\0') goto LAB_00731070;
                              puVar9 = puVar9 + 3;
                            } while (puVar14 != puVar9);
                          }
                        }
LAB_007312e0:
                        plVar19 = plVar19 + 3;
                        if (plVar11 == plVar19) break;
                        lVar10 = *plVar19;
                        if (local_a0 != local_98) goto LAB_00731288;
LAB_00731300:
                        plVar18 = local_a0 + local_8c;
                        uVar7 = local_d4;
                        if (local_a0 == plVar18) goto LAB_00731528;
                        plVar12 = (long *)0x0;
                        lVar17 = *local_a0;
                        plVar1 = local_a0;
                        while (lVar10 != lVar17) {
                          if (lVar17 == -2) {
                            plVar12 = plVar1;
                          }
                          plVar1 = plVar1 + 1;
                          if (plVar18 == plVar1) {
                            if (plVar12 == (long *)0x0) goto LAB_00731528;
                            *plVar12 = lVar10;
                            local_88 = local_88 + -1;
                            goto LAB_0073129c;
                          }
                          lVar17 = *plVar1;
                        }
                        uVar7 = 0;
                        plVar12 = plVar1;
                      } while( true );
                    }
                  }
                }
              }
            }
          }
        }
        FUN_00ec4f80(lVar22);
        puVar9 = (undefined8 *)FUN_00ed90f4();
        lVar23 = FUN_00efcee8(lVar22,"function_metadata",0x11);
        if ((lVar23 == 0) ||
           (lVar23 = *(long *)(*(long *)(lVar23 + (ulong)*(uint *)(lVar23 + 8) * -8) + 0x10),
           lVar23 == 0)) {
          uVar21 = **(undefined8 **)(lVar22 + 0x28);
          puVar13 = operator_new(0x18);
          *puVar13 = 0x20;
          puVar13[1] = 1;
          *(undefined2 *)(puVar13 + 2) = 0;
          *(undefined4 *)(puVar13 + 4) = 0;
          *(undefined8 *)(puVar13 + 8) = uVar21;
          *(undefined8 *)(puVar13 + 0x10) = 0;
          puVar14 = (undefined8 *)FUN_00ed90f4(uVar21);
          uVar15 = FUN_0102a4f4(*puVar14,0x80);
          *(undefined8 *)(puVar13 + 0x10) = uVar15;
          FUN_00edb2d0(uVar21,puVar13);
          local_a8 = puVar13;
          uVar15 = FUN_00ef5c94(uVar21,&local_a8,1,0,1);
          FUN_00efcc8c(lVar22,"function_metadata",0x11,uVar15);
          lVar23 = *(long *)(puVar13 + 0x10);
        }
        puVar16 = *(uint **)(lVar23 + 0x78);
        if (puVar16 == (uint *)0x0) {
          puVar16 = (uint *)FUN_0102a4f4(*puVar9,0x50);
          *(uint **)(lVar23 + 0x78) = puVar16;
        }
        *puVar16 = *puVar16 | 0x40000000;
      }
LAB_00731070:
      lVar24 = *(long *)(lVar24 + 8);
    } while (param_2 + 0x18 != lVar24);
    if (local_98 != local_a0) {
      free(local_98);
    }
  }
  return;
LAB_00731528:
  if (local_90 <= local_8c) goto LAB_00731288;
  *plVar18 = lVar10;
  plVar12 = local_a0 + local_8c;
  local_8c = local_8c + 1;
  goto LAB_0073129c;
}

