// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e961f0
// address: 0xe961f0
// body: available
// range: 0xe961f0-0xe96313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00e961f0(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar4;
  long lVar3;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_128;
  undefined1 *local_120;
  ulong local_118;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 local_100 [256];
  
  local_108 = 0;
  local_104 = 0x20;
  uVar4 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  uVar5 = *param_1;
  iVar2 = (int)uVar4;
  local_110 = local_100;
  if (iVar2 == 0) {
    local_118 = 0;
  }
  else {
    lVar6 = 0;
    while( true ) {
      lVar3 = lVar6 + uVar4 * -0x18;
      lVar6 = lVar6 + 0x18;
      local_128 = *(undefined8 *)((long)param_1 + lVar3);
      if (local_104 <= local_108) {
        FUN_00ffe354(&local_110,local_100,0,8);
      }
      *(undefined8 *)(local_110 + (ulong)local_108 * 8) = local_128;
      local_108 = local_108 + 1;
      local_118 = (ulong)local_108;
      if (lVar6 == ((ulong)(iVar2 - 1) + 1) * 0x18) break;
      uVar4 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
    }
  }
  local_128 = uVar5;
  local_120 = local_110;
  uVar1 = FUN_00e9192c(&local_128);
  if (local_110 != local_100) {
    free(local_110);
  }
  return uVar1;
}

