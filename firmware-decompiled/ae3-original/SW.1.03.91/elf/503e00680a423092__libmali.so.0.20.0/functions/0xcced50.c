// 功能：功能未能确认；可见返回表达式 bVar9 | bVar1。
// rea decompile_all
// name: FUN_00cced50
// address: 0xcced50
// body: available
// range: 0xcced50-0xccf18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00cced50(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  long *plVar27;
  long lVar28;
  long *plVar29;
  long *local_d0;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  
  plVar18 = *(long **)(param_1 + 0x10);
  local_98 = *(long **)(param_1 + 8);
  if (local_98 == plVar18) {
    bVar1 = 0;
  }
  else {
    bVar1 = 0;
    do {
      lVar11 = *local_98;
      local_90 = *(long **)(lVar11 + 8);
      plVar19 = *(long **)(lVar11 + 0x10);
      if (local_90 == plVar19) {
        bVar9 = 0;
      }
      else {
        bVar9 = 0;
        do {
          lVar12 = *local_90;
          local_88 = *(long **)(lVar12 + 8);
          plVar20 = *(long **)(lVar12 + 0x10);
          if (local_88 == plVar20) {
            bVar8 = 0;
          }
          else {
            bVar8 = 0;
            do {
              lVar13 = *local_88;
              local_80 = *(long **)(lVar13 + 8);
              plVar21 = *(long **)(lVar13 + 0x10);
              if (local_80 == plVar21) {
                bVar10 = 0;
              }
              else {
                bVar10 = 0;
                do {
                  lVar14 = *local_80;
                  local_78 = *(long **)(lVar14 + 8);
                  plVar22 = *(long **)(lVar14 + 0x10);
                  if (local_78 == plVar22) {
                    bVar7 = 0;
                  }
                  else {
                    bVar7 = 0;
                    do {
                      lVar15 = *local_78;
                      local_70 = *(long **)(lVar15 + 8);
                      plVar23 = *(long **)(lVar15 + 0x10);
                      if (local_70 == plVar23) {
                        bVar6 = 0;
                      }
                      else {
                        bVar6 = 0;
                        do {
                          lVar16 = *local_70;
                          local_d0 = *(long **)(lVar16 + 8);
                          plVar24 = *(long **)(lVar16 + 0x10);
                          if (local_d0 == plVar24) {
                            bVar5 = 0;
                          }
                          else {
                            bVar5 = 0;
                            do {
                              bVar4 = 0;
                              lVar17 = *local_d0;
                              plVar29 = *(long **)(lVar17 + 0x10);
                              for (plVar27 = *(long **)(lVar17 + 8); plVar27 != plVar29;
                                  plVar27 = plVar27 + 1) {
                                lVar28 = *plVar27;
                                bVar3 = 0;
                                puVar26 = *(undefined8 **)(lVar28 + 0x10);
                                for (puVar25 = *(undefined8 **)(lVar28 + 8); puVar25 != puVar26;
                                    puVar25 = puVar25 + 1) {
                                  bVar2 = FUN_00cced50(*puVar25,param_2,param_3,param_4);
                                  bVar3 = bVar3 | bVar2;
                                }
                                bVar2 = FUN_00cce568(lVar28,param_2,param_3,param_4);
                                bVar4 = bVar4 | bVar3 | bVar2;
                              }
                              local_d0 = local_d0 + 1;
                              bVar3 = FUN_00cce568(lVar17,param_2,param_3,param_4);
                              bVar5 = bVar5 | bVar4 | bVar3;
                            } while (plVar24 != local_d0);
                          }
                          local_70 = local_70 + 1;
                          bVar4 = FUN_00cce568(lVar16,param_2,param_3,param_4);
                          bVar6 = bVar6 | bVar5 | bVar4;
                        } while (plVar23 != local_70);
                      }
                      local_78 = local_78 + 1;
                      bVar5 = FUN_00cce568(lVar15,param_2,param_3,param_4);
                      bVar7 = bVar7 | bVar6 | bVar5;
                    } while (plVar22 != local_78);
                  }
                  local_80 = local_80 + 1;
                  bVar6 = FUN_00cce568(lVar14,param_2,param_3,param_4);
                  bVar10 = bVar10 | bVar7 | bVar6;
                } while (plVar21 != local_80);
              }
              local_88 = local_88 + 1;
              bVar7 = FUN_00cce568(lVar13,param_2,param_3,param_4);
              bVar8 = bVar8 | bVar10 | bVar7;
            } while (plVar20 != local_88);
          }
          local_90 = local_90 + 1;
          bVar10 = FUN_00cce568(lVar12,param_2,param_3,param_4);
          bVar9 = bVar9 | bVar8 | bVar10;
        } while (plVar19 != local_90);
      }
      local_98 = local_98 + 1;
      bVar8 = FUN_00cce568(lVar11,param_2,param_3,param_4);
      bVar1 = bVar1 | bVar9 | bVar8;
    } while (plVar18 != local_98);
  }
  bVar9 = FUN_00cce568(param_1,param_2,param_3,param_4);
  return bVar9 | bVar1;
}

