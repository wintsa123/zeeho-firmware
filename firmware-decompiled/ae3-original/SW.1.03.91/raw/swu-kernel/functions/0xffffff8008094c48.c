// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008094c48
// address: 0xffffff8008094c48
// body: available
// range: 0xffffff8008094c48-0xffffff8008094d63 inclusive
// range: 0xffffff8008094de8-0xffffff8008094e5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008094c48(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  code *pcVar5;
  long lVar6;
  int iVar7;
  undefined *puVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  iVar7 = (int)param_1;
  iVar3 = iVar7 + 0x3f;
  if (-1 < iVar7) {
    iVar3 = iVar7;
  }
  if (((ulong)(&DAT_ffffff80089bd8c8)[iVar3 >> 6] >> (param_1 & 0x3f) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008094e60);
    (*pcVar5)();
  }
  FUN_ffffff80080a4da8(param_1 & 0xffffffff);
  uVar4 = daif;
  daif = uVar4 | 0x80;
  lVar9 = tpidr_el1;
  lVar6 = (&DAT_ffffff80089be8c8)[param_1 & 0xffffffff];
  puVar1 = &DAT_ffffff800897f180 + lVar9;
  puVar2 = &DAT_ffffff800897f180 + lVar6;
  puVar8 = &DAT_ffffff800897f1c0 + lVar6;
  FUN_ffffff8008683b40(puVar1);
  FUN_ffffff8008683b40(puVar2);
  do {
    lVar9 = *(long *)(puVar8 + 0x18);
    if (lVar9 != 0) {
      if (*(long *)(**(long **)(lVar9 + 0x30) + 8) == lVar9) {
LAB_ffffff8008094d60:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008094d64);
        (*pcVar5)();
      }
      while( true ) {
        FUN_ffffff8008093b38(lVar9,puVar8,1,0);
        *(undefined **)(lVar9 + 0x30) = puVar8 + ((long)puVar1 - (long)puVar2);
        FUN_ffffff80080937e0(lVar9,puVar8 + ((long)puVar1 - (long)puVar2));
        lVar9 = *(long *)(puVar8 + 0x18);
        if (lVar9 == 0) break;
        if (lVar9 == *(long *)(**(long **)(lVar9 + 0x30) + 8)) goto LAB_ffffff8008094d60;
      }
    }
    puVar8 = puVar8 + 0x40;
    if ((undefined *)(lVar6 + -0x7ff7680d40) == puVar8) {
      FUN_ffffff8008683fb8(puVar2);
      FUN_ffffff8008683fb8(puVar1);
      lVar9 = tpidr_el1;
      if (((((byte)(&DAT_ffffff800897f19e)[lVar9] >> 1 & 1) != 0) && (lVar9 != 0x7ff7680a50)) &&
         (*(long *)(&DAT_ffffff800897f5b0 + lVar9) != 0)) {
        FUN_ffffff8008094708();
      }
      uVar4 = daif;
      daif = uVar4 & 0xffffffffffffff7f;
      return 0;
    }
  } while( true );
}

