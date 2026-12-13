// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803f660
// address: 0xffffff800803f660
// body: available
// range: 0xffffff800803f660-0xffffff800803f7ab inclusive
// range: 0xffffff800803f7b0-0xffffff800803f7b3 inclusive
// range: 0xffffff800803f7cc-0xffffff800803f7d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800803f660(long param_1)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  long *plVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_1 + 0x100) >> 0x13 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800803f7b4);
    (*pcVar2)();
  }
  plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2b8);
  *(long **)(param_1 + 0xb0) = plVar4;
  if (plVar4 == (long *)0x0) {
    return -0xc;
  }
  plVar1 = plVar4 + 1;
  plVar4[0x12] = (long)&PTR_DAT_ffffff80089cdd78;
  plVar4[0x53] = (long)FUN_ffffff8008039328;
  *plVar4 = param_1;
  FUN_ffffff80083701e0(plVar1,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_1 + 0xb8);
  *(byte *)((long)plVar4 + 0x54) = *(byte *)((long)plVar4 + 0x54) | 0x10;
  iVar3 = FUN_ffffff8008372390(plVar1);
  if (iVar3 != 0) {
    FUN_ffffff80083704c8(plVar1);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    return iVar3;
  }
  if ((*(uint *)(param_1 + 0x100) >> 1 & 1) != 0) {
    ppuVar6 = &PTR_PTR_ffffff80089cde40;
    puVar5 = PTR_PTR_ffffff80089cde40;
    while (puVar5 != (undefined *)0x0) {
      iVar3 = FUN_ffffff800836fe30(plVar1,ppuVar6);
      if (iVar3 != 0) {
        FUN_ffffff8008370d60(plVar1);
        *(undefined8 *)(param_1 + 0xb0) = 0;
        return iVar3;
      }
      ppuVar6 = ppuVar6 + 4;
      puVar5 = *ppuVar6;
    }
  }
  *(byte *)((long)plVar4 + 0x54) = *(byte *)((long)plVar4 + 0x54) & 0xef;
  FUN_ffffff80082755e0(plVar4 + 3,0);
  return 0;
}

