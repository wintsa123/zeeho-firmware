// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084e2330
// address: 0xffffff80084e2330
// body: available
// range: 0xffffff80084e2330-0xffffff80084e23bb inclusive
// range: 0xffffff80084e23c0-0xffffff80084e240b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084e2330(long param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  FUN_ffffff80084f33e8();
  plVar1 = *(long **)(param_1 + 0x120);
  plVar2 = (long *)**(long **)(param_1 + 0x120);
  do {
    if ((long *)(param_1 + 0x120) == plVar1) {
      FUN_ffffff80084f3410();
      return;
    }
    if ((((uint)plVar1[0x14] >> 0xd & 1) == 0) && (plVar1[0xe8] == 0)) {
      FUN_ffffff800827cb48(auStack_10,0x10,s_dev_d_ffffff80087e3cf8,*(undefined4 *)(plVar1 + 0x1b));
      iVar4 = FUN_ffffff80084e1fa8(plVar1 + -10,&DAT_ffffff8008a6a400,auStack_10);
      if (iVar4 != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087e3d00,s_default_device_exit_ffffff8008702e08,plVar1 + -10,iVar4);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e240c);
        (*pcVar3)();
      }
    }
    plVar1 = plVar2;
    plVar2 = (long *)*plVar2;
  } while( true );
}

