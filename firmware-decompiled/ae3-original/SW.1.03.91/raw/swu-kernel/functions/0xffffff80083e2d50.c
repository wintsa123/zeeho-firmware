// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x11e0 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e2d50
// address: 0xffffff80083e2d50
// body: available
// range: 0xffffff80083e2d50-0xffffff80083e2dd3 inclusive
// range: 0xffffff80083e2dd8-0xffffff80083e2e27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083e2d50(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  
  lVar1 = param_1 + 0x115c;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar1);
  puVar4 = *(undefined8 **)(param_1 + 0x11e0);
  *(long **)(param_1 + 0x11e0) = param_2;
  *param_2 = param_1 + 0x11d8;
  param_2[1] = (long)puVar4;
  *puVar4 = param_2;
  iVar3 = *(int *)(param_1 + 0x11e8);
  if (iVar3 < 0) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s___schedule_ubi_work_ffffff80086f4628,0x222,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
    iVar3 = *(int *)(param_1 + 0x11e8);
  }
  *(int *)(param_1 + 0x11e8) = iVar3 + 1;
  if ((*(int *)(param_1 + 0x11f8) == 0) || ((*(byte *)(param_1 + 0x12c8) >> 3 & 1) != 0)) {
    FUN_ffffff8008683fb8(lVar1);
    return;
  }
  FUN_ffffff8008050330(*(undefined8 *)(param_1 + 0x11f0));
  FUN_ffffff8008683fb8(lVar1);
  return;
}

