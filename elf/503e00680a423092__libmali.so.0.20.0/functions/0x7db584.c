// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007db584
// address: 0x7db584
// body: available
// range: 0x7db584-0x7db6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007db584(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  long lVar2;
  long local_110 [4];
  undefined2 local_f0;
  undefined2 local_ee;
  undefined4 local_ec;
  long *local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined2 local_d0;
  undefined2 local_ce;
  undefined4 local_cc;
  long local_c8;
  undefined1 local_c0;
  byte local_bf;
  undefined2 local_be;
  long local_b8;
  undefined4 local_b0;
  long *local_a8;
  long local_a0;
  long local_98;
  undefined8 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  local_90 = local_80;
  local_88 = 1;
  local_84 = 0x10;
  lVar2 = *(long *)(param_1 + 0xa8);
  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  local_110[0] = 0;
  local_80[0] = param_2;
  if (DAT_013e6298 == (long *)0x0) {
    FUN_00ff43a4(&DAT_013e6298,FUN_007dcc28,FUN_007c2948);
  }
  local_e0 = *DAT_013e6298 + 0x10;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  local_f0 = 0xe4;
  local_ec = 0xffffffff;
  local_e8 = (long *)0x0;
  local_d8 = 0;
  local_d0 = 0;
  local_ce = 1;
  local_cc = 0;
  local_c8 = local_110[0];
  if (local_110[0] != 0) {
    FUN_00ef4ba0(local_110,local_110[0],&local_c8);
  }
  local_bf = local_bf & 0xf0;
  local_be = 0xffff;
  local_c0 = 0;
  local_a0 = lVar2 + 0x30;
  local_ee = 0;
  local_98 = *(long *)(lVar2 + 0x30);
  if (local_98 != 0) {
    *(long **)(local_98 + 0x18) = &local_98;
  }
  local_e8 = &local_b8;
  *(long **)(lVar2 + 0x30) = local_e8;
  local_d0 = 1;
  local_b8 = lVar2;
  local_b0 = uVar1;
  local_a8 = local_110 + 1;
  FUN_007db230(param_1,&local_90);
  FUN_007c86c4(local_110 + 1);
  if (local_c8 != 0) {
    FUN_00ef1b74(&local_c8);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

