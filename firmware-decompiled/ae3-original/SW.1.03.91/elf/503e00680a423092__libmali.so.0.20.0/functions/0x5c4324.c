// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb9 处的操作。
// rea decompile_all
// name: FUN_005c4324
// address: 0x5c4324
// body: available
// range: 0x5c4324-0x5c45ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c4324(long param_1)

{
  uint uVar1;
  ulong uVar2;
  
  FUN_00f9a8c8();
  uVar2 = *(ulong *)(param_1 + 0x90);
  uVar1 = (uint)uVar2;
  if ((uVar2 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb9) = 1;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xba) = 1;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xbc) = 1;
  }
  if ((uVar1 >> 3 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xbd) = 1;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x18a) = 1;
  }
  if ((uVar1 >> 5 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xbf) = 1;
  }
  if ((uVar1 >> 6 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xc1) = 1;
  }
  if ((uVar1 >> 7 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xc4) = 1;
  }
  if ((uVar1 >> 8 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xc5) = 1;
  }
  if ((uVar1 >> 9 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xc6) = 1;
  }
  if ((uVar1 >> 10 & 1) != 0) {
    *(undefined1 *)(param_1 + 199) = 1;
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    *(undefined1 *)(param_1 + 200) = 1;
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    *(undefined1 *)(param_1 + 0xc9) = 1;
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    *(undefined1 *)(param_1 + 0xca) = 1;
  }
  if ((uVar1 >> 0xe & 1) != 0) {
    *(undefined1 *)(param_1 + 0xcb) = 1;
  }
  if ((uVar1 >> 0xf & 1) != 0) {
    *(undefined1 *)(param_1 + 0xcc) = 1;
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xcd) = 1;
  }
  if ((uVar1 >> 0x11 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xce) = 1;
  }
  if ((uVar1 >> 0x12 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xcf) = 1;
  }
  if ((uVar1 >> 0x13 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd1) = 1;
  }
  if ((uVar1 >> 0x14 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd2) = 1;
  }
  if ((uVar1 >> 0x15 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd3) = 1;
  }
  if ((uVar1 >> 0x16 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd4) = 1;
  }
  if ((uVar1 >> 0x17 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd5) = 1;
  }
  if ((uVar1 >> 0x18 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd6) = 1;
  }
  if ((uVar1 >> 0x19 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd7) = 1;
  }
  if ((uVar1 >> 0x1a & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd8) = 1;
  }
  if ((uVar1 >> 0x1b & 1) != 0) {
    *(undefined1 *)(param_1 + 0xd9) = 1;
  }
  if ((uVar1 >> 0x1c & 1) != 0) {
    *(undefined1 *)(param_1 + 0xda) = 1;
  }
  if ((uVar1 >> 0x1d & 1) != 0) {
    *(undefined1 *)(param_1 + 0xdb) = 1;
  }
  if ((uVar1 >> 0x1e & 1) != 0) {
    *(undefined1 *)(param_1 + 0xdc) = 1;
  }
  if ((int)uVar1 < 0) {
    *(undefined1 *)(param_1 + 0xdd) = 1;
  }
  if ((uVar2 >> 0x20 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xde) = 1;
  }
  if ((uVar2 >> 0x21 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xe0) = 1;
  }
  if ((uVar2 >> 0x22 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x189) = 1;
  }
  if ((uVar2 >> 0x23 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xe7) = 1;
  }
  if ((uVar2 >> 0x24 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xe9) = 1;
  }
  if ((uVar2 >> 0x25 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xec) = 1;
  }
  if ((uVar2 >> 0x26 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xed) = 1;
  }
  if ((uVar2 >> 0x27 & 1) != 0) {
    *(undefined1 *)(param_1 + 0x188) = 1;
  }
  if ((uVar2 >> 0x28 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xee) = 1;
  }
  if ((uVar2 >> 0x29 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xef) = 1;
  }
  if ((uVar2 >> 0x2a & 1) != 0) {
    *(undefined1 *)(param_1 + 0xf3) = 1;
  }
  if ((uVar2 >> 0x2b & 1) != 0) {
    *(undefined1 *)(param_1 + 0xa8) = 1;
  }
  if ((uVar2 >> 0x2c & 1) != 0) {
    *(undefined1 *)(param_1 + 0xa9) = 1;
  }
  if ((uVar2 >> 0x2d & 1) != 0) {
    *(undefined1 *)(param_1 + 0xaa) = 1;
  }
  if ((uVar2 >> 0x2e & 1) != 0) {
    *(undefined1 *)(param_1 + 0xab) = 1;
  }
  if ((uVar2 >> 0x2f & 1) != 0) {
    *(undefined1 *)(param_1 + 0xac) = 1;
  }
  if ((uVar2 >> 0x30 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xad) = 1;
  }
  if ((uVar2 >> 0x31 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xae) = 1;
  }
  if ((uVar2 >> 0x32 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xaf) = 1;
  }
  if ((uVar2 >> 0x33 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb0) = 1;
  }
  if ((uVar2 >> 0x34 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb1) = 1;
  }
  if ((uVar2 >> 0x35 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb2) = 1;
  }
  if ((uVar2 >> 0x36 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb3) = 1;
  }
  if ((uVar2 >> 0x37 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb4) = 1;
  }
  if ((uVar2 >> 0x38 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb5) = 1;
  }
  if ((uVar2 >> 0x39 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb6) = 1;
  }
  if ((uVar2 >> 0x3a & 1) != 0) {
    *(undefined1 *)(param_1 + 0xb7) = 1;
  }
  return;
}

