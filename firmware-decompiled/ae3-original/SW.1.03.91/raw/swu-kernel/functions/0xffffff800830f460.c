// 功能：功能未能确认；函数体调用了 FUN_ffffff800830db88、FUN_ffffff8008150a88。
// rea decompile_all
// name: FUN_ffffff800830f460
// address: 0xffffff800830f460
// body: available
// range: 0xffffff800830f460-0xffffff800830f4b3 inclusive
// range: 0xffffff800830f4b8-0xffffff800830f513 inclusive
// range: 0xffffff800830f518-0xffffff800830f573 inclusive
// range: 0xffffff800830f578-0xffffff800830f587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff800830f460(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0 || param_2 == 0) {
    return 0xffffffea;
  }
  FUN_ffffff800830db88();
  plVar5 = DAT_ffffff8008a33890 + -0x1e;
  plVar4 = DAT_ffffff8008a33890;
  if ((long **)DAT_ffffff8008a33890 != &DAT_ffffff8008a33890) {
    do {
      if (param_1 == (long *)plVar4[-0x1e]) goto LAB_ffffff800830f4d4;
      plVar4 = (long *)plVar5[0x1e];
      plVar5 = plVar4 + -0x1e;
    } while ((long **)plVar4 != &DAT_ffffff8008a33890);
  }
  if (param_1 == (long *)*plVar5) {
LAB_ffffff800830f4d4:
    plVar5 = plVar5 + 1;
  }
  else {
    plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x100);
    if (plVar4 == (long *)0x0) {
      uVar3 = 0xfffffff4;
      goto LAB_ffffff800830f4f8;
    }
    plVar5 = plVar4 + 1;
    *plVar4 = (long)param_1;
    FUN_ffffff8008045568(plVar5);
    plVar2 = DAT_ffffff8008a33890;
    plVar1 = DAT_ffffff8008a33890 + 1;
    DAT_ffffff8008a33890 = plVar4 + 0x1e;
    *plVar1 = (long)(plVar4 + 0x1e);
    plVar4[0x1e] = (long)plVar2;
    plVar4[0x1f] = (long)&DAT_ffffff8008a33890;
  }
  uVar3 = FUN_ffffff80080453a0(plVar5,param_2);
  *(int *)(*param_1 + 0xc0) = *(int *)(*param_1 + 0xc0) + 1;
LAB_ffffff800830f4f8:
  FUN_ffffff800830e018();
  return uVar3;
}

