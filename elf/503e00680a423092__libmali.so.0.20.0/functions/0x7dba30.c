// 功能：功能未能确认；函数体调用了 FUN_007c7908、FUN_007c8830。
// rea decompile_all
// name: FUN_007dba30
// address: 0x7dba30
// body: available
// range: 0x7dba30-0x7dbbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007dbaa4) */
/* WARNING: Removing unreachable block (ram,0x007dbab8) */
/* WARNING: Removing unreachable block (ram,0x007dbb64) */

long FUN_007dba30(undefined8 param_1,long param_2,long *param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  plVar4 = *(long **)(param_2 + 0x20);
  if (param_3 != param_3 + param_4 * 2) {
    if ((*param_3 == *plVar4) && (plVar3 = param_3, (int)param_3[1] == (int)plVar4[1])) {
      do {
        plVar6 = plVar3 + 2;
        if (param_3 + param_4 * 2 == plVar6) {
          return param_2;
        }
      } while ((*plVar6 == plVar4[5]) &&
              (plVar1 = plVar4 + 6, plVar2 = plVar3 + 3, plVar4 = plVar4 + 5, plVar3 = plVar6,
              (int)*plVar2 == (int)*plVar1));
    }
    lVar5 = FUN_007c7908(param_1,param_2,param_3,param_4);
    if (lVar5 != 0) {
      return lVar5;
    }
    if ((int)param_4 != 0) {
      lVar5 = 0;
      do {
        plVar4 = (long *)(*(long *)(param_2 + 0x20) + lVar5);
        lVar7 = *(long *)(*(long *)(param_2 + 0x20) + lVar5);
        if ((lVar7 != *param_3) || ((int)plVar4[1] != (int)param_3[1])) {
          if (lVar7 != 0) {
            *(long *)plVar4[3] = plVar4[4];
            if (plVar4[4] != 0) {
              *(long *)(plVar4[4] + 0x18) = plVar4[3];
            }
          }
          *plVar4 = *param_3;
          *(int *)(plVar4 + 1) = (int)param_3[1];
          lVar7 = *param_3;
          if (lVar7 != 0) {
            lVar8 = *(long *)(lVar7 + 0x30);
            plVar4[4] = lVar8;
            if (lVar8 != 0) {
              *(long **)(lVar8 + 0x18) = plVar4 + 4;
            }
            plVar4[3] = lVar7 + 0x30;
            *(long **)(lVar7 + 0x30) = plVar4;
          }
        }
        lVar5 = lVar5 + 0x28;
        param_3 = param_3 + 2;
      } while (lVar5 != (ulong)((int)param_4 - 1) * 0x28 + 0x28);
    }
    FUN_007c8830(param_1,param_2);
  }
  return param_2;
}

