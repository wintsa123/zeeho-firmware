// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090f170
// address: 0x90f170
// body: available
// range: 0x90f170-0x90f2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090f170(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long local_120;
  undefined4 local_118;
  undefined8 *local_110;
  int local_108;
  undefined4 local_104;
  undefined8 local_100 [32];
  
  local_110 = local_100;
  local_104 = 0x10;
  local_108 = 0;
  if ((*(byte *)(param_2 + 0x1b) >> 2 & 3) == 0) {
    auVar3 = FUN_0090dd10(param_1,&local_110,param_2);
  }
  else {
    auVar3 = FUN_0090ebac();
  }
  if (local_108 == 1) {
    uVar1 = (ulong)*(uint *)(local_110 + 1);
    uVar2 = *local_110;
  }
  else {
    local_120 = *(long *)(param_2 + 0x40);
    uVar2 = *(undefined8 *)(param_1 + 8);
    if (local_120 != 0) {
      FUN_00ef4498(&local_120,local_120,2);
    }
    local_118 = *(undefined4 *)(param_2 + 0x3c);
    auVar4 = FUN_007e1d48(uVar2,2,&local_120,1,0,local_110,local_108,0);
    uVar2 = auVar4._0_8_;
    uVar1 = auVar4._8_8_ & 0xffffffff;
    if (local_120 != 0) {
      FUN_00ef1b74(&local_120);
    }
  }
  FUN_008f5d78(param_1,param_2,1,uVar2,uVar1);
  if (local_110 != local_100) {
    free(local_110);
  }
  auVar4._8_8_ = auVar3._8_8_ & 0xffffffff;
  auVar4._0_8_ = auVar3._0_8_;
  return auVar4;
}

