// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bdd624
// address: 0xbdd624
// body: available
// range: 0xbdd624-0xbdd8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bdd624(long *param_1,long *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  
  if (param_1 != param_2) {
    plVar6 = (long *)*param_2;
    if (plVar6 == param_2 + 2) {
      uVar1 = *(uint *)(param_2 + 1);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
      uVar5 = (ulong)uVar1;
      if (uVar7 < uVar5) {
        if (*(uint *)((long)param_1 + 0xc) < uVar5) {
          *(undefined4 *)(param_1 + 1) = 0;
          FUN_00bdd514();
          plVar6 = (long *)*param_2;
          lVar8 = 0;
          uVar5 = (ulong)*(uint *)(param_2 + 1);
        }
        else {
          lVar8 = 0;
          if (uVar7 != 0) {
            lVar8 = uVar7 << 3;
            plVar11 = (long *)*param_1;
            uVar5 = lVar8 >> 3;
            if ((uVar5 < 0xe) || (plVar6 < plVar11 + 2 && plVar11 < plVar6 + 2)) {
              uVar7 = 0;
              do {
                plVar11[uVar7] = plVar6[uVar7];
                uVar7 = uVar7 + 1;
              } while (uVar7 != uVar5);
            }
            else {
              uVar4 = (ulong)plVar6 >> 3 & 1;
              uVar7 = uVar5;
              if (uVar4 < uVar5) {
                uVar7 = uVar4;
              }
              if (uVar7 == 0) {
                plVar12 = plVar11;
                plVar13 = plVar6;
              }
              else {
                *plVar11 = *plVar6;
                plVar12 = plVar11 + 1;
                plVar13 = param_2 + 3;
              }
              uVar4 = ((uVar5 - uVar7) - 2 >> 1) + 1;
              lVar9 = 0;
              uVar10 = 0;
              do {
                puVar2 = (undefined8 *)((long)plVar6 + lVar9 + uVar7 * 8);
                uVar14 = *puVar2;
                uVar10 = uVar10 + 1;
                puVar3 = (undefined8 *)((long)plVar11 + lVar9 + uVar7 * 8);
                puVar3[1] = puVar2[1];
                *puVar3 = uVar14;
                lVar9 = lVar9 + 0x10;
              } while (uVar10 < uVar4);
              if (uVar5 - uVar7 != uVar4 * 2) {
                plVar12[uVar4 * 2] = plVar13[uVar4 * 2];
              }
            }
            plVar6 = (long *)*param_2;
            uVar5 = (ulong)*(uint *)(param_2 + 1);
          }
        }
        plVar12 = (long *)(*param_1 + lVar8);
        for (plVar11 = (long *)((long)plVar6 + lVar8); plVar11 != plVar6 + uVar5;
            plVar11 = plVar11 + 1) {
          if (plVar12 != (long *)0x0) {
            *plVar12 = *plVar11;
          }
          plVar12 = plVar12 + 1;
        }
      }
      else {
        plVar11 = (long *)*param_1;
        if (uVar5 != 0) {
          if ((uVar5 < 0xe) || (plVar6 < plVar11 + 2 && plVar11 < plVar6 + 2)) {
            uVar7 = 0;
            do {
              plVar11[uVar7] = plVar6[uVar7];
              uVar7 = uVar7 + 1;
            } while (uVar5 != uVar7);
          }
          else {
            uVar4 = (ulong)plVar6 >> 3 & 1;
            uVar7 = uVar5;
            if (uVar4 < uVar5) {
              uVar7 = uVar4;
            }
            if (uVar7 == 0) {
              plVar12 = plVar11;
              plVar13 = plVar6;
            }
            else {
              *plVar11 = *plVar6;
              plVar12 = plVar11 + 1;
              plVar13 = param_2 + 3;
            }
            uVar4 = ((uVar5 - uVar7) - 2 >> 1) + 1;
            lVar8 = 0;
            uVar10 = 0;
            do {
              puVar2 = (undefined8 *)((long)plVar6 + lVar8 + uVar7 * 8);
              uVar14 = *puVar2;
              uVar10 = uVar10 + 1;
              puVar3 = (undefined8 *)((long)plVar11 + lVar8 + uVar7 * 8);
              puVar3[1] = puVar2[1];
              *puVar3 = uVar14;
              lVar8 = lVar8 + 0x10;
            } while (uVar10 < uVar4);
            if (uVar5 - uVar7 != uVar4 * 2) {
              plVar12[uVar4 * 2] = plVar13[uVar4 * 2];
            }
          }
        }
      }
      *(uint *)(param_1 + 1) = uVar1;
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
    if ((long *)*param_1 != param_1 + 2) {
      free((long *)*param_1);
      plVar6 = (long *)*param_2;
    }
    *param_1 = (long)plVar6;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return param_1;
}

