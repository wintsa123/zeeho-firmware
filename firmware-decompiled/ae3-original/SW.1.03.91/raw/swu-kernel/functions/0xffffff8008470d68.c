// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff8008470d68
// address: 0xffffff8008470d68
// body: available
// range: 0xffffff8008470d68-0xffffff8008470e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008470d68(uint *param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (((*param_1 ^ *param_2) >> 0x18 & 1) != 0) {
    return -1;
  }
  uVar8 = (ulong)(param_3 - 2);
  if (param_3 == 1) {
    if (param_4 == 0) {
      return -1;
    }
    uVar9 = 0;
    lVar3 = (long)param_5 + 1;
LAB_ffffff8008470e08:
    uVar7 = 0;
    puVar5 = param_2 + lVar3;
    do {
      puVar4 = puVar5 + 1;
      uVar1 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8;
      uVar7 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar7 << 0x20;
      puVar5 = puVar4;
    } while (param_2 + lVar3 + (ulong)(param_4 - 1) + 1 != puVar4);
    uVar6 = 0;
    if (param_3 == 1) goto LAB_ffffff8008470e54;
  }
  else {
    uVar9 = 0;
    puVar5 = param_2 + 1;
    do {
      puVar4 = puVar5 + 1;
      uVar1 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8;
      uVar9 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar9 << 0x20;
      puVar5 = puVar4;
    } while (puVar4 != param_2 + uVar8 + 2);
    lVar3 = (long)param_3 + (long)param_5;
    if (param_4 != 0) goto LAB_ffffff8008470e08;
    uVar7 = 0;
  }
  uVar6 = 0;
  do {
    param_1 = param_1 + 1;
    uVar2 = (int)uVar8 - 1;
    uVar8 = (ulong)uVar2;
    uVar1 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
    uVar6 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar6 << 0x20;
  } while (uVar2 != 0xffffffff);
LAB_ffffff8008470e54:
  lVar3 = -1;
  if ((uVar9 <= uVar6) && (lVar3 = uVar6 - uVar9, uVar9 + uVar7 <= uVar6)) {
    lVar3 = -1;
  }
  return lVar3;
}

