// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_0070ac78
// address: 0x70ac78
// body: available
// range: 0x70ac78-0x70adc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0070ac78(undefined8 *param_1,long param_2,uint *param_3)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = (ulong)*param_3;
  if (*param_3 == 0) {
    if (*(int *)(param_2 + 0x10) != 1) {
      lVar5 = *(long *)(*(long *)(param_2 + 8) + 8);
      lVar4 = *(long *)(*(long *)(param_2 + 8) + 0x10);
      if ((int)(lVar4 - lVar5 >> 3) < 1) {
        return param_1;
      }
      goto LAB_0070acbc;
    }
    uVar1 = (int)(*(long *)(*(long *)(param_2 + 8) + 0x10) - *(long *)(*(long *)(param_2 + 8) + 8)
                 >> 3) - 1;
    uVar3 = (ulong)uVar1;
    *param_3 = uVar1;
  }
  if ((int)uVar3 < 0) {
    return param_1;
  }
  lVar5 = *(long *)(*(long *)(param_2 + 8) + 8);
  lVar4 = *(long *)(*(long *)(param_2 + 8) + 0x10);
  if ((int)(lVar4 - lVar5 >> 3) <= (int)uVar3) {
    return param_1;
  }
LAB_0070acbc:
  while( true ) {
    uVar6 = (ulong)((uint)uVar3 & 0x3f);
    if (((((*(ulong *)(*(long *)(param_2 + 0x48) + (uVar3 >> 6) * 8) >> uVar6 & 1) == 0) &&
         ((*(ulong *)(*(long *)(param_2 + 0x30) + (uVar3 >> 6) * 8) >> uVar6 & 1) == 0)) &&
        (uVar3 < (ulong)(lVar4 - lVar5 >> 3))) &&
       (local_8 = *(long *)(lVar5 + uVar3 * 8), local_8 != 0)) {
      plVar2 = (long *)param_1[1];
      if (plVar2 == (long *)param_1[2]) {
        FUN_0067cb90(param_1,&local_8);
      }
      else {
        lVar4 = 0;
        if (plVar2 != (long *)0x0) {
          *plVar2 = local_8;
          lVar4 = param_1[1];
        }
        param_1[1] = lVar4 + 8;
      }
      return param_1;
    }
    iVar7 = -1;
    if (*(int *)(param_2 + 0x10) != 1) {
      iVar7 = 1;
    }
    uVar1 = (uint)uVar3 + iVar7;
    uVar3 = (ulong)uVar1;
    *param_3 = uVar1;
    if ((int)uVar1 < 0) break;
    lVar5 = *(long *)(*(long *)(param_2 + 8) + 8);
    lVar4 = *(long *)(*(long *)(param_2 + 8) + 0x10);
    if ((int)(lVar4 - lVar5 >> 3) <= (int)uVar1) {
      return param_1;
    }
  }
  return param_1;
}

