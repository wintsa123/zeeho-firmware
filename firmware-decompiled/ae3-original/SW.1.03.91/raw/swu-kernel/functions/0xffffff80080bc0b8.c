// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080bc0b8
// address: 0xffffff80080bc0b8
// body: available
// range: 0xffffff80080bc0b8-0xffffff80080bc1bb inclusive
// range: 0xffffff80080bc1c0-0xffffff80080bc1cb inclusive
// range: 0xffffff80080bc1d0-0xffffff80080bc1d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080bc0b8(undefined8 param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  plVar4 = (long *)FUN_ffffff80080bacc8(param_1);
  do {
    while( true ) {
      if (plVar4 == (long *)0x0) {
        return;
      }
      lVar5 = *plVar4;
      if (((*(uint *)(lVar5 + 0x74) >> 1 & 1) != 0) &&
         (puVar6 = *(undefined8 **)(lVar5 + ((long)(int)DAT_ffffff80089d016c + 0x1e) * 8),
         puVar6 != (undefined8 *)0x0)) break;
LAB_ffffff80080bc110:
      plVar4 = (long *)FUN_ffffff80080bbb50(plVar4,param_1);
    }
    if ((((uint)puVar6[3] >> 1 & 1) != 0) && (DAT_ffffff8008a8b570 == '\0')) {
      DAT_ffffff8008a8b570 = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bc1d8);
      (*pcVar2)();
    }
    if (puVar6[9] == 0) {
LAB_ffffff80080bc100:
      cVar3 = FUN_ffffff80080b9eb8(*puVar6,puVar6[1]);
      if ((cVar3 == '\0') && (FUN_ffffff80080b7f10(puVar6), DAT_ffffff80089d0110 != (code *)0x0)) {
        (*DAT_ffffff80089d0110)(puVar6);
      }
      goto LAB_ffffff80080bc110;
    }
    if (*(long *)(lVar5 + 0x48) == 0) {
      uVar1 = *(ushort *)(*(long *)(lVar5 + 0xf8) + 8);
    }
    else {
      uVar1 = *(ushort *)(*(long *)(lVar5 + 0x48) + 0xea);
    }
    if (((int)(uint)uVar1 >> (DAT_ffffff80089d016c & 0x1f) & 1U) != 0) goto LAB_ffffff80080bc100;
    FUN_ffffff80080b8848(puVar6);
    plVar4 = (long *)FUN_ffffff80080bbb50(plVar4,param_1);
  } while( true );
}

