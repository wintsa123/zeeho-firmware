// 功能：功能未能确认；函数体调用了 FUN_00c15e98、FUN_00c57564。
// rea decompile_all
// name: FUN_00c593b0
// address: 0xc593b0
// body: available
// range: 0xc593b0-0xc594cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c593b0(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint local_24;
  ulong *local_20;
  ulong **local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_18[0] = &local_20;
  cVar2 = FUN_00c15e98(local_18,param_3[-3]);
  if (cVar2 != '\0') {
    local_24 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
    cVar2 = FUN_00c57564(&local_24,param_4);
    if ((cVar2 != '\0') && (cVar2 = FUN_00ecdef4(param_3), cVar2 != '\0')) {
      uVar1 = (uint)local_20[1] - 1;
      if ((uint)local_20[1] < 0x41) {
        uVar3 = *local_20;
      }
      else {
        uVar3 = *(ulong *)(*local_20 + (ulong)(uVar1 >> 6) * 8);
      }
      if ((uVar3 & 1L << (ulong)(uVar1 & 0x3f)) != 0) {
        local_24 = FUN_00ed61b8(local_24);
      }
      uVar6 = param_3[-6];
      uVar4 = FUN_00e98624(*param_3);
      local_8 = 1;
      local_7 = 1;
      uVar5 = FUN_00f0bbf8(0x38,2);
      FUN_00c4d84c(uVar5,local_24,uVar6,uVar4,local_18);
      return uVar5;
    }
  }
  return 0;
}

