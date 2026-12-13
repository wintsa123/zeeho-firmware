// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081235d0
// address: 0xffffff80081235d0
// body: available
// range: 0xffffff80081235d0-0xffffff80081236e3 inclusive
// range: 0xffffff80081236e8-0xffffff80081236f3 inclusive
// range: 0xffffff80081236f8-0xffffff80081236fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80081235d0(long *param_1)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  
  lVar1 = (long)param_1 + 0x1cc;
  FUN_ffffff8008014090();
  FUN_ffffff8008683ea0(0xffffff8008ab1218);
  lVar3 = *param_1;
  plVar4 = (long *)param_1[1];
  *(long **)(lVar3 + 8) = plVar4;
  *plVar4 = lVar3;
  param_1[1] = (long)&DAT_dead000000000200;
  FUN_ffffff80086842b0(0xffffff8008ab1218);
  FUN_ffffff800808b340();
  FUN_ffffff8008683ea0(lVar1);
  iVar8 = FUN_ffffff800826f4f0(0,param_1 + 0xc);
  if (iVar8 == 0) {
    FUN_ffffff80086842b0(lVar1);
  }
  else {
    FUN_ffffff80086842b0(lVar1);
    FUN_ffffff800803d440(4,_DAT_ffffff8008ab1228,param_1 + 0x3c,0);
    FUN_ffffff800803c260(param_1 + 0x3c);
    if (param_1 + 0x3a != (long *)param_1[0x3a]) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081236fc);
      (*pcVar7)();
    }
  }
  piVar2 = (int *)(param_1[0x4c] + 8);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar8 = *piVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = iVar8 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 == 0) {
    FUN_ffffff8008151e68();
  }
  if (param_1[0x50] != 0) {
    FUN_ffffff80082247a0(param_1[0x59]);
    FUN_ffffff80082247a0(param_1[0x58]);
    FUN_ffffff8008370d60(param_1[0x50]);
    param_1[0x50] = 0;
  }
  if (param_1[0x51] != 0) {
    FUN_ffffff80083704c8();
    param_1[0x51] = 0;
  }
  return;
}

