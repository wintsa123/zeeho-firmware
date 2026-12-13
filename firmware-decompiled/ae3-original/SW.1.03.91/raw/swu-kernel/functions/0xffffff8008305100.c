// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f2b40、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008305100
// address: 0xffffff8008305100
// body: available
// range: 0xffffff8008305100-0xffffff80083051eb inclusive
// range: 0xffffff80083051f0-0xffffff800830522b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008305100(ulong param_1,undefined4 param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  puVar4 = *(undefined4 **)(&DAT_ffffff8008acca08 + param_1 * 0x198);
  puVar5 = *(undefined4 **)(&DAT_ffffff8008acca18 + param_1 * 0x198);
  iVar2 = FUN_ffffff80082f2b40(param_1);
  if (iVar2 == 0) {
    plVar3 = *(long **)(param_1 * 0x20 + -0x7ff7533478);
    plVar1 = plVar3 + *(uint *)(param_1 * 0x20 + -0x7ff753346c);
    if (plVar3 == (long *)0x0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087aa470,s_de_wb_set_all_reg_block_dirty_ffffff80086dbf78,0x24f);
      FUN_ffffff80080fcfec(&DAT_ffffff80087afa98);
    }
    else {
      for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
        *(undefined4 *)(*plVar3 + 0x20) = 0;
      }
    }
  }
  else {
    FUN_ffffff8008304f48(param_1,0);
  }
  FUN_ffffff80082f5430(5,1);
  *puVar4 = 0x10000000;
  puVar4[0x38] = 0x10000000;
  *puVar5 = 0x10000000;
  FUN_ffffff80082f5760(param_1,param_2);
  FUN_ffffff80082f5fa0
            (param_1,*(undefined8 *)(param_1 * 0x20 + -0x7ff7533488),
             *(int *)(param_1 * 0x20 + -0x7ff7533470) << 4);
  return 0;
}

