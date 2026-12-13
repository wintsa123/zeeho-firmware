// 功能：功能未能确认；函数体调用了 FUN_00ef0c6c、FUN_009813d8。
// rea decompile_all
// name: FUN_0099f4a4
// address: 0x99f4a4
// body: available
// range: 0x99f4a4-0x99f5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099f4a4(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined2 local_8;
  undefined1 local_6;
  
  lVar3 = *(long *)(param_2 + 8);
  if (*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8 + 8) != 0) {
    auVar4 = FUN_00ef0c6c();
    if (auVar4._8_8_ != 0) {
      FUN_009813d8(param_1,param_3,3,auVar4._0_8_,auVar4._8_8_);
    }
    lVar3 = *(long *)(param_2 + 8);
    if (lVar3 == 0) goto LAB_0099f504;
  }
  uVar1 = *(uint *)(lVar3 + 0x1c) >> 3;
  if (uVar1 != 0) {
    local_8 = 0xf;
    local_6 = 1;
    FUN_0097e9e0(param_1,param_3 + 8,0x88,&local_8,uVar1);
  }
LAB_0099f504:
  FUN_0097edc4(param_1,param_3,lVar3);
  uVar2 = FUN_00966884(param_2);
  FUN_00982f00(param_1,param_3,uVar2,0x49);
  if (((*(uint *)(*(long *)(param_2 + 8) + 0x24) >> 6 & 1) == 0) &&
     (lVar3 = FUN_00966884(param_2), (*(uint *)(lVar3 + 0x1c) >> 6 & 1) == 0)) {
    return;
  }
  FUN_00980090(param_1,param_3,0x34);
  return;
}

