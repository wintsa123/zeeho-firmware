// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081b09a0
// address: 0xffffff80081b09a0
// body: available
// range: 0xffffff80081b09a0-0xffffff80081b09e3 inclusive
// range: 0xffffff80081b0a88-0xffffff80081b0b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 * FUN_ffffff80081b09a0(long param_1,int param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined2 *puVar6;
  
  FUN_ffffff8008014090();
  puVar6 = *(undefined2 **)(param_1 + 0x158);
  if (((puVar6 == (undefined2 *)0x0) && (param_2 != 2)) &&
     (puVar4 = (undefined2 *)FUN_ffffff8008150870(DAT_ffffff80089bea58,0x24000c0),
     puVar4 != (undefined2 *)0x0)) {
    *puVar4 = 0;
    puVar4[1] = 0;
    *(undefined2 **)(puVar4 + 4) = puVar4 + 4;
    *(undefined2 **)(puVar4 + 8) = puVar4 + 4;
    plVar1 = (long *)(param_1 + 0x158);
    *(undefined2 **)(puVar4 + 0xc) = puVar4 + 0xc;
    *(undefined2 **)(puVar4 + 0x10) = puVar4 + 0xc;
    *(undefined2 **)(puVar4 + 0x14) = puVar4 + 0x14;
    *(undefined2 **)(puVar4 + 0x18) = puVar4 + 0x14;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      lVar5 = *plVar1;
      if (lVar5 != 0) goto LAB_ffffff80081b0b00;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = (long)puVar4;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    lVar5 = 0;
LAB_ffffff80081b0b00:
    if (lVar5 == 0) {
      puVar6 = puVar4;
    }
    else {
      FUN_ffffff80081518f0(DAT_ffffff80089bea58);
      puVar6 = *(undefined2 **)(param_1 + 0x158);
    }
  }
  return puVar6;
}

