// 功能：功能未能确认；函数体调用了 FUN_007e2ee4、FUN_00ef1b74。
// rea decompile_all
// name: FUN_00623704
// address: 0x623704
// body: available
// range: 0x623704-0x6237bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00623704(long param_1,long param_2,short *param_3)

{
  short sVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  lVar2 = *(long *)(param_2 + 0x50);
  if (*(uint *)(lVar2 + 0x20) < 0x41) {
    uVar4 = *(ulong *)(lVar2 + 0x18);
  }
  else {
    uVar4 = **(ulong **)(lVar2 + 0x18);
  }
  sVar1 = *param_3;
  uVar3 = uVar4 >> 4 & 0xf;
  if (sVar1 != 0) {
    *(char *)((long)&local_18 + uVar3 + 1) = (char)sVar1;
  }
  local_18._0_1_ = (byte)uVar4;
  local_18 = CONCAT71((int7)(uVar4 >> 8),
                      (byte)local_18 & 0xf | ((sVar1 != 0) + (char)uVar3) * '\x10');
  local_10 = 0;
  local_8 = 0;
  auVar5 = FUN_007e2ee4(*(undefined8 *)(param_1 + 0x98),local_18,&local_10,6,0,1,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar5;
}

