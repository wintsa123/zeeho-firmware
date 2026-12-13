// 功能：功能未能确认；函数体调用了 FUN_003f4640、FUN_003f47a0。
// rea decompile_all
// name: FUN_003f47a0
// address: 0x3f47a0
// body: available
// range: 0x3f47a0-0x3f4b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003f47a0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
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
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  
  lVar3 = FUN_003f4640();
  if (lVar3 == 0) {
LAB_003f4a04:
    lVar3 = 0;
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x14);
    if (uVar2 != 0) {
      local_8c = 0;
      do {
        lVar13 = *(long *)(*(long *)(param_2 + 0x18) + (ulong)local_8c * 8);
        if (lVar13 != 0) {
          lVar4 = FUN_003f4640(param_1);
          if (lVar4 == 0) goto LAB_003f4a04;
          uVar2 = *(uint *)(lVar13 + 0x14);
          if (uVar2 != 0) {
            local_88 = 0;
            do {
              lVar14 = *(long *)(*(long *)(lVar13 + 0x18) + (ulong)local_88 * 8);
              if (lVar14 != 0) {
                lVar5 = FUN_003f4640(param_1);
                if (lVar5 == 0) goto LAB_003f4a04;
                uVar2 = *(uint *)(lVar14 + 0x14);
                if (uVar2 != 0) {
                  local_84 = 0;
                  do {
                    lVar15 = *(long *)(*(long *)(lVar14 + 0x18) + (ulong)local_84 * 8);
                    if (lVar15 != 0) {
                      lVar6 = FUN_003f4640(param_1);
                      if (lVar6 == 0) goto LAB_003f4a04;
                      uVar2 = *(uint *)(lVar15 + 0x14);
                      if (uVar2 != 0) {
                        local_80 = 0;
                        do {
                          lVar16 = *(long *)(*(long *)(lVar15 + 0x18) + (ulong)local_80 * 8);
                          if (lVar16 != 0) {
                            lVar7 = FUN_003f4640(param_1);
                            if (lVar7 == 0) goto LAB_003f4a04;
                            uVar2 = *(uint *)(lVar16 + 0x14);
                            if (uVar2 != 0) {
                              local_7c = 0;
                              do {
                                lVar17 = *(long *)(*(long *)(lVar16 + 0x18) + (ulong)local_7c * 8);
                                if (lVar17 != 0) {
                                  lVar8 = FUN_003f4640(param_1);
                                  if (lVar8 == 0) goto LAB_003f4a04;
                                  uVar2 = *(uint *)(lVar17 + 0x14);
                                  if (uVar2 != 0) {
                                    local_90 = 0;
                                    do {
                                      lVar9 = *(long *)(*(long *)(lVar17 + 0x18) +
                                                       (ulong)local_90 * 8);
                                      if (lVar9 != 0) {
                                        lVar10 = FUN_003f4640(param_1,lVar9);
                                        if (lVar10 == 0) goto LAB_003f4a04;
                                        uVar2 = *(uint *)(lVar9 + 0x14);
                                        if (uVar2 != 0) {
                                          uVar22 = 0;
                                          do {
                                            lVar21 = *(long *)(*(long *)(lVar9 + 0x18) + uVar22 * 8)
                                            ;
                                            if (lVar21 != 0) {
                                              lVar11 = FUN_003f4640(param_1,lVar21);
                                              if (lVar11 == 0) goto LAB_003f4a04;
                                              uVar2 = *(uint *)(lVar21 + 0x14);
                                              if (uVar2 != 0) {
                                                uVar20 = 0;
                                                do {
                                                  lVar23 = *(long *)(*(long *)(lVar21 + 0x18) +
                                                                    uVar20 * 8);
                                                  if (lVar23 != 0) {
                                                    lVar12 = FUN_003f4640(param_1,lVar23);
                                                    if (lVar12 == 0) goto LAB_003f4a04;
                                                    uVar2 = *(uint *)(lVar23 + 0x14);
                                                    if (uVar2 != 0) {
                                                      uVar19 = 0;
                                                      do {
                                                        lVar18 = *(long *)(*(long *)(lVar23 + 0x18)
                                                                          + uVar19 * 8);
                                                        uVar1 = (int)uVar19 + 1;
                                                        if (lVar18 != 0) {
                                                          lVar18 = FUN_003f47a0(param_1,lVar18);
                                                          if (lVar18 == 0) goto LAB_003f4a04;
                                                          *(long *)(*(long *)(lVar12 + 0x18) +
                                                                   uVar19 * 8) = lVar18;
                                                          uVar2 = *(uint *)(lVar23 + 0x14);
                                                        }
                                                        uVar19 = (ulong)uVar1;
                                                      } while (uVar1 < uVar2);
                                                    }
                                                    *(long *)(*(long *)(lVar11 + 0x18) + uVar20 * 8)
                                                         = lVar12;
                                                    uVar2 = *(uint *)(lVar21 + 0x14);
                                                  }
                                                  uVar1 = (int)uVar20 + 1;
                                                  uVar20 = (ulong)uVar1;
                                                } while (uVar1 < uVar2);
                                              }
                                              *(long *)(*(long *)(lVar10 + 0x18) + uVar22 * 8) =
                                                   lVar11;
                                              uVar2 = *(uint *)(lVar9 + 0x14);
                                            }
                                            uVar1 = (int)uVar22 + 1;
                                            uVar22 = (ulong)uVar1;
                                          } while (uVar1 < uVar2);
                                        }
                                        *(long *)(*(long *)(lVar8 + 0x18) + (ulong)local_90 * 8) =
                                             lVar10;
                                        uVar2 = *(uint *)(lVar17 + 0x14);
                                      }
                                      local_90 = local_90 + 1;
                                    } while (local_90 < uVar2);
                                  }
                                  *(long *)(*(long *)(lVar7 + 0x18) + (ulong)local_7c * 8) = lVar8;
                                  uVar2 = *(uint *)(lVar16 + 0x14);
                                }
                                local_7c = local_7c + 1;
                              } while (local_7c < uVar2);
                            }
                            *(long *)(*(long *)(lVar6 + 0x18) + (ulong)local_80 * 8) = lVar7;
                            uVar2 = *(uint *)(lVar15 + 0x14);
                          }
                          local_80 = local_80 + 1;
                        } while (local_80 < uVar2);
                      }
                      *(long *)(*(long *)(lVar5 + 0x18) + (ulong)local_84 * 8) = lVar6;
                      uVar2 = *(uint *)(lVar14 + 0x14);
                    }
                    local_84 = local_84 + 1;
                  } while (local_84 < uVar2);
                }
                *(long *)(*(long *)(lVar4 + 0x18) + (ulong)local_88 * 8) = lVar5;
                uVar2 = *(uint *)(lVar13 + 0x14);
              }
              local_88 = local_88 + 1;
            } while (local_88 < uVar2);
          }
          *(long *)(*(long *)(lVar3 + 0x18) + (ulong)local_8c * 8) = lVar4;
          uVar2 = *(uint *)(param_2 + 0x14);
        }
        local_8c = local_8c + 1;
      } while (local_8c < uVar2);
    }
  }
  return lVar3;
}

