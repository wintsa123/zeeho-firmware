// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080926c8
// address: 0xffffff80080926c8
// body: available
// range: 0xffffff80080926c8-0xffffff80080927a3 inclusive
// range: 0xffffff80080927a8-0xffffff80080927b7 inclusive
// range: 0xffffff8008092860-0xffffff800809289b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080926c8(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 8) != 0) || (*(long *)(param_1 + 0x18) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800809289c);
    (*pcVar3)();
  }
  if ((*(uint *)(param_1 + 0x28) >> 0x13 & 1) == 0) {
    puVar5 = &DAT_ffffff800897cc80;
  }
  else {
    puVar5 = &DAT_ffffff800897df00;
  }
  puVar5 = puVar5 + (&DAT_ffffff80089be8c8)[param_2];
  puVar4 = (undefined *)FUN_ffffff80080904e8(param_1,&local_8);
  if (puVar4 != puVar5) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x40000;
    FUN_ffffff8008683fb8();
    FUN_ffffff8008683b40(puVar5);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfff80000 | param_2;
  }
  lVar2 = DAT_ffffff80089b6a80;
  if (puVar5[0x27] != '\0') {
    puVar5[0x27] = puVar5[0x26];
    if (1 < lVar2 - *(long *)(puVar5 + 0x10)) {
      lVar1 = *(long *)(puVar5 + 0x18);
      if (lVar2 - *(long *)(puVar5 + 0x18) < 0) {
        lVar1 = lVar2;
      }
      *(long *)(puVar5 + 0x10) = lVar1;
    }
  }
  FUN_ffffff80080904a0(puVar5,param_1);
  FUN_ffffff80080922b0(puVar5,param_1 + 0x10,param_1 + 0x28);
  FUN_ffffff8008684008(puVar5,local_8);
  return;
}

