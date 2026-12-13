// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dbb124
// address: 0xdbb124
// body: available
// range: 0xdbb124-0xdbb1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00dbb124(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long local_10;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar1 < uVar2) {
    if (uVar2 < 0x41) {
      iVar3 = (int)LZCOUNT(*param_2);
      if (*param_2 == 0) {
        iVar3 = 0x40;
      }
      iVar3 = iVar3 - (0x40 - uVar2);
    }
    else {
      iVar3 = FUN_00fd9f6c(param_2);
    }
    if (uVar1 < uVar2 - iVar3) {
      return 0;
    }
  }
  else if (uVar2 == uVar1) {
    return 1;
  }
  FUN_00fda678(&local_10,param_2,uVar1);
  if ((0x40 < *(uint *)(param_2 + 1)) && ((void *)*param_2 != (void *)0x0)) {
    operator_delete__((void *)*param_2);
  }
  *(undefined4 *)(param_2 + 1) = local_8;
  *param_2 = local_10;
  return 1;
}

