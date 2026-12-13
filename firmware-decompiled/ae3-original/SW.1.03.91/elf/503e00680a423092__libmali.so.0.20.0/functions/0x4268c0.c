// 功能：功能未能确认；函数体调用了 FUN_003f5d00、FUN_004268c0。
// rea decompile_all
// name: FUN_004268c0
// address: 0x4268c0
// body: available
// range: 0x4268c0-0x426de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_004268c0(ushort *param_1)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ulong uVar7;
  ushort *puVar8;
  ulong uVar9;
  ushort *puVar10;
  ulong uVar11;
  ushort *puVar12;
  ulong uVar13;
  ushort *puVar14;
  ulong uVar15;
  ushort *puVar16;
  uint local_38;
  uint local_34;
  uint local_20;
  uint local_1c;
  
  cVar3 = FUN_003f5d00();
  if (cVar3 == '\0') {
    if ((*param_1 & 0x1ff) == 0x26) {
      return *(byte *)(*(long *)(param_1 + 0x1c) + 0x139) >> 7;
    }
    if ((*param_1 & 0xe0) != 0x20) {
      return 0;
    }
    if (*(int *)(param_1 + 10) != 0) {
      local_1c = 0;
      do {
        while( true ) {
          puVar4 = *(ushort **)(*(long *)(param_1 + 0xc) + (ulong)local_1c * 8);
          cVar3 = FUN_003f5d00();
          if (cVar3 == '\0') break;
LAB_0042693c:
          local_1c = local_1c + 1;
          if (*(uint *)(param_1 + 10) <= local_1c) {
            return 1;
          }
        }
        if ((*puVar4 & 0x1ff) == 0x26) {
          if (-1 < *(char *)(*(long *)(puVar4 + 0x1c) + 0x139)) {
            return 0;
          }
          goto LAB_0042693c;
        }
        if ((*puVar4 & 0xe0) != 0x20) {
          return 0;
        }
        if (*(int *)(puVar4 + 10) == 0) goto LAB_0042693c;
        local_20 = 0;
        do {
          while( true ) {
            puVar5 = *(ushort **)(*(long *)(puVar4 + 0xc) + (ulong)local_20 * 8);
            cVar3 = FUN_003f5d00();
            if (cVar3 == '\0') break;
LAB_00426c68:
            local_20 = local_20 + 1;
            if (*(uint *)(puVar4 + 10) <= local_20) goto LAB_00426c84;
          }
          if ((*puVar5 & 0x1ff) != 0x26) {
            if ((*puVar5 & 0xe0) != 0x20) {
              return 0;
            }
            if (*(int *)(puVar5 + 10) != 0) {
              local_34 = 0;
              do {
                while( true ) {
                  puVar6 = *(ushort **)(*(long *)(puVar5 + 0xc) + (ulong)local_34 * 8);
                  cVar3 = FUN_003f5d00();
                  if (cVar3 == '\0') break;
LAB_00426c4c:
                  local_34 = local_34 + 1;
                  if (*(uint *)(puVar5 + 10) <= local_34) goto LAB_00426c68;
                }
                if ((*puVar6 & 0x1ff) != 0x26) {
                  if ((*puVar6 & 0xe0) != 0x20) {
                    return 0;
                  }
                  if (*(int *)(puVar6 + 10) != 0) {
                    local_38 = 0;
                    do {
                      while( true ) {
                        puVar14 = *(ushort **)(*(long *)(puVar6 + 0xc) + (ulong)local_38 * 8);
                        cVar3 = FUN_003f5d00(puVar14);
                        if (cVar3 == '\0') break;
LAB_00426c30:
                        local_38 = local_38 + 1;
                        if (*(uint *)(puVar6 + 10) <= local_38) goto LAB_00426c4c;
                      }
                      if ((*puVar14 & 0x1ff) != 0x26) {
                        if ((*puVar14 & 0xe0) != 0x20) {
                          return 0;
                        }
                        if (*(int *)(puVar14 + 10) != 0) {
                          uVar13 = 0;
                          do {
                            while( true ) {
                              puVar12 = *(ushort **)(*(long *)(puVar14 + 0xc) + uVar13 * 8);
                              cVar3 = FUN_003f5d00(puVar12);
                              if (cVar3 == '\0') break;
LAB_00426c20:
                              uVar2 = (int)uVar13 + 1;
                              uVar13 = (ulong)uVar2;
                              if (*(uint *)(puVar14 + 10) <= uVar2) goto LAB_00426c30;
                            }
                            if ((*puVar12 & 0x1ff) != 0x26) {
                              if ((*puVar12 & 0xe0) != 0x20) {
                                return 0;
                              }
                              if (*(int *)(puVar12 + 10) != 0) {
                                uVar11 = 0;
                                do {
                                  while( true ) {
                                    puVar10 = *(ushort **)(*(long *)(puVar12 + 0xc) + uVar11 * 8);
                                    cVar3 = FUN_003f5d00(puVar10);
                                    if (cVar3 == '\0') break;
LAB_00426c10:
                                    uVar2 = (int)uVar11 + 1;
                                    uVar11 = (ulong)uVar2;
                                    if (*(uint *)(puVar12 + 10) <= uVar2) goto LAB_00426c20;
                                  }
                                  if ((*puVar10 & 0x1ff) != 0x26) {
                                    if ((*puVar10 & 0xe0) != 0x20) {
                                      return 0;
                                    }
                                    if (*(int *)(puVar10 + 10) != 0) {
                                      uVar9 = 0;
                                      do {
                                        while( true ) {
                                          puVar8 = *(ushort **)
                                                    (*(long *)(puVar10 + 0xc) + uVar9 * 8);
                                          cVar3 = FUN_003f5d00(puVar8);
                                          if (cVar3 == '\0') break;
LAB_00426c00:
                                          uVar2 = (int)uVar9 + 1;
                                          uVar9 = (ulong)uVar2;
                                          if (*(uint *)(puVar10 + 10) <= uVar2) goto LAB_00426c10;
                                        }
                                        if ((*puVar8 & 0x1ff) != 0x26) {
                                          if ((*puVar8 & 0xe0) != 0x20) {
                                            return 0;
                                          }
                                          if (*(int *)(puVar8 + 10) != 0) {
                                            uVar7 = 0;
                                            do {
                                              while( true ) {
                                                puVar16 = *(ushort **)
                                                           (*(long *)(puVar8 + 0xc) + uVar7 * 8);
                                                cVar3 = FUN_003f5d00(puVar16);
                                                if (cVar3 == '\0') break;
LAB_00426bf0:
                                                uVar2 = (int)uVar7 + 1;
                                                uVar7 = (ulong)uVar2;
                                                if (*(uint *)(puVar8 + 10) <= uVar2)
                                                goto LAB_00426c00;
                                              }
                                              if ((*puVar16 & 0x1ff) != 0x26) {
                                                if ((*puVar16 & 0xe0) != 0x20) {
                                                  return 0;
                                                }
                                                if (*(int *)(puVar16 + 10) != 0) {
                                                  uVar15 = 0;
                                                  do {
                                                    lVar1 = uVar15 * 8;
                                                    uVar2 = (int)uVar15 + 1;
                                                    uVar15 = (ulong)uVar2;
                                                    cVar3 = FUN_004268c0(*(undefined8 *)
                                                                          (*(long *)(puVar16 + 0xc)
                                                                          + lVar1));
                                                    if (cVar3 == '\0') {
                                                      return 0;
                                                    }
                                                  } while (uVar2 < *(uint *)(puVar16 + 10));
                                                }
                                                goto LAB_00426bf0;
                                              }
                                              if (-1 < *(char *)(*(long *)(puVar16 + 0x1c) + 0x139))
                                              {
                                                return 0;
                                              }
                                              uVar2 = (int)uVar7 + 1;
                                              uVar7 = (ulong)uVar2;
                                            } while (uVar2 < *(uint *)(puVar8 + 10));
                                          }
                                          goto LAB_00426c00;
                                        }
                                        if (-1 < *(char *)(*(long *)(puVar8 + 0x1c) + 0x139)) {
                                          return 0;
                                        }
                                        uVar2 = (int)uVar9 + 1;
                                        uVar9 = (ulong)uVar2;
                                      } while (uVar2 < *(uint *)(puVar10 + 10));
                                    }
                                    goto LAB_00426c10;
                                  }
                                  if (-1 < *(char *)(*(long *)(puVar10 + 0x1c) + 0x139)) {
                                    return 0;
                                  }
                                  uVar2 = (int)uVar11 + 1;
                                  uVar11 = (ulong)uVar2;
                                } while (uVar2 < *(uint *)(puVar12 + 10));
                              }
                              goto LAB_00426c20;
                            }
                            if (-1 < *(char *)(*(long *)(puVar12 + 0x1c) + 0x139)) {
                              return 0;
                            }
                            uVar2 = (int)uVar13 + 1;
                            uVar13 = (ulong)uVar2;
                          } while (uVar2 < *(uint *)(puVar14 + 10));
                        }
                        goto LAB_00426c30;
                      }
                      if (-1 < *(char *)(*(long *)(puVar14 + 0x1c) + 0x139)) {
                        return 0;
                      }
                      local_38 = local_38 + 1;
                    } while (local_38 < *(uint *)(puVar6 + 10));
                  }
                  goto LAB_00426c4c;
                }
                if (-1 < *(char *)(*(long *)(puVar6 + 0x1c) + 0x139)) {
                  return 0;
                }
                local_34 = local_34 + 1;
              } while (local_34 < *(uint *)(puVar5 + 10));
            }
            goto LAB_00426c68;
          }
          if (-1 < *(char *)(*(long *)(puVar5 + 0x1c) + 0x139)) {
            return 0;
          }
          local_20 = local_20 + 1;
        } while (local_20 < *(uint *)(puVar4 + 10));
LAB_00426c84:
        local_1c = local_1c + 1;
      } while (local_1c < *(uint *)(param_1 + 10));
    }
  }
  return 1;
}

