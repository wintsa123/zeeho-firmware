// 功能：功能未能确认；函数体调用了 FUN_ffffff8008021198、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff800803f434
// address: 0xffffff800803f434
// body: available
// range: 0xffffff800803f434-0xffffff800803f437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800803f434(ulong *param_1)

{
  undefined **ppuVar1;
  ulong uVar2;
  long lVar3;
  undefined **ppuVar4;
  long ****pppplVar5;
  long ****pppplVar6;
  long ****pppplVar7;
  int iVar8;
  long ****pppplStack_10;
  long ****pppplStack_8;
  
  FUN_ffffff8008014090();
  uVar2 = DAT_ffffff80089bd8d8 & 0xf & *param_1;
  *param_1 = uVar2;
  if (uVar2 == 0) {
    iVar8 = -0x16;
  }
  else {
    FUN_ffffff8008021198();
    FUN_ffffff8008681820(&DAT_ffffff80089cdd38);
    uVar2 = _DAT_ffffff8008aa0600;
    _DAT_ffffff8008aa0600 = *param_1;
    pppplStack_10 = (long ****)&pppplStack_10;
    pppplStack_8 = (long ****)&pppplStack_10;
    ppuVar4 = (undefined **)(PTR_DAT_ffffff80089cde30 + -0x10);
    if ((undefined **)PTR_DAT_ffffff80089cde30 == &PTR_DAT_ffffff80089cde30) {
      pppplVar5 = (long ****)&pppplStack_10;
    }
    else {
      do {
        while (((*(uint *)(ppuVar4 + 0x20) >> 1 & 1) != 0 &&
               ((*(uint *)(ppuVar4 + 0x20) >> 0x11 & 1) == 0))) {
          lVar3 = FUN_ffffff800803dfb8(ppuVar4,ppuVar4[0x14]);
          pppplVar5 = pppplStack_8;
          if (lVar3 == 0) {
            iVar8 = -0xc;
            pppplVar7 = pppplStack_10 + -2;
            pppplVar5 = (long ****)(*pppplStack_10 + -2);
            if (&pppplStack_10 == (long *****)pppplStack_10) goto LAB_ffffff800803f5ac;
            goto LAB_ffffff800803f52c;
          }
          pppplStack_8 = (long ****)(lVar3 + 0x10);
          *(long ******)(lVar3 + 0x10) = &pppplStack_10;
          *(long *****)(lVar3 + 0x18) = pppplVar5;
          *pppplVar5 = (long ***)(lVar3 + 0x10);
          ppuVar1 = ppuVar4 + 2;
          ppuVar4 = (undefined **)((long)*ppuVar1 + -0x10);
          if ((undefined **)*ppuVar1 == &PTR_DAT_ffffff80089cde30) goto LAB_ffffff800803f510;
        }
        ppuVar1 = ppuVar4 + 2;
        ppuVar4 = (undefined **)((long)*ppuVar1 + -0x10);
      } while ((undefined **)*ppuVar1 != &PTR_DAT_ffffff80089cde30);
LAB_ffffff800803f510:
      pppplVar5 = (long ****)*pppplStack_10;
    }
    iVar8 = 0;
    pppplVar5 = pppplVar5 + -2;
    pppplVar7 = pppplStack_10 + -2;
    if (&pppplStack_10 != (long *****)pppplStack_10) {
LAB_ffffff800803f52c:
      do {
        pppplVar6 = pppplVar5;
        if (iVar8 == 0) {
          FUN_ffffff8008039a50(pppplVar7);
        }
        if (pppplVar7 != (long ****)0x0) {
          FUN_ffffff800803d7a0(pppplVar7);
        }
        pppplVar5 = (long ****)(pppplVar6[2] + -2);
        pppplVar7 = pppplVar6;
      } while (&pppplStack_10 != (long *****)(pppplVar6 + 2));
      if (iVar8 != 0) {
LAB_ffffff800803f5ac:
        _DAT_ffffff8008aa0600 = uVar2;
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff80089cdd38);
    FUN_ffffff8008021cd8();
  }
  return iVar8;
}

