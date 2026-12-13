// 功能：功能未能确认；检查条件 param_3 < 1。
// rea decompile_all
// name: FUN_ffffff800822dcb8
// address: 0xffffff800822dcb8
// body: available
// range: 0xffffff800822dcb8-0xffffff800822dd0b inclusive
// range: 0xffffff800822dd10-0xffffff800822dd7b inclusive
// range: 0xffffff800822dd80-0xffffff800822dd9b inclusive
// range: 0xffffff800822dda0-0xffffff800822dddb inclusive
// range: 0xffffff800822dde0-0xffffff800822dde7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800822dcb8(long param_1,ushort *param_2,int param_3,undefined8 param_4)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  if (param_2 == (ushort *)0x0) {
    iVar4 = *(int *)(param_1 + 0x78);
    if (iVar4 < 1) {
      return 0;
    }
    bVar5 = false;
    uVar7 = 0;
    uVar6 = 0;
    do {
      if (*(int *)(*(long *)(param_1 + 0x40) + (-(uVar6 >> 0x1f) & 0xffffff8000000000 | uVar6 << 7))
          == 0) {
        uVar3 = FUN_ffffff800822db78(param_1,uVar6,param_4);
        uVar7 = uVar7 | uVar3;
        bVar5 = true;
        iVar4 = *(int *)(param_1 + 0x78);
      }
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar3;
    } while ((int)uVar3 < iVar4);
  }
  else {
    if (param_3 < 1) {
      return 0;
    }
    bVar5 = false;
    uVar7 = 0;
    puVar1 = param_2 + ((ulong)(param_3 - 1) + 1) * 3;
    do {
      while( true ) {
        uVar2 = *param_2;
        param_2 = param_2 + 3;
        if (*(int *)(*(long *)(param_1 + 0x40) + (ulong)uVar2 * 0x80) != 0) break;
        uVar3 = FUN_ffffff800822db78(param_1,(ulong)uVar2,param_4);
        uVar7 = uVar7 | uVar3;
        bVar5 = true;
        if (puVar1 == param_2) goto LAB_ffffff800822dd4c;
      }
    } while (puVar1 != param_2);
  }
LAB_ffffff800822dd4c:
  if (bVar5) {
    uVar3 = FUN_ffffff800822db78(param_1,0xffffffff,param_4);
    uVar7 = uVar7 | uVar3;
  }
  return uVar7;
}

