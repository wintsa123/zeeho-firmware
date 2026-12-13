// 功能：功能未能确认；可见将 8 写入 DAT_013dec24 的操作。
// rea decompile_all
// name: FUN_00540f80
// address: 0x540f80
// body: available
// range: 0x540f80-0x541123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00541014) */
/* WARNING: Removing unreachable block (ram,0x00541034) */

undefined8 FUN_00540f80(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar1 = DAT_01362bb0;
  DAT_013dec24 = 8;
  DAT_013dec20 = 7;
  if ((DAT_01362bb0 >> 2 & 1) != 0) {
    *(undefined **)(param_1 + 0x42) = PTR_s_mali_spew_01362bb8;
  }
  if ((uVar1 >> 3 & 1) != 0) {
    param_1[0x44] = 3;
  }
  uVar2 = DAT_01362b88;
  if ((DAT_01362b88 >> 2 & 1) != 0) {
    *(undefined **)(param_1 + 0x42) = PTR_s_mali_err_01362b90;
  }
  if ((uVar2 >> 3 & 1) != 0) {
    param_1[0x44] = 2;
  }
  uVar3 = DAT_01362b60;
  uVar2 = DAT_01362b60 | uVar2;
  if ((DAT_01362b60 >> 2 & 1) != 0) {
    *(undefined **)(param_1 + 0x42) = PTR_s_mali_warn_01362b68;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    param_1[0x44] = 1;
  }
  uVar3 = DAT_01362b38;
  uVar2 = uVar2 | DAT_01362b38;
  if ((DAT_01362b38 >> 2 & 1) != 0) {
    *(undefined **)(param_1 + 0x42) = PTR_s_mali_out_01362b40;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    param_1[0x44] = 0;
  }
  uVar1 = (uVar2 | uVar1) & 0xb;
  *param_1 = uVar1;
  FUN_00540d80(param_1);
  uVar2 = param_1[1];
  if (uVar2 != uVar1) {
    uVar4 = FUN_0053f240(3);
    FUN_0053f360(&DAT_011cafa8,uVar4,"In file: ../cdbg/src/mali_cdbg_channels.c  line: 571",
                 "cdbgp_channel_init",
                 "Initing shared dests 0x%x: failed to init 0x%x. Some debug output may not appear due to this"
                 ,uVar1,uVar1 & (uVar2 ^ 0xffffffff));
  }
  return 0;
}

