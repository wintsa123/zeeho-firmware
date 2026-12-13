// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008638998
// address: 0xffffff8008638998
// body: available
// range: 0xffffff8008638998-0xffffff8008638a73 inclusive
// range: 0xffffff8008638a78-0xffffff8008638ab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008638998(long param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  plVar2 = param_2 + 2;
  if (plVar2 != (long *)param_2[2]) {
    if (param_2[0x12] == 0) {
      return 0;
    }
    lVar5 = param_2[2];
    plVar1 = (long *)param_2[3];
    *(long **)(lVar5 + 8) = plVar1;
    *plVar1 = lVar5;
    param_2[2] = (long)plVar2;
    param_2[3] = (long)plVar2;
  }
  lVar5 = *param_2;
  plVar2 = (long *)param_2[1];
  *(long **)(lVar5 + 8) = plVar2;
  *plVar2 = lVar5;
  *param_2 = (long)param_2;
  param_2[1] = (long)param_2;
  FUN_ffffff8008277638(param_2 + 4,param_1 + 0x108);
  iVar3 = *(int *)(param_1 + 0x114) + -1;
  *(int *)(param_1 + 0x114) = iVar3;
  if (((iVar3 == 0) != (param_1 + 0xf8 == *(long *)(param_1 + 0xf8))) &&
     (DAT_ffffff8008a8b6dd == '\0')) {
    DAT_ffffff8008a8b6dd = 1;
    FUN_ffffff80080fcfec
              (s_rdev_bss_entries__d__list_empty__ffffff80087edd38,iVar3,
               param_1 + 0xf8 == *(long *)(param_1 + 0xf8));
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008638ab8);
    (*pcVar4)();
  }
  lVar5 = param_2[0x12];
  if (lVar5 != 0) {
    lVar6 = *(long *)(lVar5 + -0x20) + -1;
    *(long *)(lVar5 + -0x20) = lVar6;
    if (lVar6 == 0) {
      FUN_ffffff80086388f0(lVar5 + -0x68);
    }
  }
  lVar5 = param_2[9];
  param_2[9] = lVar5 + -1;
  if (lVar5 + -1 == 0) {
    FUN_ffffff80086388f0(param_2);
  }
  return 1;
}

