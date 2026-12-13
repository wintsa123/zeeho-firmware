// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00335040
// address: 0x335040
// body: available
// range: 0x335040-0x33520b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00335040(void *param_1)

{
  undefined8 *puVar1;
  
  memset(param_1,0,0x398);
  puVar1 = (undefined8 *)((long)param_1 + 0x260);
  FUN_0033c5c0(&DAT_010a3000,puVar1);
  *(undefined8 *)((long)param_1 + 0x2a0) = 0;
  FUN_0033c5c0(0x84d000,(undefined8 *)((long)param_1 + 0x2a0));
  *(undefined8 *)((long)param_1 + 0x2e0) = 0;
  FUN_0033c5c0(0x84e000,(undefined8 *)((long)param_1 + 0x2e0));
  *(undefined8 *)((long)param_1 + 0x150) = *puVar1;
  *(undefined8 *)((long)param_1 + 0x158) = *(undefined8 *)((long)param_1 + 0x268);
  *(undefined8 *)((long)param_1 + 0x160) = *(undefined8 *)((long)param_1 + 0x270);
  *(undefined8 *)((long)param_1 + 0x168) = *(undefined8 *)((long)param_1 + 0x278);
  *(undefined8 *)((long)param_1 + 0x170) = *(undefined8 *)((long)param_1 + 0x280);
  *(undefined8 *)((long)param_1 + 0x178) = *(undefined8 *)((long)param_1 + 0x288);
  *(undefined8 *)((long)param_1 + 0x180) = *(undefined8 *)((long)param_1 + 0x290);
  *(undefined8 *)((long)param_1 + 0x188) = *(undefined8 *)((long)param_1 + 0x298);
  *(undefined4 *)((long)param_1 + 0x144) = 2;
  *(undefined4 *)((long)param_1 + 0x14c) = 0xf000;
  *(undefined4 *)((long)param_1 + 0x148) = 3;
  *(undefined8 *)((long)param_1 + 0xf0) = *puVar1;
  *(undefined8 *)((long)param_1 + 0xf8) = *(undefined8 *)((long)param_1 + 0x268);
  *(undefined8 *)((long)param_1 + 0x100) = *(undefined8 *)((long)param_1 + 0x270);
  *(undefined8 *)((long)param_1 + 0x108) = *(undefined8 *)((long)param_1 + 0x278);
  *(undefined8 *)((long)param_1 + 0x110) = *(undefined8 *)((long)param_1 + 0x280);
  *(undefined8 *)((long)param_1 + 0x118) = *(undefined8 *)((long)param_1 + 0x288);
  *(undefined8 *)((long)param_1 + 0x120) = *(undefined8 *)((long)param_1 + 0x290);
  *(undefined8 *)((long)param_1 + 0x128) = *(undefined8 *)((long)param_1 + 0x298);
  *(undefined4 *)((long)param_1 + 0xe4) = 2;
  *(undefined4 *)((long)param_1 + 0xec) = 0xf00;
  *(undefined4 *)((long)param_1 + 0xe8) = 2;
  *(undefined8 *)((long)param_1 + 0x90) = *puVar1;
  *(undefined8 *)((long)param_1 + 0x98) = *(undefined8 *)((long)param_1 + 0x268);
  *(undefined8 *)((long)param_1 + 0xa0) = *(undefined8 *)((long)param_1 + 0x270);
  *(undefined8 *)((long)param_1 + 0xa8) = *(undefined8 *)((long)param_1 + 0x278);
  *(undefined8 *)((long)param_1 + 0xb0) = *(undefined8 *)((long)param_1 + 0x280);
  *(undefined8 *)((long)param_1 + 0xb8) = *(undefined8 *)((long)param_1 + 0x288);
  *(undefined8 *)((long)param_1 + 0xc0) = *(undefined8 *)((long)param_1 + 0x290);
  *(undefined8 *)((long)param_1 + 200) = *(undefined8 *)((long)param_1 + 0x298);
  *(undefined4 *)((long)param_1 + 0x84) = 2;
  *(undefined4 *)((long)param_1 + 0x8c) = 0xf0;
  *(undefined4 *)((long)param_1 + 0x88) = 1;
  *(undefined8 *)((long)param_1 + 0x30) = *puVar1;
  *(undefined8 *)((long)param_1 + 0x38) = *(undefined8 *)((long)param_1 + 0x268);
  *(undefined8 *)((long)param_1 + 0x40) = *(undefined8 *)((long)param_1 + 0x270);
  *(undefined8 *)((long)param_1 + 0x48) = *(undefined8 *)((long)param_1 + 0x278);
  *(undefined8 *)((long)param_1 + 0x50) = *(undefined8 *)((long)param_1 + 0x280);
  *(undefined8 *)((long)param_1 + 0x58) = *(undefined8 *)((long)param_1 + 0x288);
  *(undefined8 *)((long)param_1 + 0x60) = *(undefined8 *)((long)param_1 + 0x290);
  *(undefined8 *)((long)param_1 + 0x68) = *(undefined8 *)((long)param_1 + 0x298);
  *(undefined4 *)((long)param_1 + 0x24) = 2;
  *(undefined4 *)((long)param_1 + 0x2c) = 0xf;
  *(undefined4 *)((long)param_1 + 0x28) = 0;
  *(undefined8 *)((long)param_1 + 0x1b0) = *(undefined8 *)((long)param_1 + 0x2a0);
  *(undefined8 *)((long)param_1 + 0x1b8) = *(undefined8 *)((long)param_1 + 0x2a8);
  *(undefined8 *)((long)param_1 + 0x1c0) = *(undefined8 *)((long)param_1 + 0x2b0);
  *(undefined8 *)((long)param_1 + 0x1c8) = *(undefined8 *)((long)param_1 + 0x2b8);
  *(undefined8 *)((long)param_1 + 0x1d0) = *(undefined8 *)((long)param_1 + 0x2c0);
  *(undefined8 *)((long)param_1 + 0x1d8) = *(undefined8 *)((long)param_1 + 0x2c8);
  *(undefined8 *)((long)param_1 + 0x1e0) = *(undefined8 *)((long)param_1 + 0x2d0);
  *(undefined8 *)((long)param_1 + 0x1e8) = *(undefined8 *)((long)param_1 + 0x2d8);
  *(undefined4 *)((long)param_1 + 0x1a4) = 1;
  *(undefined4 *)((long)param_1 + 0x1ac) = 0x1000000;
  *(undefined8 *)((long)param_1 + 0x210) = *(undefined8 *)((long)param_1 + 0x2e0);
  *(undefined8 *)((long)param_1 + 0x218) = *(undefined8 *)((long)param_1 + 0x2e8);
  *(undefined8 *)((long)param_1 + 0x220) = *(undefined8 *)((long)param_1 + 0x2f0);
  *(undefined8 *)((long)param_1 + 0x228) = *(undefined8 *)((long)param_1 + 0x2f8);
  *(undefined8 *)((long)param_1 + 0x230) = *(undefined8 *)((long)param_1 + 0x300);
  *(undefined8 *)((long)param_1 + 0x238) = *(undefined8 *)((long)param_1 + 0x308);
  *(undefined8 *)((long)param_1 + 0x240) = *(undefined8 *)((long)param_1 + 0x310);
  *(undefined8 *)((long)param_1 + 0x248) = *(undefined8 *)((long)param_1 + 0x318);
  *(undefined4 *)((long)param_1 + 0x20c) = 0xff0000;
  *(undefined4 *)((long)param_1 + 900) = 8;
  *(undefined4 *)((long)param_1 + 0x204) = 0;
  *(undefined8 *)((long)param_1 + 0x388) = 0;
  *(undefined4 *)((long)param_1 + 0x36c) = 0;
  *(undefined4 *)((long)param_1 + 0x370) = 0;
  *(undefined1 *)((long)param_1 + 0x393) = 0;
  *(undefined4 *)((long)param_1 + 0x374) = 0;
  *(undefined4 *)((long)param_1 + 0x378) = 0;
  *(undefined4 *)((long)param_1 + 0x37c) = 0;
  *(undefined4 *)((long)param_1 + 0x380) = 0;
  return;
}

