// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a7ad0
// address: 0xffffff80080a7ad0
// body: available
// range: 0xffffff80080a7ad0-0xffffff80080a7b23 inclusive
// range: 0xffffff80080a7b28-0xffffff80080a7bcb inclusive
// range: 0xffffff80080a7bd0-0xffffff80080a7c23 inclusive
// range: 0xffffff80080a7c28-0xffffff80080a7c2b inclusive
// range: 0xffffff80080a7c30-0xffffff80080a7c33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080a7ad0(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  long local_18;
  long lStack_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_18 = 0;
  lStack_10 = 0;
  if (DAT_ffffff80089bd9f0 == 0) {
    return;
  }
  lVar1 = param_1 + 0x684;
  FUN_ffffff8008683ba8(lVar1);
  while (param_1 + 0x710 != *(long *)(param_1 + 0x710)) {
    while( true ) {
      plVar6 = *(long **)(param_1 + 0x710);
      local_8 = plVar6[10];
      local_18 = plVar6[8];
      lStack_10 = plVar6[9];
      lVar5 = FUN_ffffff80080a5190(&local_18);
      lVar5 = lVar5 + 4;
      FUN_ffffff8008684060(lVar1);
      FUN_ffffff8008683b40(lVar5);
      FUN_ffffff8008683ba8(lVar1);
      if (plVar6 == *(long **)(param_1 + 0x710)) break;
      FUN_ffffff8008683fb8(lVar5);
      if (param_1 + 0x710 == *(long *)(param_1 + 0x710)) goto LAB_ffffff80080a7bac;
    }
    if (param_1 != plVar6[6]) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a7c2c);
      (*pcVar4)();
    }
    if (plVar6 == (long *)*plVar6) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a7c34);
      (*pcVar4)();
    }
    lVar2 = *plVar6;
    plVar3 = (long *)plVar6[1];
    *(long **)(lVar2 + 8) = plVar3;
    *plVar3 = lVar2;
    *plVar6 = (long)plVar6;
    plVar6[1] = (long)plVar6;
    plVar6[6] = 0;
    FUN_ffffff8008684060(lVar1);
    FUN_ffffff8008682460(plVar6 + 2);
    FUN_ffffff8008683fb8(lVar5);
    FUN_ffffff8008683ba8(lVar1);
  }
LAB_ffffff80080a7bac:
  FUN_ffffff8008684060(lVar1);
  return;
}

