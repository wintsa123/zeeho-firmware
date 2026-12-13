// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800829e098
// address: 0xffffff800829e098
// body: available
// range: 0xffffff800829e098-0xffffff800829e1b3 inclusive
// range: 0xffffff800829e1b8-0xffffff800829e1bb inclusive
// range: 0xffffff800829e1c4-0xffffff800829e1d3 inclusive
// range: 0xffffff800829e1d8-0xffffff800829e1df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_ffffff800829e098
                (undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4,
                undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  if ((param_5[1] == 0) || (param_5[9] == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800829e1b4);
    (*pcVar4)();
  }
  piVar5 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x78);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    uVar7 = param_5[3];
    *(undefined8 *)(piVar5 + 0xe) = param_5[2];
    *(undefined8 *)(piVar5 + 0x10) = uVar7;
    uVar7 = param_5[5];
    *(undefined8 *)(piVar5 + 0x12) = param_5[4];
    *(undefined8 *)(piVar5 + 0x14) = uVar7;
    uVar1 = param_5[7];
    uVar7 = *param_5;
    uVar2 = param_5[1];
    *(undefined8 *)(piVar5 + 0x16) = param_5[6];
    *(undefined8 *)(piVar5 + 0x18) = uVar1;
    uVar1 = param_5[8];
    uVar3 = param_5[9];
    *(undefined8 *)(piVar5 + 10) = uVar7;
    *(undefined8 *)(piVar5 + 0xc) = uVar2;
    *(undefined8 *)(piVar5 + 0x1a) = uVar1;
    *(undefined8 *)(piVar5 + 0x1c) = uVar3;
    *(code **)(piVar5 + 0x14) = FUN_ffffff800829dea0;
    *(code **)(piVar5 + 0x16) = FUN_ffffff800829df88;
    lVar6 = FUN_ffffff8008083928(param_1,param_3,param_3,0,piVar5 + 10,piVar5);
    if (lVar6 == 0) {
      FUN_ffffff8008151e68(piVar5);
      piVar5 = (int *)0x0;
    }
    else {
      *(long *)(piVar5 + 4) = lVar6;
      lVar6 = FUN_ffffff8008150d68(((long)param_3 + 0x3fU >> 6) << 3,0x24080c0);
      *(long *)(piVar5 + 8) = lVar6;
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800829e1bc);
        (*pcVar4)();
      }
      uVar7 = FUN_ffffff800807b958(param_4);
      *(undefined8 *)(piVar5 + 6) = uVar7;
      *piVar5 = param_3;
      *(undefined8 *)(piVar5 + 2) = param_2;
    }
  }
  return piVar5;
}

