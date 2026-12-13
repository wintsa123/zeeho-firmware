// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x530 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d3b38
// address: 0xffffff80083d3b38
// body: available
// range: 0xffffff80083d3b38-0xffffff80083d3d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083d3b38(long param_1)

{
  long lVar1;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x5d8) == 0) {
    *(code **)(param_1 + 0x5d8) = FUN_ffffff80083d14f0;
    lVar1 = *(long *)(param_1 + 0x5e0);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x5e0);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x5e0) = FUN_ffffff80083d1448;
    lVar1 = *(long *)(param_1 + 0x5e8);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x5e8);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x5e8) = FUN_ffffff80083d1350;
    lVar1 = *(long *)(param_1 + 0x5f0);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x5f0);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x5f0) = FUN_ffffff80083d5088;
    lVar1 = *(long *)(param_1 + 0x5f8);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x5f8);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x5f8) = FUN_ffffff80083d5350;
    lVar1 = *(long *)(param_1 + 0x600);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x600);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x600) = FUN_ffffff80083d4d78;
    lVar1 = *(long *)(param_1 + 0x608);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x608);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x608) = FUN_ffffff80083d5038;
    lVar1 = *(long *)(param_1 + 0x610);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x610);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x610) = FUN_ffffff80083d4b80;
    lVar1 = *(long *)(param_1 + 0x618);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x618);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x618) = FUN_ffffff80083d0b10;
    lVar1 = *(long *)(param_1 + 0x620);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x620);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x620) = FUN_ffffff80083d32d8;
    lVar1 = *(long *)(param_1 + 0x628);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x628);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x628) = FUN_ffffff80083d0c80;
    lVar1 = *(long *)(param_1 + 0x630);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x630);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x630) = FUN_ffffff80083d3820;
    lVar1 = *(long *)(param_1 + 0x638);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x638);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x638) = FUN_ffffff80083d0de8;
    lVar1 = *(long *)(param_1 + 0x640);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x640);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x640) = FUN_ffffff80083d0f20;
    lVar1 = *(long *)(param_1 + 0x648);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x648);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x648) = FUN_ffffff80083d3ac0;
    lVar1 = *(long *)(param_1 + 0x650);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x650);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x650) = FUN_ffffff80083d2680;
    lVar1 = *(long *)(param_1 + 0x668);
  }
  else {
    lVar1 = *(long *)(param_1 + 0x668);
  }
  if (lVar1 == 0) {
    *(code **)(param_1 + 0x668) = FUN_ffffff80083d0ab8;
  }
  if (*(long *)(param_1 + 0x5b0) == 0) {
    *(code **)(param_1 + 0x5b0) = FUN_ffffff80083d1038;
  }
  if (*(long *)(param_1 + 0x5b8) == 0) {
    *(code **)(param_1 + 0x5b8) = FUN_ffffff80083d11c8;
    *(undefined4 *)(param_1 + 0x530) = 0xffffffff;
    return;
  }
  *(undefined4 *)(param_1 + 0x530) = 0xffffffff;
  return;
}

