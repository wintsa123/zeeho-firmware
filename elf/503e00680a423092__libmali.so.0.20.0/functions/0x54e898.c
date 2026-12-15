// 功能：功能未能确认；函数体调用了 FUN_00f01c30、FUN_00d3d3f0。
// rea decompile_all
// name: FUN_0054e898
// address: 0x54e898
// body: available
// range: 0x54e898-0x54eb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x54eb80 to 0xb498d8 FUN_00b498d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0054e898(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_00f01c30();
  FUN_00d3d3f0();
  FUN_00bacc60(uVar1);
  FUN_00d3fec0(uVar1);
  FUN_00d44f80(uVar1);
  FUN_00d4c184(uVar1);
  FUN_009ac140(uVar1);
  FUN_00d5a21c(uVar1);
  FUN_00c111fc(uVar1);
  FUN_009b7a2c(uVar1);
  FUN_00bb21b8(uVar1);
  FUN_00bbc9f8(uVar1);
  FUN_009d0df0(uVar1);
  FUN_009d16c4(uVar1);
  FUN_00eb62dc(uVar1);
  FUN_00a65ab4(uVar1);
  FUN_00b1ad74(uVar1);
  FUN_009d2cb4(uVar1);
  FUN_009d4298(uVar1);
  FUN_009d6904(uVar1);
  FUN_009db840(uVar1);
  FUN_00a74240(uVar1);
  FUN_009dc0d4(uVar1);
  FUN_00bbdc78(uVar1);
  FUN_00bcb790(uVar1);
  FUN_00d91f98(uVar1);
  FUN_00bd44f4(uVar1);
  FUN_00db779c(uVar1);
  FUN_00ccafa4(uVar1);
  FUN_00dad0e8(uVar1);
  FUN_00dad8fc(uVar1);
  FUN_009e8f20(uVar1);
  FUN_00d85158(uVar1);
  FUN_009ed160(uVar1);
  FUN_00a01638(uVar1);
  FUN_00a1292c(uVar1);
  FUN_00a13d90(uVar1);
  FUN_00a15380(uVar1);
  FUN_007a2cf8(uVar1);
  FUN_00a20438(uVar1);
  FUN_00bdc854(uVar1);
  FUN_00db13bc(uVar1);
  FUN_00bdcc0c(uVar1);
  FUN_00ce1024(uVar1);
  FUN_00be1bd8(uVar1);
  FUN_00a2c3cc(uVar1);
  FUN_00a37da8(uVar1);
  FUN_00a41034(uVar1);
  FUN_00a42150(uVar1);
  FUN_00a47fe8(uVar1);
  FUN_00a4bcd0(uVar1);
  FUN_00a65a34(uVar1);
  FUN_00a6ea94(uVar1);
  FUN_00a7d6f0(uVar1);
  FUN_00a7d9dc(uVar1);
  FUN_00a85fdc(uVar1);
  FUN_00a85f5c(uVar1);
  FUN_00a91818(uVar1);
  FUN_00736078(uVar1);
  FUN_00742054(uVar1);
  FUN_0078ccf4(uVar1);
  FUN_007914e0(uVar1);
  FUN_00dbf710(uVar1);
  FUN_00dd69e0(uVar1);
  FUN_00aa3534(uVar1);
  FUN_00ab4a14(uVar1);
  FUN_00aa3bd4(uVar1);
  FUN_00aabb48(uVar1);
  FUN_00dda208(uVar1);
  FUN_00dde3a0(uVar1);
  FUN_00a91898(uVar1);
  FUN_00ab22cc(uVar1);
  FUN_00ab404c(uVar1);
  FUN_00ddf4b4(uVar1);
  FUN_00abfea0(uVar1);
  FUN_00ace0a4(uVar1);
  FUN_00ade9e4(uVar1);
  FUN_00d2e52c(uVar1);
  FUN_00bffc00(uVar1);
  FUN_00de3e4c(uVar1);
  FUN_00e31ae8(uVar1);
  FUN_00aedca8(uVar1);
  FUN_00af0ad0(uVar1);
  FUN_00af3750(uVar1);
  FUN_00b05860(uVar1);
  FUN_00b14e5c(uVar1);
  FUN_00b1acf4(uVar1);
  FUN_00b3aa1c(uVar1);
  FUN_00e40940(uVar1);
  FUN_00b42548(uVar1);
  FUN_00b42688(uVar1);
  FUN_00b49234(uVar1);
  FUN_00b498d8(uVar1);
  return;
}

