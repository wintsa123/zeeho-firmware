// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084e59e0
// address: 0xffffff80084e59e0
// body: available
// range: 0xffffff80084e59e0-0xffffff80084e5beb inclusive
// range: 0xffffff80084e5bf0-0xffffff80084e5c1f inclusive
// range: 0xffffff80084e5c28-0xffffff80084e5c2b inclusive
// range: 0xffffff80084e5c34-0xffffff80084e5c37 inclusive
// range: 0xffffff80084e5c3c-0xffffff80084e5c7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084e59e0(void)

{
  long ***ppplVar1;
  long ***ppplVar2;
  long lVar3;
  long ****pppplVar4;
  code *pcVar5;
  int iVar6;
  long ****pppplVar7;
  long lVar8;
  undefined1 auStack_18 [8];
  long ****local_10;
  undefined8 *local_8;
  
  FUN_ffffff8008014090();
  local_10 = DAT_ffffff8008a6c2b8;
  DAT_ffffff8008a6c2b8[1] = (long ***)&local_10;
  local_8 = DAT_ffffff8008a6c2c0;
  *DAT_ffffff8008a6c2c0 = &local_10;
  DAT_ffffff8008a6c2b8 = (long ****)&DAT_ffffff8008a6c2b8;
  DAT_ffffff8008a6c2c0 = &DAT_ffffff8008a6c2b8;
  FUN_ffffff80084f83d8();
  if (&local_10 != (long *****)local_10) {
    FUN_ffffff800808a200();
  }
  do {
    while( true ) {
      pppplVar4 = local_10;
      if (&local_10 == (long *****)local_10) {
        return;
      }
      pppplVar7 = local_10 + -0x8d;
      ppplVar1 = *local_10;
      ppplVar2 = local_10[1];
      ppplVar1[1] = (long **)ppplVar2;
      *ppplVar2 = (long **)ppplVar1;
      *local_10 = (long ***)&DAT_dead000000000100;
      local_10[1] = (long ***)&DAT_dead000000000200;
      FUN_ffffff80084f33e8();
      FUN_ffffff80084dab10(0x11,pppplVar7,auStack_18);
      FUN_ffffff80084f83d8();
      if (*(char *)(pppplVar4 + 4) == '\x02') break;
      FUN_ffffff80080fcfec(&DAT_ffffff80087e40c0,pppplVar7);
      FUN_ffffff8008271810();
    }
    *(undefined1 *)(pppplVar4 + 4) = 3;
    FUN_ffffff80084f9ff8(pppplVar7);
    lVar8 = DAT_ffffff80089b6a80;
    iVar6 = FUN_ffffff80084dc358(pppplVar7);
    lVar3 = lVar8;
    while (iVar6 != 0) {
      while( true ) {
        if ((0xfa - DAT_ffffff80089b6a80) + lVar8 < 0) {
          FUN_ffffff80084f33e8();
          FUN_ffffff80084dab10(6,pppplVar7,auStack_18);
          FUN_ffffff80084f83d8();
          FUN_ffffff800808a200();
          FUN_ffffff80084f33e8();
          FUN_ffffff80084dab10(0x11,pppplVar7,auStack_18);
          if (((uint)pppplVar4[-0x84] >> 3 & 1) != 0) {
            FUN_ffffff80084fa088();
          }
          FUN_ffffff80084f83d8();
          lVar8 = DAT_ffffff80089b6a80;
        }
        FUN_ffffff80080928a0(0xfa);
        iVar6 = FUN_ffffff80084dc358(pppplVar7);
        if ((lVar3 - DAT_ffffff80089b6a80) + 0x9c4 < 0) break;
        if (iVar6 == 0) goto LAB_ffffff80084e5b14;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087e40e8,pppplVar7,iVar6);
      lVar3 = DAT_ffffff80089b6a80;
    }
LAB_ffffff80084e5b14:
    iVar6 = FUN_ffffff80084dc358(pppplVar7);
    if (iVar6 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5c14);
      (*pcVar5)();
    }
    if (pppplVar4 + -0x7b != (long ****)pppplVar4[-0x7b]) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5c18);
      (*pcVar5)();
    }
    if (pppplVar4 + -0x79 != (long ****)pppplVar4[-0x79]) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5c1c);
      (*pcVar5)();
    }
    if (pppplVar4[-0x31] != (long ***)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5c20);
      (*pcVar5)();
    }
    if (pppplVar4[-0x2f] != (long ***)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5c2c);
      (*pcVar5)();
    }
    if (pppplVar4[-0x30] != (long ***)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e5c38);
      (*pcVar5)();
    }
    if (pppplVar4[5] != (long ***)0x0) {
      (*(code *)pppplVar4[5])(pppplVar7);
    }
    FUN_ffffff80084f33e8();
    *(int *)(pppplVar4[6] + 0x29) = *(int *)(pppplVar4[6] + 0x29) + -1;
    FUN_ffffff80084f83d8();
    FUN_ffffff800806db08(&DAT_ffffff8008a6c2f0,3,1,0);
    FUN_ffffff8008273d80(pppplVar4 + 0xc);
  } while( true );
}

