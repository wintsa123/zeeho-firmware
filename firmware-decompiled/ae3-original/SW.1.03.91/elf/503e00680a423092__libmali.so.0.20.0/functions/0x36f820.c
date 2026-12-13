// 功能：功能未能确认；函数体调用了 FUN_0036f820。
// rea decompile_all
// name: FUN_0036f820
// address: 0x36f820
// body: available
// range: 0x36f820-0x36fd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036f820(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long local_30;
  long local_28;
  long local_20;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  local_20 = param_1;
  if (iVar2 == 8) {
    uVar6 = *(undefined4 *)(param_1 + 0x8c);
    local_20 = param_1;
    do {
      lVar3 = *(long *)(local_20 + 0x18);
      *(undefined4 *)(lVar3 + 0x8c) = uVar6;
      iVar2 = *(int *)(lVar3 + 0x3c);
      *(undefined1 *)(lVar3 + 0x92) = *(undefined1 *)(local_20 + 0x92);
      local_20 = lVar3;
    } while (iVar2 == 8);
  }
  if ((iVar2 == 6) && (*(int *)(local_20 + 0x18) != 0)) {
    local_14 = 0;
    do {
      uVar6 = *(undefined4 *)(local_20 + 0x8c);
      local_30 = *(long *)(*(long *)(local_20 + 0x20) + (ulong)local_14 * 8);
      *(undefined4 *)(local_30 + 0x8c) = uVar6;
      iVar2 = *(int *)(local_30 + 0x3c);
      *(undefined1 *)(local_30 + 0x92) = *(undefined1 *)(local_20 + 0x92);
      if (iVar2 == 8) {
        do {
          lVar3 = *(long *)(local_30 + 0x18);
          *(undefined4 *)(lVar3 + 0x8c) = uVar6;
          iVar2 = *(int *)(lVar3 + 0x3c);
          *(undefined1 *)(lVar3 + 0x92) = *(undefined1 *)(local_30 + 0x92);
          local_30 = lVar3;
        } while (iVar2 == 8);
      }
      if ((iVar2 == 6) && (*(int *)(local_30 + 0x18) != 0)) {
        local_10 = 0;
        while( true ) {
          local_28 = *(long *)(*(long *)(local_30 + 0x20) + (ulong)local_10 * 8);
          *(undefined4 *)(local_28 + 0x8c) = uVar6;
          iVar2 = *(int *)(local_28 + 0x3c);
          *(undefined1 *)(local_28 + 0x92) = *(undefined1 *)(local_30 + 0x92);
          if (iVar2 == 8) {
            do {
              lVar3 = *(long *)(local_28 + 0x18);
              *(undefined4 *)(lVar3 + 0x8c) = uVar6;
              iVar2 = *(int *)(lVar3 + 0x3c);
              *(undefined1 *)(lVar3 + 0x92) = *(undefined1 *)(local_28 + 0x92);
              local_28 = lVar3;
            } while (iVar2 == 8);
          }
          if ((iVar2 == 6) && (*(int *)(local_28 + 0x18) != 0)) {
            local_c = 0;
            while( true ) {
              lVar3 = *(long *)(*(long *)(local_28 + 0x20) + (ulong)local_c * 8);
              *(undefined4 *)(lVar3 + 0x8c) = uVar6;
              iVar2 = *(int *)(lVar3 + 0x3c);
              *(undefined1 *)(lVar3 + 0x92) = *(undefined1 *)(local_28 + 0x92);
              while (iVar2 == 8) {
                lVar13 = *(long *)(lVar3 + 0x18);
                *(undefined4 *)(lVar13 + 0x8c) = uVar6;
                iVar2 = *(int *)(lVar13 + 0x3c);
                *(undefined1 *)(lVar13 + 0x92) = *(undefined1 *)(lVar3 + 0x92);
                lVar3 = lVar13;
              }
              if ((iVar2 == 6) && (*(int *)(lVar3 + 0x18) != 0)) {
                local_8 = 0;
                while( true ) {
                  lVar4 = *(long *)(*(long *)(lVar3 + 0x20) + (ulong)local_8 * 8);
                  *(undefined4 *)(lVar4 + 0x8c) = uVar6;
                  iVar2 = *(int *)(lVar4 + 0x3c);
                  *(undefined1 *)(lVar4 + 0x92) = *(undefined1 *)(lVar3 + 0x92);
                  lVar13 = lVar4;
                  if (iVar2 == 8) {
                    do {
                      lVar4 = *(long *)(lVar13 + 0x18);
                      *(undefined4 *)(lVar4 + 0x8c) = uVar6;
                      iVar2 = *(int *)(lVar4 + 0x3c);
                      *(undefined1 *)(lVar4 + 0x92) = *(undefined1 *)(lVar13 + 0x92);
                      lVar13 = lVar4;
                    } while (iVar2 == 8);
                  }
                  if ((iVar2 == 6) && (*(int *)(lVar4 + 0x18) != 0)) {
                    local_4 = 0;
                    while( true ) {
                      lVar5 = *(long *)(*(long *)(lVar4 + 0x20) + (ulong)local_4 * 8);
                      *(undefined4 *)(lVar5 + 0x8c) = uVar6;
                      iVar2 = *(int *)(lVar5 + 0x3c);
                      *(undefined1 *)(lVar5 + 0x92) = *(undefined1 *)(lVar4 + 0x92);
                      lVar13 = lVar5;
                      if (iVar2 == 8) {
                        do {
                          lVar5 = *(long *)(lVar13 + 0x18);
                          *(undefined4 *)(lVar5 + 0x8c) = uVar6;
                          iVar2 = *(int *)(lVar5 + 0x3c);
                          *(undefined1 *)(lVar5 + 0x92) = *(undefined1 *)(lVar13 + 0x92);
                          lVar13 = lVar5;
                        } while (iVar2 == 8);
                      }
                      if ((iVar2 == 6) && (*(int *)(lVar5 + 0x18) != 0)) {
                        uVar10 = 0;
                        lVar13 = **(long **)(lVar5 + 0x20);
                        *(undefined4 *)(lVar13 + 0x8c) = uVar6;
                        iVar2 = *(int *)(lVar13 + 0x3c);
                        *(undefined1 *)(lVar13 + 0x92) = *(undefined1 *)(lVar5 + 0x92);
                        while( true ) {
                          while (iVar2 == 8) {
                            lVar7 = *(long *)(lVar13 + 0x18);
                            *(undefined4 *)(lVar7 + 0x8c) = uVar6;
                            iVar2 = *(int *)(lVar7 + 0x3c);
                            *(undefined1 *)(lVar7 + 0x92) = *(undefined1 *)(lVar13 + 0x92);
                            lVar13 = lVar7;
                          }
                          if ((iVar2 == 6) && (*(int *)(lVar13 + 0x18) != 0)) {
                            uVar9 = 0;
                            lVar7 = **(long **)(lVar13 + 0x20);
                            *(undefined4 *)(lVar7 + 0x8c) = uVar6;
                            iVar2 = *(int *)(lVar7 + 0x3c);
                            *(undefined1 *)(lVar7 + 0x92) = *(undefined1 *)(lVar13 + 0x92);
                            while( true ) {
                              while (iVar2 == 8) {
                                lVar14 = *(long *)(lVar7 + 0x18);
                                *(undefined4 *)(lVar14 + 0x8c) = uVar6;
                                iVar2 = *(int *)(lVar14 + 0x3c);
                                *(undefined1 *)(lVar14 + 0x92) = *(undefined1 *)(lVar7 + 0x92);
                                lVar7 = lVar14;
                              }
                              if ((iVar2 == 6) && (*(int *)(lVar7 + 0x18) != 0)) {
                                uVar8 = 0;
                                lVar14 = **(long **)(lVar7 + 0x20);
                                *(undefined4 *)(lVar14 + 0x8c) = uVar6;
                                iVar2 = *(int *)(lVar14 + 0x3c);
                                *(undefined1 *)(lVar14 + 0x92) = *(undefined1 *)(lVar7 + 0x92);
                                while( true ) {
                                  while (iVar2 == 8) {
                                    lVar12 = *(long *)(lVar14 + 0x18);
                                    *(undefined4 *)(lVar12 + 0x8c) = uVar6;
                                    iVar2 = *(int *)(lVar12 + 0x3c);
                                    *(undefined1 *)(lVar12 + 0x92) = *(undefined1 *)(lVar14 + 0x92);
                                    lVar14 = lVar12;
                                  }
                                  if ((iVar2 == 6) && (*(int *)(lVar14 + 0x18) != 0)) {
                                    uVar11 = 0;
                                    while( true ) {
                                      lVar12 = *(long *)(*(long *)(lVar14 + 0x20) + uVar11 * 8);
                                      uVar1 = (int)uVar11 + 1;
                                      uVar11 = (ulong)uVar1;
                                      *(undefined4 *)(lVar12 + 0x8c) = uVar6;
                                      *(undefined1 *)(lVar12 + 0x92) =
                                           *(undefined1 *)(lVar14 + 0x92);
                                      FUN_0036f820(lVar12);
                                      if (*(uint *)(lVar14 + 0x18) <= uVar1) break;
                                      uVar6 = *(undefined4 *)(lVar14 + 0x8c);
                                    }
                                  }
                                  uVar8 = uVar8 + 1;
                                  if (*(uint *)(lVar7 + 0x18) <= uVar8) break;
                                  uVar6 = *(undefined4 *)(lVar7 + 0x8c);
                                  lVar14 = *(long *)(*(long *)(lVar7 + 0x20) + (ulong)uVar8 * 8);
                                  *(undefined4 *)(lVar14 + 0x8c) = uVar6;
                                  iVar2 = *(int *)(lVar14 + 0x3c);
                                  *(undefined1 *)(lVar14 + 0x92) = *(undefined1 *)(lVar7 + 0x92);
                                }
                              }
                              uVar9 = uVar9 + 1;
                              if (*(uint *)(lVar13 + 0x18) <= uVar9) break;
                              uVar6 = *(undefined4 *)(lVar13 + 0x8c);
                              lVar7 = *(long *)(*(long *)(lVar13 + 0x20) + (ulong)uVar9 * 8);
                              *(undefined4 *)(lVar7 + 0x8c) = uVar6;
                              iVar2 = *(int *)(lVar7 + 0x3c);
                              *(undefined1 *)(lVar7 + 0x92) = *(undefined1 *)(lVar13 + 0x92);
                            }
                          }
                          uVar10 = uVar10 + 1;
                          if (*(uint *)(lVar5 + 0x18) <= uVar10) break;
                          uVar6 = *(undefined4 *)(lVar5 + 0x8c);
                          lVar13 = *(long *)(*(long *)(lVar5 + 0x20) + (ulong)uVar10 * 8);
                          *(undefined4 *)(lVar13 + 0x8c) = uVar6;
                          iVar2 = *(int *)(lVar13 + 0x3c);
                          *(undefined1 *)(lVar13 + 0x92) = *(undefined1 *)(lVar5 + 0x92);
                        }
                      }
                      local_4 = local_4 + 1;
                      if (*(uint *)(lVar4 + 0x18) <= local_4) break;
                      uVar6 = *(undefined4 *)(lVar4 + 0x8c);
                    }
                  }
                  local_8 = local_8 + 1;
                  if (*(uint *)(lVar3 + 0x18) <= local_8) break;
                  uVar6 = *(undefined4 *)(lVar3 + 0x8c);
                }
              }
              local_c = local_c + 1;
              if (*(uint *)(local_28 + 0x18) <= local_c) break;
              uVar6 = *(undefined4 *)(local_28 + 0x8c);
            }
          }
          local_10 = local_10 + 1;
          if (*(uint *)(local_30 + 0x18) <= local_10) break;
          uVar6 = *(undefined4 *)(local_30 + 0x8c);
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(local_20 + 0x18));
  }
  return;
}

