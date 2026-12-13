// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff80080ac0f8。
// rea decompile_all
// name: FUN_ffffff8008420940
// address: 0xffffff8008420940
// body: available
// range: 0xffffff8008420940-0xffffff800842099b inclusive
// range: 0xffffff80084209a0-0xffffff8008420a2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008420940(long param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff8008683c10(0xffffff8008ad2298);
  plVar4 = DAT_ffffff8008a5ea78;
  plVar2 = (long *)(*DAT_ffffff8008a5ea78 + -0x18);
  plVar6 = DAT_ffffff8008a5ea78 + -3;
  if ((long **)DAT_ffffff8008a5ea78 != &DAT_ffffff8008a5ea78) {
    do {
      while (plVar5 = plVar2, plVar6[1] != param_1) {
        plVar4 = plVar5 + 3;
        plVar2 = (long *)(*plVar4 + -0x18);
        plVar6 = plVar5;
        if ((long **)plVar4 == &DAT_ffffff8008a5ea78) goto LAB_ffffff8008420a0c;
      }
      if ((int)*plVar6 != param_2) break;
      lVar1 = plVar6[3];
      plVar2 = (long *)plVar6[4];
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      plVar6[3] = (long)plVar4;
      plVar6[4] = (long)plVar4;
      FUN_ffffff80080ac0f8(plVar6[2]);
      FUN_ffffff8008151e68(plVar6);
      plVar4 = plVar5 + 3;
      plVar2 = (long *)(*plVar4 + -0x18);
      plVar6 = plVar5;
    } while ((long **)plVar4 != &DAT_ffffff8008a5ea78);
  }
LAB_ffffff8008420a0c:
  FUN_ffffff8008684008(0xffffff8008ad2298,uVar3);
  return;
}

