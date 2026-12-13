// 功能：功能未能确认；可见对 operator_new、free 的调用。
// rea decompile_all
// name: FUN_00ebc81c
// address: 0xebc81c
// body: available
// range: 0xebc81c-0xebc98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebc81c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long *local_20;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined8 local_8;
  
  uVar2 = FUN_00eb611c(param_1,*param_3,*param_4);
  lVar3 = FUN_00eb6090(param_1,uVar2);
  lVar6 = *(long *)(lVar3 + 8);
  if (lVar6 == 0) {
    FUN_00ebc628(param_1,param_2);
    return;
  }
  uVar1 = *(undefined4 *)(lVar3 + 0x10);
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_38 = operator_new(8);
  local_30 = local_38 + 1;
  *local_38 = 0;
  local_10 = 0;
  local_20 = (long *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_28 = local_30;
  local_8 = param_2;
  FUN_00ebbb54(&local_38,uVar2,0,uVar1,param_1,0);
  FUN_00ebb1e8(&local_38,param_1,uVar1);
  FUN_00ebb6c0(&local_38,param_1,lVar6);
  if (local_10 != 0) {
    plVar5 = local_20 + (ulong)local_10 * 9;
    plVar4 = local_20;
    if (local_20 == plVar5) goto LAB_00ebc944;
    do {
      if (((*plVar4 != -8) && (*plVar4 != -0x10)) && ((long *)plVar4[5] != plVar4 + 7)) {
        free((long *)plVar4[5]);
      }
      plVar4 = plVar4 + 9;
    } while (plVar5 != plVar4);
  }
  plVar5 = local_20;
LAB_00ebc944:
  operator_delete(plVar5);
  if (local_38 != (undefined8 *)0x0) {
    operator_delete(local_38);
  }
  return;
}

