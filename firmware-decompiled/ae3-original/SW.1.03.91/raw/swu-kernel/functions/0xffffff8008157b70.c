// 功能：功能未能确认；检查 param_4 与掩码 0x400040 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008157b70
// address: 0xffffff8008157b70
// body: available
// range: 0xffffff8008157b70-0xffffff8008157c9b inclusive
// range: 0xffffff8008157ca0-0xffffff8008157cb3 inclusive
// range: 0xffffff8008157cb8-0xffffff8008157cc3 inclusive
// range: 0xffffff8008157cc8-0xffffff8008157cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008157b70
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,ushort param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  uint local_18;
  ushort local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_ffffff8008014090();
  uVar4 = (uint)(byte)(&DAT_ffffff8008797ef8)[(int)(param_4 & 3)];
  if ((param_4 & 0x400040) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = param_5 & 0xfff | 0x8000;
  }
  uVar1 = param_4 & 0x77ffc3 | 0x1000;
  if ((param_4 & 0x100000) == 0) {
    uVar1 = param_4 & 0x77ffc3;
  }
  uVar5 = (ulong)uVar1;
  if (uVar1 >> 0x16 == 0) {
    if ((uVar1 >> 0x15 & 1) != 0) {
      uVar4 = 0;
      uVar5 = (ulong)(uVar1 & 0x20c000);
    }
  }
  else if (((uVar1 & 0x404040) != 0x404000) ||
          (((byte)(&DAT_ffffff8008797ef8)[(int)(param_4 & 3)] >> 1 & 1) == 0)) {
    return 0xffffffffffffffea;
  }
  uVar2 = uVar4 | 2;
  if ((uVar5 & 0x200) == 0) {
    uVar2 = uVar4;
  }
  local_18 = (uint)uVar5;
  local_10 = uVar2 | 8;
  if ((uVar5 & 0x400) == 0) {
    local_10 = uVar2;
  }
  local_c = (uint)((uVar1 & 0x200000) == 0) << 8;
  if ((local_18 >> 6 & 1) != 0) {
    if ((local_18 >> 7 & 1) == 0) {
      local_c = local_c | 0x200;
    }
    else {
      local_c = local_c | 0x600;
    }
  }
  uVar4 = ((uint)(uVar5 >> 0xe) & 1) << 1;
  local_8 = uVar4 | 1;
  if ((uVar5 & 0x8000) != 0) {
    local_8 = uVar4;
  }
  uVar3 = FUN_ffffff800816d320(param_1,param_2,param_3,&local_18);
  return uVar3;
}

