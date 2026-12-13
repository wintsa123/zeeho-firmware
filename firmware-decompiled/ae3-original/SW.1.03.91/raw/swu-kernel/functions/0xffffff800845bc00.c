// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800845bc00
// address: 0xffffff800845bc00
// body: available
// range: 0xffffff800845bc00-0xffffff800845bcab inclusive
// range: 0xffffff800845bcb0-0xffffff800845bd3f inclusive
// range: 0xffffff800845bdc8-0xffffff800845bdf3 inclusive
// range: 0xffffff800845bdf8-0xffffff800845be4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800845bc00(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  int iVar6;
  ulong uVar7;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if (((*(byte *)(_DAT_ffffff8008ad2908 + 0x10) >> 4 & 1) == 0) &&
     (lVar1 = sp_el0, *(long *)(param_1 + 0x178) == lVar1)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800845be50);
    (*pcVar5)();
  }
  lVar1 = param_1 + 0x158;
  while( true ) {
    if (*(char *)(param_1 + 0x154) == '\0') {
      FUN_ffffff8008683b40(lVar1);
      cVar2 = *(char *)(param_1 + 0x154);
    }
    else {
      FUN_ffffff800806dd28(auStack_28,0);
      while (FUN_ffffff800806df28(param_1 + 0x160,auStack_28,2), *(char *)(param_1 + 0x154) != '\0')
      {
        FUN_ffffff800867fc20();
      }
      FUN_ffffff800806dd70(param_1 + 0x160,auStack_28);
      FUN_ffffff8008683b40(lVar1);
      cVar2 = *(char *)(param_1 + 0x154);
    }
    if (cVar2 == '\0') break;
    FUN_ffffff8008683fb8(lVar1);
  }
  uVar4 = sp_el0;
  *(undefined1 *)(param_1 + 0x154) = 1;
  *(undefined8 *)(param_1 + 0x178) = uVar4;
  FUN_ffffff8008683fb8(lVar1);
  uVar7 = (ulong)*(uint *)(param_1 + 0x28);
  iVar6 = -1;
  uVar3 = 0;
  if (uVar7 != 0) {
    uVar3 = ((ulong)*(uint *)(param_2 + 8) << 10) / uVar7;
  }
  while( true ) {
    iVar6 = FUN_ffffff80082858d0(param_1,4,(long)(iVar6 + 1));
    if (DAT_ffffff80089bda00 <= iVar6) break;
    *(ulong *)(&DAT_ffffff8008982490 + (&DAT_ffffff80089be8c8)[iVar6]) = uVar3;
    *(ulong *)(&DAT_ffffff8008982498 + (&DAT_ffffff80089be8c8)[iVar6]) = uVar7;
  }
  iVar6 = -1;
  while (iVar6 = FUN_ffffff80082858d0(param_1,4,(long)(iVar6 + 1)), iVar6 < DAT_ffffff80089bda00) {
    FUN_ffffff80080629f8(iVar6);
  }
  FUN_ffffff800845b9e0(param_1,param_2,0);
  return;
}

