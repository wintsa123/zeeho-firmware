// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008866170
// address: 0xffffff8008866170
// body: available
// range: 0xffffff8008866170-0xffffff80088661eb inclusive
// range: 0xffffff80088661f4-0xffffff800886620b inclusive
// range: 0xffffff8008866210-0xffffff8008866243 inclusive
// range: 0xffffff8008866248-0xffffff8008866313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008866170(ulong param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar3 = 0;
  if (DAT_ffffff80089bd884 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80088661ac);
    (*pcVar1)();
  }
  while ((&DAT_ffffff8008891c70)[uVar3] != 0) {
    uVar3 = uVar3 + 1;
    if (uVar3 == 7) {
      FUN_ffffff80080fcfec
                (s__s__08llx___08lx__not_found_slot_ffffff80087977c8,
                 s___early_ioremap_ffffff80086a9148,param_1);
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80088661ec);
      (*pcVar1)();
    }
  }
  if ((param_1 + param_2) - 1 < param_1 || param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800886620c);
    (*pcVar1)();
  }
  lVar7 = (long)(int)uVar3;
  uVar8 = param_1 & 0xfffffffffffff000;
  *(long *)(&DAT_ffffff8008891ca8 + lVar7 * 8) = param_2;
  uVar2 = (param_1 + param_2 + 0xfff & 0xfffffffffffff000) - uVar8;
  uVar9 = uVar2 >> 0xc;
  if (0x40 < (uint)uVar9) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008866244);
    (*pcVar1)();
  }
  uVar6 = uVar9 & 0xffffffff;
  uVar4 = uVar8;
  while( true ) {
    iVar5 = (int)uVar6;
    if (iVar5 == 0) break;
    FUN_ffffff800801b1c0((((int)uVar3 * -0x40 + 0x5c4) - (uint)uVar9) + iVar5,uVar4,param_3);
    uVar4 = uVar4 + 0x1000;
    uVar6 = (ulong)(iVar5 - 1);
  }
  if (DAT_ffffff8008891c68 != 0) {
    FUN_ffffff80080fcfec
              (s__s__08llx___08lx____d___>__08lx___ffffff8008797798,
               s___early_ioremap_ffffff80086a9148,(uVar9 & 0xffffffff) * 0x1000 + uVar8,uVar2,
               uVar3 & 0xffffffff,param_1 & 0xfff,(&DAT_ffffff8008891ce8)[lVar7]);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80088662e0);
    (*pcVar1)();
  }
  (&DAT_ffffff8008891c70)[lVar7] = (param_1 & 0xfff) + (&DAT_ffffff8008891ce8)[lVar7];
  return;
}

