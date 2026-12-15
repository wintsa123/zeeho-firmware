// 功能：功能未能确认；函数体调用了 FUN_00386200、FUN_00366b60。
// rea decompile_all
// name: FUN_00366b60
// address: 0x366b60
// body: available
// range: 0x366b60-0x366e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366b60(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint local_28;
  uint local_24;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  *(undefined4 *)(param_1 + (ulong)param_2 * 4) = *(undefined4 *)(param_1 + 0x38);
  lVar2 = FUN_00386200();
  if ((lVar2 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    local_28 = 0;
    uVar8 = (ulong)param_2;
    do {
      lVar2 = *(long *)(*(long *)(param_1 + 0x20) + (ulong)local_28 * 8);
      *(undefined4 *)(lVar2 + uVar8 * 4) = *(undefined4 *)(lVar2 + 0x38);
      lVar3 = FUN_00386200();
      if ((lVar3 != 0) && (*(int *)(lVar2 + 0x18) != 0)) {
        local_24 = 0;
        do {
          lVar3 = *(long *)(*(long *)(lVar2 + 0x20) + (ulong)local_24 * 8);
          *(undefined4 *)(lVar3 + uVar8 * 4) = *(undefined4 *)(lVar3 + 0x38);
          lVar4 = FUN_00386200();
          if ((lVar4 != 0) && (*(int *)(lVar3 + 0x18) != 0)) {
            local_18 = 0;
            do {
              lVar4 = *(long *)(*(long *)(lVar3 + 0x20) + (ulong)local_18 * 8);
              *(undefined4 *)(lVar4 + uVar8 * 4) = *(undefined4 *)(lVar4 + 0x38);
              lVar5 = FUN_00386200();
              if ((lVar5 != 0) && (*(int *)(lVar4 + 0x18) != 0)) {
                local_14 = 0;
                do {
                  lVar13 = *(long *)(*(long *)(lVar4 + 0x20) + (ulong)local_14 * 8);
                  *(undefined4 *)(lVar13 + uVar8 * 4) = *(undefined4 *)(lVar13 + 0x38);
                  lVar5 = FUN_00386200(lVar13);
                  if ((lVar5 != 0) && (*(int *)(lVar13 + 0x18) != 0)) {
                    local_10 = 0;
                    do {
                      lVar14 = *(long *)(*(long *)(lVar13 + 0x20) + (ulong)local_10 * 8);
                      *(undefined4 *)(lVar14 + uVar8 * 4) = *(undefined4 *)(lVar14 + 0x38);
                      lVar5 = FUN_00386200(lVar14);
                      if ((lVar5 != 0) && (*(int *)(lVar14 + 0x18) != 0)) {
                        local_c = 0;
                        do {
                          lVar10 = *(long *)(*(long *)(lVar14 + 0x20) + (ulong)local_c * 8);
                          *(undefined4 *)(lVar10 + uVar8 * 4) = *(undefined4 *)(lVar10 + 0x38);
                          lVar5 = FUN_00386200(lVar10);
                          if ((lVar5 != 0) && (*(int *)(lVar10 + 0x18) != 0)) {
                            uVar9 = 0;
                            do {
                              lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + uVar9 * 8);
                              *(undefined4 *)(lVar7 + uVar8 * 4) = *(undefined4 *)(lVar7 + 0x38);
                              lVar5 = FUN_00386200(lVar7);
                              if ((lVar5 != 0) && (*(int *)(lVar7 + 0x18) != 0)) {
                                uVar6 = 0;
                                do {
                                  lVar12 = *(long *)(*(long *)(lVar7 + 0x20) + uVar6 * 8);
                                  *(undefined4 *)(lVar12 + uVar8 * 4) =
                                       *(undefined4 *)(lVar12 + 0x38);
                                  lVar5 = FUN_00386200(lVar12);
                                  if ((lVar5 != 0) && (*(int *)(lVar12 + 0x18) != 0)) {
                                    uVar11 = 0;
                                    do {
                                      lVar5 = uVar11 * 8;
                                      uVar1 = (int)uVar11 + 1;
                                      uVar11 = (ulong)uVar1;
                                      FUN_00366b60(*(undefined8 *)(*(long *)(lVar12 + 0x20) + lVar5)
                                                   ,param_2);
                                    } while (uVar1 < *(uint *)(lVar12 + 0x18));
                                  }
                                  uVar1 = (int)uVar6 + 1;
                                  uVar6 = (ulong)uVar1;
                                } while (uVar1 < *(uint *)(lVar7 + 0x18));
                              }
                              uVar1 = (int)uVar9 + 1;
                              uVar9 = (ulong)uVar1;
                            } while (uVar1 < *(uint *)(lVar10 + 0x18));
                          }
                          local_c = local_c + 1;
                        } while (local_c < *(uint *)(lVar14 + 0x18));
                      }
                      local_10 = local_10 + 1;
                    } while (local_10 < *(uint *)(lVar13 + 0x18));
                  }
                  local_14 = local_14 + 1;
                } while (local_14 < *(uint *)(lVar4 + 0x18));
              }
              local_18 = local_18 + 1;
            } while (local_18 < *(uint *)(lVar3 + 0x18));
          }
          local_24 = local_24 + 1;
        } while (local_24 < *(uint *)(lVar2 + 0x18));
      }
      local_28 = local_28 + 1;
    } while (local_28 < *(uint *)(param_1 + 0x18));
  }
  return;
}

