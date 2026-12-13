// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080cad90
// address: 0xffffff80080cad90
// body: available
// range: 0xffffff80080cad90-0xffffff80080cae27 inclusive
// range: 0xffffff80080cae44-0xffffff80080cae4f inclusive
// range: 0xffffff80080cae6c-0xffffff80080cae73 inclusive
// range: 0xffffff80080cae78-0xffffff80080cae97 inclusive
// range: 0xffffff80080caea8-0xffffff80080caed3 inclusive
// range: 0xffffff80080caed8-0xffffff80080caeef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080cad90(long *param_1)

{
  int *piVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long extraout_x11;
  long *extraout_x11_00;
  int extraout_w12;
  long lVar9;
  long extraout_x13;
  long extraout_x14;
  
  lVar9 = *param_1;
  lVar6 = *(long *)(lVar9 + 0x48);
  if ((param_1[4] != *(long *)(lVar9 + 0x98)) || (param_1[3] != lVar6)) {
    param_1[2] = lVar6;
    uVar8 = (ulong)*(uint *)(*(long *)(lVar9 + 0x48) + 0x18);
    param_1[3] = lVar6;
    param_1[1] = uVar8;
    param_1[4] = *(long *)(lVar9 + 0x98);
    if (uVar8 == 0) {
      param_1[5] = **(long **)(lVar6 + 0x30);
    }
    else {
      param_1[5] = *(long *)(lVar9 + 0xb0);
    }
  }
  while( true ) {
    iVar5 = FUN_ffffff80080c8b40(param_1);
    if (iVar5 != 0) {
      return 0;
    }
    if (extraout_w12 == 1) {
      piVar1 = (int *)(*(long *)(extraout_x13 + 8) + 8);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar4 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cae98);
      (*pcVar3)();
    }
    cVar4 = FUN_ffffff80080c91a0(extraout_x13);
    if (cVar4 != '\0') {
      return 0;
    }
    lVar6 = *(long *)(*(long *)(extraout_x11 + 0x10) + 0x30);
    if (*(ulong *)(extraout_x11 + 8) < (*(ulong *)(lVar6 + 8) & 0xffffffff)) break;
    FUN_ffffff80080c8d78(extraout_x11);
    param_1 = extraout_x11_00;
  }
                    /* WARNING: Could not recover jumptable at 0xffffff80080cae24. Too many branches
                        */
                    /* WARNING: Treating indirect jump as call */
  uVar7 = (*(code *)((long)*(char *)(extraout_x14 +
                                    (ulong)(*(byte *)(lVar6 + 0x10 + *(ulong *)(extraout_x11 + 8)) &
                                           0x1f)) * 4 + -0x7ff7f351d8))();
  return uVar7;
}

