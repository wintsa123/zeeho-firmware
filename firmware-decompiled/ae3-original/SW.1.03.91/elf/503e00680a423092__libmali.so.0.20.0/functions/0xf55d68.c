// 功能：功能未能确认；可见将 4 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f55d68
// address: 0xf55d68
// body: available
// range: 0xf55d68-0xf55f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f55d68(undefined8 *param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 1) = 4;
  *param_1 = &PTR_FUN_013958b0;
  *(undefined4 *)((long)param_1 + 0xc) = 4;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 3) = 4;
  *(undefined4 *)((long)param_1 + 0x1c) = 1;
  *(undefined1 *)((long)param_1 + 0xad) = 1;
  *(undefined1 *)((long)param_1 + 0x11b) = 1;
  *(undefined1 *)((long)param_1 + 0x129) = 1;
  *(undefined1 *)((long)param_1 + 0x11) = 0;
  *(undefined1 *)((long)param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0x13) = 0;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  *(undefined1 *)((long)param_1 + 0x15) = 0;
  *(undefined1 *)((long)param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x49) = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  *(undefined1 *)((long)param_1 + 0xae) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((long)param_1 + 0x119) = 0;
  *(undefined1 *)((long)param_1 + 0x11a) = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((long)param_1 + 0x12a) = 1;
  *(undefined4 *)((long)param_1 + 0x14c) = 9;
  *(undefined4 *)(param_1 + 0x2a) = 9;
  *(undefined1 *)(param_1 + 0x26) = 1;
  *(undefined1 *)((long)param_1 + 0x131) = 1;
  *(undefined1 *)((long)param_1 + 0x132) = 1;
  *(undefined1 *)((long)param_1 + 0x164) = 1;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  *(undefined4 *)((long)param_1 + 0x154) = 0x12;
  *(undefined1 *)(param_1 + 0x32) = 1;
  *(undefined1 *)((long)param_1 + 0x191) = 1;
  param_1[5] = &DAT_011b5b80;
  param_1[6] = "#";
  param_1[7] = 1;
  param_1[8] = ":";
  *(undefined4 *)((long)param_1 + 300) = 0;
  *(undefined1 *)((long)param_1 + 0x133) = 0;
  *(undefined1 *)((long)param_1 + 0x134) = 0;
  *(undefined1 *)((long)param_1 + 0x135) = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((long)param_1 + 0x149) = 0;
  *(undefined1 *)((long)param_1 + 0x14a) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)((long)param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((long)param_1 + 0x165) = 0;
  *(undefined1 *)((long)param_1 + 0x166) = 0;
  *(undefined1 *)((long)param_1 + 0x167) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)((long)param_1 + 0x18c) = 0;
  *(undefined1 *)((long)param_1 + 0x192) = 0;
  param_1[10] = "L";
  param_1[0xb] = 1;
  param_1[0xe] = "";
  param_1[0xc] = param_1[10];
  param_1[0xd] = param_1[0xb];
  param_1[0x10] = &DAT_01306f78;
  param_1[0x11] = "NO_APP";
  param_1[0x12] = ".code16";
  param_1[0x13] = ".code32";
  iVar1 = DAT_013fa188;
  param_1[0x14] = ".code64";
  param_1[0x16] = "\t.zero\t";
  param_1[0x17] = "\t.ascii\t";
  param_1[0x18] = "\t.asciz\t";
  param_1[0x19] = "\t.byte\t";
  param_1[0x1a] = "\t.short\t";
  param_1[0x1b] = "\t.long\t";
  param_1[0x1c] = "\t.quad\t";
  param_1[0x24] = "\t.globl\t";
  param_1[0x27] = "\t.weak\t";
  if (iVar1 != 0) {
    *(bool *)(param_1 + 0x2d) = iVar1 == 1;
  }
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((long)param_1 + 0x189) = 1;
  return;
}

