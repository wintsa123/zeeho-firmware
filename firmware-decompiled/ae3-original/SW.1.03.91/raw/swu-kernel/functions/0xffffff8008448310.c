// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008448310
// address: 0xffffff8008448310
// body: available
// range: 0xffffff8008448310-0xffffff800844843b inclusive
// range: 0xffffff8008448440-0xffffff8008448477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008448310(long param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  sVar3 = *(short *)(param_1 + 0x5c);
  sVar4 = *(short *)(param_1 + 0x74);
  sVar5 = *(short *)(param_1 + 0x8c);
  sVar6 = *(short *)(param_1 + 0x5e);
  sVar1 = sVar4;
  if (sVar4 <= sVar3) {
    sVar1 = sVar3;
  }
  sVar7 = *(short *)(param_1 + 0x76);
  sVar8 = *(short *)(param_1 + 0x8e);
  if (sVar1 < sVar5) {
    sVar1 = sVar5;
  }
  sVar2 = sVar7;
  if (sVar7 <= sVar6) {
    sVar2 = sVar6;
  }
  if ((int)sVar8 != (int)sVar2 && (int)sVar2 <= (int)sVar8) {
    sVar2 = sVar8;
  }
  uVar9 = (int)sVar6 << 0x10 | (int)sVar3 << 0x14 | (int)sVar7 << 8 | (int)sVar4 << 0xc |
          (int)sVar8 | (int)sVar5 << 4;
  *(int *)(param_1 + 0xac) = (int)sVar1;
  *(int *)(param_1 + 0xb0) = (int)sVar2;
  if (uVar9 == 0x211111) {
    *(undefined4 *)(param_1 + 0xb8) = 2;
    return 1;
  }
  if (uVar9 == 0x221111) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    return 1;
  }
  if (uVar9 == 0x121111) {
    *(undefined4 *)(param_1 + 0xb8) = 4;
    return 1;
  }
  if (uVar9 == 0x411111) {
    *(undefined4 *)(param_1 + 0xb8) = 1;
    return 1;
  }
  if (uVar9 == 0x111111) {
    uVar10 = 1;
    *(undefined4 *)(param_1 + 0xb8) = 3;
  }
  else if (uVar9 == 0x110000) {
    uVar10 = 1;
    *(undefined4 *)(param_1 + 0xb8) = 5;
  }
  else {
    uVar10 = 0;
    *(undefined4 *)(param_1 + 0xb8) = 6;
  }
  return uVar10;
}

