// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800846592c
// address: 0xffffff800846592c
// body: available
// range: 0xffffff800846592c-0xffffff8008465a0b inclusive
// range: 0xffffff8008465a10-0xffffff8008465a13 inclusive
// range: 0xffffff8008465a18-0xffffff8008465a43 inclusive
// range: 0xffffff8008465a48-0xffffff8008465b5b inclusive
// range: 0xffffff8008465b60-0xffffff8008465b93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800846592c(long param_1)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x58) != 0) {
    return -0x10;
  }
  plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if (plVar6 == (long *)0x0) {
    return -0xc;
  }
  *plVar6 = param_1;
  FUN_ffffff8008681820(&DAT_ffffff8008a64cf8);
  if (_DAT_ffffff8008ad4a68 == 0) {
    lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x100);
    if (lVar7 == 0) {
      iVar5 = -0xc;
    }
    else {
      FUN_ffffff8008466ab0(lVar7,plVar6 + 2);
      cVar3 = FUN_ffffff800845b4d0();
      if (cVar3 == '\0') {
        _DAT_ffffff8008ad4a68 = lVar7;
      }
      *(undefined4 *)(lVar7 + 0x80) = *(undefined4 *)(param_1 + 0x38);
      *(undefined8 *)(lVar7 + 0x88) = 99;
      *(undefined **)(lVar7 + 0x98) = &DAT_ffffff8008a64c80;
      *(undefined8 *)(lVar7 + 0xb0) = 20000;
      *(undefined4 *)(lVar7 + 0xa0) = 1;
      *(undefined8 *)(lVar7 + 0xa8) = 80000;
      *(undefined4 *)(lVar7 + 200) = 1;
      *(undefined4 *)(lVar7 + 0xd0) = 80000;
      *(undefined8 *)(lVar7 + 0xf0) = 80000;
      plVar6[1] = lVar7;
      *(undefined **)(lVar7 + 0xc0) = &DAT_ffffff8008a64c78;
      uVar4 = FUN_ffffff800808f098(0x3ffffffffffffffe);
      *(long **)(param_1 + 0x58) = plVar6;
      uVar8 = 0x19;
      if (uVar4 < 100000) {
        uVar8 = 0x3ffffffffffffffe;
      }
      *(undefined8 *)(lVar7 + 0xe8) = uVar8;
      *(undefined2 *)(lVar7 + 0x90) = 0;
      *(undefined2 *)(lVar7 + 0x92) = 0;
      *(undefined2 *)(lVar7 + 0xb8) = 0;
      *(undefined2 *)(lVar7 + 0xba) = 0;
      uVar8 = FUN_ffffff800845b528(param_1);
      iVar5 = FUN_ffffff8008274b68
                        (lVar7,&DAT_ffffff8008a64d20,uVar8,
                         s__02i__02i___s____s_ffffff80087de168 + 0x10,s_interactive_ffffff8008a64c88
                        );
      if (iVar5 == 0) {
        iVar5 = DAT_ffffff8008a64cf0 + 1;
        bVar1 = DAT_ffffff8008a64cf0 == 0;
        DAT_ffffff8008a64cf0 = iVar5;
        if (bVar1) {
          FUN_ffffff80080214f0(&DAT_ffffff8008a64d48);
          FUN_ffffff800845db48(&DAT_ffffff8008a64d60,0);
        }
        goto LAB_ffffff80084659c8;
      }
      *(undefined8 *)(param_1 + 0x58) = 0;
      cVar3 = FUN_ffffff800845b4d0();
      if (cVar3 == '\0') {
        _DAT_ffffff8008ad4a68 = 0;
      }
      FUN_ffffff8008151e68(lVar7);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a64cf8);
    FUN_ffffff8008151e68(plVar6);
    FUN_ffffff80080fcfec(&DAT_ffffff80087d9520,iVar5);
  }
  else {
    cVar3 = FUN_ffffff800845b4d0();
    lVar7 = _DAT_ffffff8008ad4a68;
    if (cVar3 != '\0') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008465a14);
      (*pcVar2)();
    }
    *(long **)(param_1 + 0x58) = plVar6;
    plVar6[1] = lVar7;
    FUN_ffffff8008466a48(lVar7,plVar6 + 2);
LAB_ffffff80084659c8:
    FUN_ffffff8008681908(&DAT_ffffff8008a64cf8);
    iVar5 = 0;
  }
  return iVar5;
}

