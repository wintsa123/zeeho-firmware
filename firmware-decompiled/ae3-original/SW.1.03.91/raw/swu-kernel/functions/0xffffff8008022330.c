// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008022330
// address: 0xffffff8008022330
// body: available
// range: 0xffffff8008022330-0xffffff80080224db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008022330(uint param_1,char param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined **ppuVar8;
  
  FUN_ffffff8008014090();
  bVar1 = 0x2e < param_1 && param_1 != 0x5f;
  if (0x2e < param_1 && param_1 != 0x5f) {
    ppuVar8 = (undefined **)&DAT_ffffff80089c84e0;
  }
  else {
    ppuVar8 = &PTR_DAT_ffffff80089c9c50;
  }
  uVar6 = (ulong)param_1;
  lVar7 = uVar6 * 0x28;
  if (0x93 < param_1 - 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008022398);
    (*pcVar2)();
  }
  FUN_ffffff8008021198();
  FUN_ffffff8008681820(&DAT_ffffff80089cabe0);
  if (*(char *)((long)ppuVar8 + lVar7 + 0x22) == '\0') {
    if (param_2 != '\0') {
      if (bVar1) {
        ppuVar8 = (undefined **)(&DAT_ffffff80089c84e0 + lVar7);
        lVar4 = *(long *)(&DAT_ffffff80089c84f0 + lVar7);
      }
      else {
        ppuVar8 = &PTR_DAT_ffffff80089c9c50 + uVar6 * 5;
        lVar4 = *(long *)(&DAT_ffffff80089c9c60 + lVar7);
      }
      if (lVar4 == 0) goto LAB_ffffff800802246c;
      iVar3 = -1;
      while( true ) {
        uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d0,4,(long)(iVar3 + 1));
        iVar3 = (int)uVar5;
        if (DAT_ffffff80089bda00 <= iVar3) break;
        if (param_1 <= *(uint *)(&DAT_ffffff800897ca08 + (&DAT_ffffff80089be8c8)[iVar3])) {
          FUN_ffffff8008021ac8(uVar5,param_1,0,0);
        }
      }
    }
  }
  else if (ppuVar8[uVar6 * 5 + 3] != (undefined *)0x0) {
    FUN_ffffff80080fcfec(s_Error__Removing_state__d_which_h_ffffff8008787000,param_1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080224dc);
    (*pcVar2)();
  }
  if (bVar1) {
    ppuVar8 = (undefined **)(&DAT_ffffff80089c84e0 + lVar7);
  }
  else {
    ppuVar8 = &PTR_DAT_ffffff80089c9c50 + uVar6 * 5;
  }
LAB_ffffff800802246c:
  *(undefined1 *)((long)ppuVar8 + 0x22) = 0;
  *ppuVar8 = (undefined *)0x0;
  ppuVar8[1] = (undefined *)0x0;
  ppuVar8[2] = (undefined *)0x0;
  ppuVar8[3] = (undefined *)0x0;
  FUN_ffffff8008681908(&DAT_ffffff80089cabe0);
  FUN_ffffff8008021cd8();
  return;
}

