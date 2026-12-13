// 功能：功能未能确认；函数体调用了 FUN_0053bac0、FUN_0025f1e0。
// rea decompile_all
// name: FUN_0025f320
// address: 0x25f320
// body: available
// range: 0x25f320-0x25f4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025f320(undefined8 param_1,long param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,undefined1 *param_7)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long local_8;
  
  local_8 = 0;
  uVar3 = (((((((((param_3 & 0xff ^ (param_6 & 0xff ^ 0x50c5d1f) * 0x1000193) * 0x1000193 ^
                 param_3 >> 8 & 0xff) * 0x1000193 ^ param_3 >> 0x10 & 0xff) * 0x1000193 ^
               param_3 >> 0x18) * 0x1000193 ^ param_5 & 0xff) * 0x1000193 ^ param_5 >> 8 & 0xff) *
             0x1000193 ^ param_5 >> 0x10 & 0xff) * 0x1000193 ^ param_4 & 0xff) * 0x1000193 ^
          param_4 >> 8 & 0xff) * 0x1000193 ^ param_4 >> 0x10 & 0xff;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  iVar1 = FUN_0053bac0(param_2 + 0x588,uVar3,&local_8);
  lVar2 = local_8;
  if (iVar1 != 0) {
    *param_7 = 1;
    lVar2 = FUN_0025f1e0(param_1,param_2,param_3,param_4,param_5,param_6,uVar3);
    return lVar2;
  }
  if ((((param_3 == *(uint *)(local_8 + 0x18)) && (param_4 == *(uint *)(local_8 + 0x1c))) &&
      (param_5 == *(uint *)(local_8 + 0x20))) && (param_6 == *(uint *)(local_8 + 0x14))) {
    *param_7 = 0;
  }
  else {
    *param_7 = 1;
    *(uint *)(local_8 + 0x18) = param_3;
    *(uint *)(local_8 + 0x1c) = param_4;
    *(uint *)(local_8 + 0x20) = param_5;
    *(uint *)(local_8 + 0x14) = param_6;
  }
  if (*(long *)(local_8 + 8) != 0) {
    FUN_0053b0e0(param_2 + 0x5c8,local_8);
    FUN_0053b280(param_2 + 0x5c8,lVar2);
  }
  return lVar2;
}

