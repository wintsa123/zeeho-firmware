// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00613df4
// address: 0x613df4
// body: available
// range: 0x613df4-0x61425b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00613df4(undefined8 param_1,long *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  
  lVar2 = *param_2;
  puVar10 = *(undefined8 **)(lVar2 + 0x20);
  while( true ) {
    if (puVar10 == (undefined8 *)(lVar2 + 0x18)) {
      puVar3 = (undefined8 *)param_2[4];
      puVar10 = (undefined8 *)param_2[3];
      do {
        if (puVar3 == puVar10) {
          return;
        }
        plVar18 = (long *)*puVar10;
        lVar2 = *plVar18;
        for (puVar11 = *(undefined8 **)(lVar2 + 0x20); puVar11 != (undefined8 *)(lVar2 + 0x18);
            puVar11 = (undefined8 *)puVar11[1]) {
          FUN_00612e80(param_1,puVar11);
          if (puVar11 == (undefined8 *)0x0) goto LAB_00613e50;
          if (((uint)*puVar11 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
              puVar11 = (undefined8 *)puVar11[1];
            }
          }
        }
        puVar4 = (undefined8 *)plVar18[4];
        for (puVar11 = (undefined8 *)plVar18[3]; puVar11 != puVar4; puVar11 = puVar11 + 1) {
          plVar18 = (long *)*puVar11;
          lVar2 = *plVar18;
          for (puVar12 = *(undefined8 **)(lVar2 + 0x20); puVar12 != (undefined8 *)(lVar2 + 0x18);
              puVar12 = (undefined8 *)puVar12[1]) {
            FUN_00612e80(param_1,puVar12);
            if (puVar12 == (undefined8 *)0x0) goto LAB_00613e50;
            if (((uint)*puVar12 >> 2 & 1) == 0) {
              while ((*(ushort *)((long)puVar12 + 0x36) >> 3 & 1) != 0) {
                puVar12 = (undefined8 *)puVar12[1];
              }
            }
          }
          puVar9 = (undefined8 *)plVar18[4];
          for (puVar12 = (undefined8 *)plVar18[3]; puVar12 != puVar9; puVar12 = puVar12 + 1) {
            plVar18 = (long *)*puVar12;
            lVar2 = *plVar18;
            for (puVar17 = *(undefined8 **)(lVar2 + 0x20); puVar17 != (undefined8 *)(lVar2 + 0x18);
                puVar17 = (undefined8 *)puVar17[1]) {
              FUN_00612e80(param_1,puVar17);
              if (puVar17 == (undefined8 *)0x0) goto LAB_00613e50;
              if (((uint)*puVar17 >> 2 & 1) == 0) {
                while ((*(ushort *)((long)puVar17 + 0x36) >> 3 & 1) != 0) {
                  puVar17 = (undefined8 *)puVar17[1];
                }
              }
            }
            puVar5 = (undefined8 *)plVar18[4];
            for (puVar17 = (undefined8 *)plVar18[3]; puVar17 != puVar5; puVar17 = puVar17 + 1) {
              plVar18 = (long *)*puVar17;
              lVar2 = *plVar18;
              for (puVar13 = *(undefined8 **)(lVar2 + 0x20); puVar13 != (undefined8 *)(lVar2 + 0x18)
                  ; puVar13 = (undefined8 *)puVar13[1]) {
                FUN_00612e80(param_1,puVar13);
                if (puVar13 == (undefined8 *)0x0) goto LAB_00613e50;
                if (((uint)*puVar13 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar13 + 0x36) >> 3 & 1) != 0) {
                    puVar13 = (undefined8 *)puVar13[1];
                  }
                }
              }
              puVar6 = (undefined8 *)plVar18[4];
              for (puVar13 = (undefined8 *)plVar18[3]; puVar13 != puVar6; puVar13 = puVar13 + 1) {
                plVar18 = (long *)*puVar13;
                lVar2 = *plVar18;
                for (puVar14 = *(undefined8 **)(lVar2 + 0x20);
                    puVar14 != (undefined8 *)(lVar2 + 0x18); puVar14 = (undefined8 *)puVar14[1]) {
                  FUN_00612e80(param_1,puVar14);
                  if (puVar14 == (undefined8 *)0x0) goto LAB_00613e50;
                  if (((uint)*puVar14 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar14 + 0x36) >> 3 & 1) != 0) {
                      puVar14 = (undefined8 *)puVar14[1];
                    }
                  }
                }
                puVar7 = (undefined8 *)plVar18[4];
                for (puVar14 = (undefined8 *)plVar18[3]; puVar14 != puVar7; puVar14 = puVar14 + 1) {
                  plVar18 = (long *)*puVar14;
                  lVar2 = *plVar18;
                  for (puVar15 = *(undefined8 **)(lVar2 + 0x20);
                      puVar15 != (undefined8 *)(lVar2 + 0x18); puVar15 = (undefined8 *)puVar15[1]) {
                    FUN_00612e80(param_1,puVar15);
                    if (puVar15 == (undefined8 *)0x0) goto LAB_00613e50;
                    if (((uint)*puVar15 >> 2 & 1) == 0) {
                      while ((*(ushort *)((long)puVar15 + 0x36) >> 3 & 1) != 0) {
                        puVar15 = (undefined8 *)puVar15[1];
                      }
                    }
                  }
                  puVar8 = (undefined8 *)plVar18[4];
                  for (puVar15 = (undefined8 *)plVar18[3]; puVar15 != puVar8; puVar15 = puVar15 + 1)
                  {
                    plVar18 = (long *)*puVar15;
                    lVar2 = *plVar18;
                    for (puVar19 = *(undefined8 **)(lVar2 + 0x20);
                        puVar19 != (undefined8 *)(lVar2 + 0x18); puVar19 = (undefined8 *)puVar19[1])
                    {
                      FUN_00612e80(param_1,puVar19);
                      if (puVar19 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
                        pcVar1 = (code *)SoftwareBreakpoint(1000,0x61425c);
                        (*pcVar1)();
                      }
                      if (((uint)*puVar19 >> 2 & 1) == 0) {
                        while ((*(ushort *)((long)puVar19 + 0x36) >> 3 & 1) != 0) {
                          puVar19 = (undefined8 *)puVar19[1];
                        }
                      }
                    }
                    puVar20 = (undefined8 *)plVar18[4];
                    for (puVar19 = (undefined8 *)plVar18[3]; puVar19 != puVar20;
                        puVar19 = puVar19 + 1) {
                      plVar18 = (long *)*puVar19;
                      lVar2 = *plVar18;
                      for (puVar21 = *(undefined8 **)(lVar2 + 0x20);
                          puVar21 != (undefined8 *)(lVar2 + 0x18);
                          puVar21 = (undefined8 *)puVar21[1]) {
                        FUN_00612e80(param_1,puVar21);
                        if (puVar21 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
                          pcVar1 = (code *)SoftwareBreakpoint(1000,0x614254);
                          (*pcVar1)();
                        }
                        if (((uint)*puVar21 >> 2 & 1) == 0) {
                          while ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0) {
                            puVar21 = (undefined8 *)puVar21[1];
                          }
                        }
                      }
                      puVar16 = (undefined8 *)plVar18[4];
                      for (puVar21 = (undefined8 *)plVar18[3]; puVar21 != puVar16;
                          puVar21 = puVar21 + 1) {
                        FUN_00613df4(param_1,*puVar21);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        puVar10 = puVar10 + 1;
      } while( true );
    }
    FUN_00612e80(param_1,puVar10);
    if (puVar10 == (undefined8 *)0x0) break;
    if (((uint)*puVar10 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    puVar10 = (undefined8 *)puVar10[1];
  }
LAB_00613e50:
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x613e58);
  (*pcVar1)();
}

