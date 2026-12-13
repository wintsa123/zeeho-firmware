// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_007db84c
// address: 0x7db84c
// body: available
// range: 0x7db84c-0x7dba2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007db908) */
/* WARNING: Removing unreachable block (ram,0x007db91c) */
/* WARNING: Removing unreachable block (ram,0x007db9fc) */

long FUN_007db84c(undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  plVar1 = *(long **)(param_2 + 0x20);
  iVar3 = (int)param_4;
  iVar4 = (int)param_6;
  if ((((param_3 != *plVar1) || ((int)plVar1[1] != iVar3)) || (plVar1[5] != param_5)) ||
     ((int)plVar1[6] != iVar4)) {
    lVar2 = FUN_007c7724(param_1,param_2,param_3,param_4,param_5,param_6);
    if (lVar2 != 0) {
      return lVar2;
    }
    plVar1 = *(long **)(param_2 + 0x20);
    if ((param_3 != *plVar1) || ((int)plVar1[1] != iVar3)) {
      if (*plVar1 != 0) {
        *(long *)plVar1[3] = plVar1[4];
        if (plVar1[4] != 0) {
          *(long *)(plVar1[4] + 0x18) = plVar1[3];
        }
      }
      *plVar1 = param_3;
      *(int *)(plVar1 + 1) = iVar3;
      if (param_3 != 0) {
        lVar2 = *(long *)(param_3 + 0x30);
        plVar1[4] = lVar2;
        if (lVar2 != 0) {
          *(long **)(lVar2 + 0x18) = plVar1 + 4;
        }
        plVar1[3] = param_3 + 0x30;
        *(long **)(param_3 + 0x30) = plVar1;
      }
      plVar1 = *(long **)(param_2 + 0x20);
    }
    if ((plVar1[5] != param_5) || ((int)plVar1[6] != iVar4)) {
      if (plVar1[5] != 0) {
        *(long *)plVar1[8] = plVar1[9];
        if (plVar1[9] != 0) {
          *(long *)(plVar1[9] + 0x18) = plVar1[8];
        }
      }
      plVar1[5] = param_5;
      *(int *)(plVar1 + 6) = iVar4;
      if (param_5 != 0) {
        lVar2 = *(long *)(param_5 + 0x30);
        plVar1[9] = lVar2;
        if (lVar2 != 0) {
          *(long **)(lVar2 + 0x18) = plVar1 + 9;
        }
        plVar1[8] = param_5 + 0x30;
        *(long **)(param_5 + 0x30) = plVar1 + 5;
      }
    }
    FUN_007c8830(param_1,param_2);
  }
  return param_2;
}

