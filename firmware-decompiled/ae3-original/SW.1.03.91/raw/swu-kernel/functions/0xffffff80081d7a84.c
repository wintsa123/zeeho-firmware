// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081d7a84
// address: 0xffffff80081d7a84
// body: available
// range: 0xffffff80081d7a84-0xffffff80081d7a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081d7a84(long param_1)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  code *pcStack_18;
  undefined8 ***pppuStack_10;
  undefined8 ***pppuStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
  FUN_ffffff80081d70c0(param_1);
  if ((*(ushort *)(param_1 + 0x68) >> 10 & 1) == 0) {
    *(ushort *)(param_1 + 0x68) = *(ushort *)(param_1 + 0x68) | 0x400;
    uVar6 = 1;
    FUN_ffffff80081d6b08(param_1);
    *(ushort *)(param_1 + 0x68) = *(ushort *)(param_1 + 0x68) | 0x800;
  }
  else {
    lVar1 = *(long *)(param_1 + 8);
    if (*(long *)(param_1 + 8) == 0) {
      lVar1 = param_1;
    }
    uStack_28 = 0;
    pppuStack_10 = &pppuStack_10;
    pcStack_18 = FUN_ffffff800806e278;
    uStack_20 = sp_el0;
    lVar1 = *(long *)(lVar1 + 0x50) + 0x58;
    pppuStack_8 = pppuStack_10;
    while( true ) {
      FUN_ffffff800806dc18(lVar1,&uStack_28,2);
      if (((*(ushort *)(param_1 + 0x68) >> 0xb & 1) != 0) && (*(int *)(param_1 + 4) == -0x7fffffff))
      break;
      FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
      FUN_ffffff800867fc20();
      FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
    }
    FUN_ffffff800806dd70(lVar1,&uStack_28);
    if ((*(long *)(param_1 + 0x18) != param_1 + 0x18) && (DAT_ffffff8008a8b63a == '\0')) {
      DAT_ffffff8008a8b63a = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d7bd8);
      (*pcVar5)();
    }
    uVar6 = 0;
  }
  piVar2 = (int *)(param_1 + 4);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = *piVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
  return uVar6;
}

