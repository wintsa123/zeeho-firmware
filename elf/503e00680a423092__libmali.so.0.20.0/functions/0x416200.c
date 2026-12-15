// 功能：功能未能确认；函数体调用了 FUN_003ff220、FUN_00413840。
// rea decompile_all
// name: FUN_00416200
// address: 0x416200
// body: available
// range: 0x416200-0x4162fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00416200(long param_1,long param_2,char param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined1 auStack_10 [16];
  
  iVar1 = FUN_003ff220(*(undefined8 *)(param_1 + 0x48),0x17);
  if (iVar1 != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x20) = 1;
  }
  if (param_3 != '\0') {
    FUN_00413840(param_2,0);
  }
  uVar2 = FUN_00415ea0(param_1,param_2);
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  uVar4 = 0;
  thunk_FUN_0053c2a0(auStack_10,*(undefined8 *)(param_1 + 0x70));
  while (lVar3 = FUN_00513f20(auStack_10), lVar3 != 0) {
    iVar1 = FUN_003f3fa0(*(undefined8 *)(lVar3 + 0x20),2,0,0);
    uVar4 = uVar4 + iVar1;
  }
  if (uVar4 < 0x8001) {
    lVar3 = FUN_00414c20(param_1,param_2);
    return (ulong)(lVar3 != 0);
  }
  FUN_00512fc0(*(undefined8 *)(param_1 + 0x38),0x4d,*(undefined4 *)(param_2 + 0x20),
               "Too many shared variables declared\n");
  return 0;
}

