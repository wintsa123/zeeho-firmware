// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_0092dd2c
// address: 0x92dd2c
// body: available
// range: 0x92dd2c-0x92de4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092dd2c(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 in_x7;
  byte bVar3;
  undefined1 auVar4 [16];
  long local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  uVar1 = (undefined1)local_10;
  bVar3 = *(byte *)(param_2 + 0x1b) >> 2 & 3;
  if ((*(short *)(param_2 + 0x18) == 0xca) && (bVar3 == 0)) {
    bVar3 = 1;
  }
  local_18 = *(long *)(param_2 + 0x40);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  puVar2 = *(undefined8 **)(param_2 + 0x20);
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  auVar4 = FUN_007d7d1c(param_1[1],bVar3,&local_18,uVar1,local_8,*puVar2,puVar2[1],in_x7,puVar2[5],
                        puVar2[6],*(undefined1 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                        *(undefined8 *)(param_2 + 0x60));
  FUN_008f5d78(param_1,param_2,1,auVar4._0_8_);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar4;
}

