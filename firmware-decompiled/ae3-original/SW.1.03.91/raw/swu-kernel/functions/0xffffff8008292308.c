// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008292308
// address: 0xffffff8008292308
// body: available
// range: 0xffffff8008292308-0xffffff800829237b inclusive
// range: 0xffffff8008292380-0xffffff8008292423 inclusive
// range: 0xffffff8008292428-0xffffff8008292443 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008292308(long param_1,int param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  ushort *puVar7;
  
  *(short *)(*(long *)(param_1 + 0x16f8) + (ulong)*(uint *)(param_1 + 0x16f4) * 2) = (short)param_2;
  uVar2 = *(uint *)(param_1 + 0x16f4);
  *(uint *)(param_1 + 0x16f4) = uVar2 + 1;
  *(char *)(*(long *)(param_1 + 0x16e8) + (ulong)uVar2) = (char)param_3;
  if (param_2 == 0) {
    lVar1 = param_1 + (ulong)param_3 * 4;
    *(short *)(lVar1 + 0xbc) = *(short *)(lVar1 + 0xbc) + 1;
  }
  else {
    uVar2 = param_2 - 1;
    *(int *)(param_1 + 0x1718) = *(int *)(param_1 + 0x1718) + 1;
    lVar1 = param_1 + (ulong)*(byte *)((ulong)param_3 - 0x7ff7542d20) * 4;
    *(short *)(lVar1 + 0x4c0) = *(short *)(lVar1 + 0x4c0) + 1;
    if (uVar2 < 0x100) {
      bVar3 = *(byte *)((ulong)uVar2 - 0x7ff7542ba8);
    }
    else {
      bVar3 = *(byte *)((ulong)((uVar2 >> 7) + 0x100) - 0x7ff7542ba8);
    }
    lVar1 = param_1 + (long)(int)(uint)bVar3 * 4;
    *(short *)(lVar1 + 0x9b0) = *(short *)(lVar1 + 0x9b0) + 1;
  }
  uVar2 = *(uint *)(param_1 + 0x16f4);
  if (((uVar2 & 0xfff) == 0) && (2 < *(int *)(param_1 + 0xac))) {
    uVar6 = (ulong)uVar2 << 3;
    iVar4 = 0;
    piVar5 = &DAT_ffffff80086c5884;
    puVar7 = (ushort *)(param_1 + 0x9b0);
    while( true ) {
      uVar6 = uVar6 + (ulong)*puVar7 * ((long)iVar4 + 5);
      if (piVar5 == (int *)0xffffff80086c58f8) break;
      iVar4 = *piVar5;
      piVar5 = piVar5 + 1;
      puVar7 = puVar7 + 2;
    }
    if ((*(uint *)(param_1 + 0x1718) < uVar2 >> 1) &&
       (uVar6 >> 3 < (ulong)*(uint *)(param_1 + 0x94) - *(long *)(param_1 + 0x80) >> 1)) {
      return true;
    }
  }
  return *(int *)(param_1 + 0x16f0) - 1U == uVar2;
}

