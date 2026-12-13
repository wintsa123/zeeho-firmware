// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80082114a8
// address: 0xffffff80082114a8
// body: available
// range: 0xffffff80082114a8-0xffffff8008211563 inclusive
// range: 0xffffff8008211568-0xffffff8008211573 inclusive
// range: 0xffffff8008211578-0xffffff80082115bb inclusive
// range: 0xffffff80082115c0-0xffffff80082115d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082114a8(long param_1,long param_2,long param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
    if (param_3 != 0) {
      iVar4 = *(int *)(param_3 + 0x1c);
      goto LAB_ffffff8008211510;
    }
  }
  else {
    if (param_3 != 0) {
      iVar4 = *(int *)(param_3 + 0x1c);
      uVar3 = (*(int *)(param_1 + 0xc74) - iVar4) * 2;
      if (*(uint *)(param_2 + 0x20) !=
          (param_4 + 4 << (ulong)(uVar3 & 0x1f) |
          1 << (ulong)(uVar3 & 0x1f) ^ *(uint *)(param_3 + 0x20))) {
        return 0xffffffea;
      }
LAB_ffffff8008211510:
      iVar4 = iVar4 + -1;
      goto LAB_ffffff8008211514;
    }
    if (*(int *)(param_2 + 0x20) != 1) {
      return 0xffffffea;
    }
  }
  iVar4 = *(int *)(param_1 + 0xc74);
LAB_ffffff8008211514:
  if (iVar4 < 1) {
    return 0xffffffea;
  }
  if (iVar4 == 1) {
    iVar4 = *(int *)(param_1 + 0xc60);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc5c);
  }
  piVar5 = (int *)(param_2 + 0x28);
  do {
    iVar1 = *piVar5;
    iVar2 = piVar5[1];
    piVar5 = piVar5 + 4;
    if (iVar1 == 0) {
      if (iVar2 != 0) {
        return 0xffffffea;
      }
    }
    else {
      if (iVar1 < *(int *)(param_1 + 0x930)) {
        return 0xffffffea;
      }
      if (*(int *)(param_1 + 0x934) < iVar1) {
        return 0xffffffea;
      }
      if (iVar2 < 0 || *(int *)(param_1 + 0x984) - iVar4 < iVar2) {
        return 0xffffffea;
      }
    }
    if (piVar5 == (int *)(param_2 + 0x68)) {
      return 0;
    }
  } while( true );
}

