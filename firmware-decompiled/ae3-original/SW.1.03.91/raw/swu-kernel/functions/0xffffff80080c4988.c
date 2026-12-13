// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c4988
// address: 0xffffff80080c4988
// body: available
// range: 0xffffff80080c4988-0xffffff80080c499b inclusive
// range: 0xffffff80080c49a0-0xffffff80080c49ff inclusive
// range: 0xffffff80080c4a40-0xffffff80080c4a9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_ffffff80080c4988(undefined8 *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined **extraout_x8;
  undefined **ppuVar3;
  undefined **extraout_x8_00;
  undefined **extraout_x8_01;
  undefined **ppuVar4;
  undefined **extraout_x10;
  undefined **extraout_x10_00;
  undefined8 uVar5;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  
  if (((uint)param_1[1] >> 0x1b & 1) == 0) {
    return FUN_ffffff80080140a0;
  }
  uVar5 = *param_1;
  if ((_DAT_ffffff8008aae4a0 != 0) &&
     (cVar2 = FUN_ffffff80080c32a8
                        (uVar5,_DAT_ffffff8008aae4a0 + 0x70,
                         *(undefined8 *)(_DAT_ffffff8008aae4a0 + 0x78)), ppuVar3 = extraout_x8,
     uVar5 = extraout_x11, cVar2 != '\0')) {
LAB_ffffff80080c4a6c:
    return (code *)ppuVar3[0x15];
  }
  ppuVar4 = &PTR_FUN_ffffff80089bda18;
  ppuVar3 = (undefined **)PTR_DAT_ffffff80089bda10;
  while ((ppuVar3[0x15] == (undefined *)0x0 || (((uint)ppuVar3[2] >> 9 & 1) != 0))) {
LAB_ffffff80080c49ec:
    ppuVar3 = (undefined **)ppuVar3[1];
    if (ppuVar3 == ppuVar4 || ppuVar3 == (undefined **)0x0) {
LAB_ffffff80080c49fc:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c4a00);
      (*pcVar1)();
    }
  }
  if (((uint)ppuVar3[2] >> 0xb & 1) == 0) {
LAB_ffffff80080c4a4c:
    cVar2 = FUN_ffffff80080c32a8(uVar5,ppuVar3[0xd],*(undefined8 *)(ppuVar3[0xd] + 8));
    ppuVar3 = extraout_x8_00;
    ppuVar4 = extraout_x10;
    uVar5 = extraout_x11_00;
    if (cVar2 == '\0') goto LAB_ffffff80080c49ec;
  }
  else {
    cVar2 = FUN_ffffff80080c32a8(uVar5,ppuVar3 + 0xe,ppuVar3[0xf]);
    ppuVar3 = extraout_x8_01;
    if (cVar2 == '\0') {
      ppuVar4 = extraout_x10_00;
      uVar5 = extraout_x11_01;
      if (((uint)extraout_x8_01[2] >> 0xb & 1) != 0) goto LAB_ffffff80080c49ec;
      goto LAB_ffffff80080c4a4c;
    }
  }
  if (ppuVar3 != (undefined **)0x0) goto LAB_ffffff80080c4a6c;
  goto LAB_ffffff80080c49fc;
}

