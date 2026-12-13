// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff800822c300
// address: 0xffffff800822c300
// body: available
// range: 0xffffff800822c300-0xffffff800822c3bb inclusive
// range: 0xffffff800822c3c0-0xffffff800822c3cb inclusive
// range: 0xffffff800822c3d0-0xffffff800822c3db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800822c300(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_ffffff8008014090();
  iVar2 = *(int *)(param_2 + 0x10);
  if (*(int *)(param_2 + 0x10) == -1) {
    iVar2 = DAT_ffffff80089cda98;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(param_2 + 0x14) == -1) {
    iVar3 = DAT_ffffff80089cda9c;
  }
  iVar4 = *(int *)(param_2 + 0x18);
  if (*(int *)(param_2 + 0x18) == -1) {
    iVar4 = DAT_ffffff80089cda98;
  }
  iVar1 = *(int *)(param_2 + 0x1c);
  if (*(int *)(param_2 + 0x1c) == -1) {
    iVar1 = DAT_ffffff80089cda9c;
  }
  FUN_ffffff8008184a18
            (param_1,s__10d__10d__4o__10lu__10lu__5u__5_ffffff80087a2c68,
             *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),
             *(undefined2 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x50),
             *(undefined8 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x68),
             *(undefined4 *)(param_2 + 0x6c),iVar2,iVar3,iVar4,iVar1,*(undefined8 *)(param_2 + 0x38)
             ,*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48));
  return 0;
}

