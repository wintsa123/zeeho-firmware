// 功能：功能未能确认；可见将 param_2 写入 lVar22 偏移 8 处的操作。
// rea decompile_all
// name: FUN_004c32e0
// address: 0x4c32e0
// body: available
// range: 0x4c32e0-0x4c39ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c32e0(long param_1,long param_2,ulong param_3,ulong param_4,undefined1 *param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  long local_88;
  long local_70;
  long local_60;
  
  lVar22 = param_2 + 4;
  uVar28 = param_4 & 0x1f;
  uVar23 = (uint)(param_4 >> 5) & 0x7ffffff;
  if (*(uint *)(lVar22 + uVar28) != uVar23) {
    uVar26 = param_3 & 0x1f;
    uVar1 = (uint)(param_3 >> 5) & 0x7ffffff;
    if (*(uint *)(lVar22 + uVar26) != uVar1) {
      *(uint *)(lVar22 + uVar26) = uVar1;
      local_70 = *(long *)(param_2 + 0x28);
      if (local_70 != 0) {
        do {
          lVar3 = *(long *)(local_70 + 0x10);
          lVar21 = lVar3 + 4;
          if (uVar23 != *(uint *)(lVar21 + uVar28)) {
            if (uVar1 == *(uint *)(lVar21 + uVar26)) {
              if (param_5 != (undefined1 *)0x0) {
                *param_5 = 1;
              }
            }
            else {
              *(uint *)(lVar21 + uVar26) = uVar1;
              for (lVar4 = *(long *)(lVar3 + 0x28); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x20)) {
                lVar5 = *(long *)(lVar4 + 0x10);
                lVar20 = lVar5 + 4;
                if (uVar23 != *(uint *)(lVar20 + uVar28)) {
                  if (uVar1 != *(uint *)(lVar20 + uVar26)) {
                    *(uint *)(lVar20 + uVar26) = uVar1;
                    local_60 = *(long *)(lVar5 + 0x28);
joined_r0x004c340c:
                    if (local_60 != 0) {
                      do {
                        lVar6 = *(long *)(local_60 + 0x10);
                        lVar19 = lVar6 + 4;
                        if (uVar23 != *(uint *)(lVar19 + uVar28)) {
                          if (uVar1 == *(uint *)(lVar19 + uVar26)) {
                            if (param_5 != (undefined1 *)0x0) goto code_r0x004c3954;
                          }
                          else {
                            *(uint *)(lVar19 + uVar26) = uVar1;
                            for (lVar7 = *(long *)(lVar6 + 0x28); lVar7 != 0;
                                lVar7 = *(long *)(lVar7 + 0x20)) {
                              lVar8 = *(long *)(lVar7 + 0x10);
                              lVar18 = lVar8 + 4;
                              if (uVar23 != *(uint *)(lVar18 + uVar28)) {
                                if (uVar1 == *(uint *)(lVar18 + uVar26)) {
                                  if (param_5 != (undefined1 *)0x0) {
                                    *param_5 = 1;
                                  }
                                }
                                else {
                                  *(uint *)(lVar18 + uVar26) = uVar1;
                                  local_88 = *(long *)(lVar8 + 0x28);
                                  if (local_88 != 0) {
                                    do {
                                      lVar9 = *(long *)(local_88 + 0x10);
                                      lVar17 = lVar9 + 4;
                                      if (uVar23 != *(uint *)(lVar17 + uVar28)) {
                                        if (uVar1 == *(uint *)(lVar17 + uVar26)) {
                                          if (param_5 != (undefined1 *)0x0) {
                                            *param_5 = 1;
                                          }
                                        }
                                        else {
                                          *(uint *)(lVar17 + uVar26) = uVar1;
                                          for (lVar10 = *(long *)(lVar9 + 0x28); lVar10 != 0;
                                              lVar10 = *(long *)(lVar10 + 0x20)) {
                                            lVar11 = *(long *)(lVar10 + 0x10);
                                            lVar16 = lVar11 + 4;
                                            if (uVar23 != *(uint *)(lVar16 + uVar28)) {
                                              if (uVar1 == *(uint *)(lVar16 + uVar26)) {
                                                if (param_5 != (undefined1 *)0x0) {
                                                  *param_5 = 1;
                                                }
                                              }
                                              else {
                                                *(uint *)(lVar16 + uVar26) = uVar1;
                                                for (lVar12 = *(long *)(lVar11 + 0x28); lVar12 != 0;
                                                    lVar12 = *(long *)(lVar12 + 0x20)) {
                                                  lVar13 = *(long *)(lVar12 + 0x10);
                                                  lVar15 = lVar13 + 4;
                                                  if (uVar23 != *(uint *)(lVar15 + uVar28)) {
                                                    if (uVar1 != *(uint *)(lVar15 + uVar26)) {
                                                      *(uint *)(lVar15 + uVar26) = uVar1;
                                                      lVar24 = *(long *)(lVar13 + 0x28);
joined_r0x004c35a8:
                                                      if (lVar24 != 0) {
                                                        do {
                                                          lVar25 = *(long *)(lVar24 + 0x10);
                                                          lVar14 = lVar25 + 4;
                                                          if (uVar23 != *(uint *)(lVar14 + uVar28))
                                                          {
                                                            if (uVar1 == *(uint *)(lVar14 + uVar26))
                                                            {
                                                              if (param_5 != (undefined1 *)0x0)
                                                              goto code_r0x004c38fc;
                                                            }
                                                            else {
                                                              *(uint *)(lVar14 + uVar26) = uVar1;
                                                              for (lVar27 = *(long *)(lVar25 + 0x28)
                                                                  ; lVar27 != 0;
                                                                  lVar27 = *(long *)(lVar27 + 0x20))
                                                              {
                                                                iVar2 = FUN_004c32e0(param_1,*(
                                                  undefined8 *)(lVar27 + 0x10),param_3 & 0xffffffff,
                                                  param_4 & 0xffffffff,param_5);
                                                  if (iVar2 == 0) {
                                                    return 0;
                                                  }
                                                  }
                                                  if (uVar23 != *(uint *)(lVar14 + uVar28)) {
                                                    *(uint *)(lVar14 + uVar28) = uVar23;
                                                  }
                                                  lVar14 = FUN_003d5480(*(undefined8 *)
                                                                         (param_1 + 0x58),0x10);
                                                  if (lVar14 == 0) {
                                                    return 0;
                                                  }
                                                  *(long *)(lVar14 + 8) = lVar25;
                                                  FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,
                                                               lVar14);
                                                  }
                                                  }
                                                  lVar24 = *(long *)(lVar24 + 0x20);
                                                  if (lVar24 == 0) break;
                                                  } while( true );
                                                  }
                                                  if (uVar23 != *(uint *)(lVar15 + uVar28)) {
                                                    *(uint *)(lVar15 + uVar28) = uVar23;
                                                  }
                                                  lVar15 = FUN_003d5480(*(undefined8 *)
                                                                         (param_1 + 0x58),0x10);
                                                  if (lVar15 == 0) {
                                                    return 0;
                                                  }
                                                  *(long *)(lVar15 + 8) = lVar13;
                                                  FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,
                                                               lVar15);
                                                  goto LAB_004c36b0;
                                                  }
                                                  if (param_5 != (undefined1 *)0x0) {
                                                    *param_5 = 1;
                                                  }
                                                  }
LAB_004c36b0:
                                                }
                                                if (uVar23 != *(uint *)(lVar16 + uVar28)) {
                                                  *(uint *)(lVar16 + uVar28) = uVar23;
                                                }
                                                lVar16 = FUN_003d5480(*(undefined8 *)
                                                                       (param_1 + 0x58),0x10);
                                                if (lVar16 == 0) {
                                                  return 0;
                                                }
                                                *(long *)(lVar16 + 8) = lVar11;
                                                FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,
                                                             lVar16);
                                              }
                                            }
                                          }
                                          if (uVar23 != *(uint *)(lVar17 + uVar28)) {
                                            *(uint *)(lVar17 + uVar28) = uVar23;
                                          }
                                          lVar17 = FUN_003d5480(*(undefined8 *)(param_1 + 0x58),0x10
                                                               );
                                          if (lVar17 == 0) {
                                            return 0;
                                          }
                                          *(long *)(lVar17 + 8) = lVar9;
                                          FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,lVar17);
                                        }
                                      }
                                      local_88 = *(long *)(local_88 + 0x20);
                                    } while (local_88 != 0);
                                  }
                                  if (uVar23 != *(uint *)(lVar18 + uVar28)) {
                                    *(uint *)(lVar18 + uVar28) = uVar23;
                                  }
                                  lVar18 = FUN_003d5480(*(undefined8 *)(param_1 + 0x58),0x10);
                                  if (lVar18 == 0) {
                                    return 0;
                                  }
                                  *(long *)(lVar18 + 8) = lVar8;
                                  FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,lVar18);
                                }
                              }
                            }
                            if (uVar23 != *(uint *)(lVar19 + uVar28)) {
                              *(uint *)(lVar19 + uVar28) = uVar23;
                            }
                            lVar19 = FUN_003d5480(*(undefined8 *)(param_1 + 0x58),0x10);
                            if (lVar19 == 0) {
                              return 0;
                            }
                            *(long *)(lVar19 + 8) = lVar6;
                            FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,lVar19);
                          }
                        }
                        local_60 = *(long *)(local_60 + 0x20);
                        if (local_60 == 0) break;
                      } while( true );
                    }
                    if (uVar23 != *(uint *)(lVar20 + uVar28)) {
                      *(uint *)(lVar20 + uVar28) = uVar23;
                    }
                    lVar20 = FUN_003d5480(*(undefined8 *)(param_1 + 0x58),0x10);
                    if (lVar20 == 0) {
                      return 0;
                    }
                    *(long *)(lVar20 + 8) = lVar5;
                    FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,lVar20);
                    goto LAB_004c384c;
                  }
                  if (param_5 != (undefined1 *)0x0) {
                    *param_5 = 1;
                  }
                }
LAB_004c384c:
              }
              if (uVar23 != *(uint *)(lVar21 + uVar28)) {
                *(uint *)(lVar21 + uVar28) = uVar23;
              }
              lVar21 = FUN_003d5480(*(undefined8 *)(param_1 + 0x58),0x10);
              if (lVar21 == 0) {
                return 0;
              }
              *(long *)(lVar21 + 8) = lVar3;
              FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,lVar21);
            }
          }
          local_70 = *(long *)(local_70 + 0x20);
        } while (local_70 != 0);
      }
      if (uVar23 != *(uint *)(lVar22 + uVar28)) {
        *(uint *)(lVar22 + uVar28) = uVar23;
      }
      lVar22 = FUN_003d5480(*(undefined8 *)(param_1 + 0x58),0x10);
      if (lVar22 == 0) {
        return 0;
      }
      *(long *)(lVar22 + 8) = param_2;
      FUN_003d54a0(*(long *)(param_1 + 0x88) + 0x290,lVar22);
      return 1;
    }
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 1;
      return 1;
    }
  }
  return 1;
code_r0x004c3954:
  *param_5 = 1;
  local_60 = *(long *)(local_60 + 0x20);
  goto joined_r0x004c340c;
code_r0x004c38fc:
  *param_5 = 1;
  lVar24 = *(long *)(lVar24 + 0x20);
  goto joined_r0x004c35a8;
}

