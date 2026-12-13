// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800885a810
// address: 0xffffff800885a810
// body: available
// range: 0xffffff800885a810-0xffffff800885a923 inclusive
// range: 0xffffff800885a928-0xffffff800885aad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800885a810(void)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  char cVar6;
  
  FUN_ffffff8008087060();
  FUN_ffffff80080fcfec(&DAT_ffffff800878bc10);
  if (DAT_ffffff8008aaaf1c != '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff800878bc40);
  }
  FUN_ffffff80080fcfec(&DAT_ffffff800878bc70,0x40);
  if (DAT_ffffff80089d4a8c != 0x40) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878bca0);
  }
  if (DAT_ffffff80089bda00 != 4) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878bcd0,4);
  }
  lVar3 = (long)(DAT_ffffff80089bda00 / 0x100 + 1);
  if (DAT_ffffff80089d4ab0 == -1) {
    DAT_ffffff80089d4ab0 = lVar3;
  }
  if (DAT_ffffff80089d4ab8 == -1) {
    DAT_ffffff80089d4ab8 = lVar3;
  }
  if (DAT_ffffff80089bda00 != 4 || DAT_ffffff80089d4a8c != 0x40) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878bd10);
    if (0x3e < DAT_ffffff80089d4a8c - 2U) {
      DAT_ffffff80089d4a8c = 0x40;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885a924);
      (*pcVar1)();
    }
    if (DAT_ffffff80089d4a8c < DAT_ffffff80089bda00) {
      DAT_ffffff80089d4a8c = 0x40;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885a93c);
      (*pcVar1)();
    }
    DAT_ffffff80089bd99c = 0;
    if (DAT_ffffff80089d4a8c != 0) {
      DAT_ffffff80089bd99c =
           (DAT_ffffff80089d4a8c + DAT_ffffff80089bda00 + -1) / DAT_ffffff80089d4a8c;
    }
    DAT_ffffff80089bd998 = 1;
    DAT_ffffff80089d4a88 = DAT_ffffff80089bd99c;
  }
  puVar4 = &DAT_ffffff80089d3f80;
  FUN_ffffff800885a504(&DAT_ffffff80089d4500);
  FUN_ffffff800885a504(&DAT_ffffff80089d3f80);
  if (DAT_ffffff8008aaaf25 != '\0') {
    cVar6 = '\0';
    FUN_ffffff80080fcfec(&DAT_ffffff800878bd58);
    FUN_ffffff80080fcfec(&DAT_ffffff800878bd78);
    for (; puVar4 < &DAT_ffffff80089d3f80 + (long)DAT_ffffff80089bd99c * 0x280;
        puVar4 = puVar4 + 0x280) {
      if (puVar4[0x59] != cVar6) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
        FUN_ffffff80080fcfec(&DAT_ffffff800878bd78);
        cVar6 = puVar4[0x59];
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff800878bd80,*(undefined4 *)(puVar4 + 0x50),*(undefined4 *)(puVar4 + 0x54)
                 ,puVar4[0x58]);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
  }
  iVar2 = -1;
  FUN_ffffff800885a504(&DAT_ffffff80089d3a00);
  FUN_ffffff8008026e38(9,FUN_ffffff800808acc0);
  FUN_ffffff8008074bf8(&DAT_ffffff80089d4ac0);
  while (iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar2 + 1)),
        iVar2 < DAT_ffffff80089bda00) {
    for (ppuVar5 = (undefined **)PTR_DAT_ffffff80089d3980; ppuVar5 != &PTR_DAT_ffffff80089d3980;
        ppuVar5 = (undefined **)*ppuVar5) {
      FUN_ffffff80080881f8(iVar2);
    }
    FUN_ffffff800808d3f8(iVar2,&DAT_ffffff80089d3480);
  }
  return;
}

