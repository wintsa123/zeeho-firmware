// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008683fb8。
// rea decompile_all
// name: FUN_ffffff80083731dc
// address: 0xffffff80083731dc
// body: available
// range: 0xffffff80083731dc-0xffffff80083731df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083731dc(long param_1,code *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long ****pppplVar6;
  long lVar7;
  long ***ppplVar8;
  long **pplVar9;
  long *****ppppplVar10;
  long lVar11;
  long lVar12;
  long *****ppppplStack_10;
  long *****ppppplStack_8;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x90);
  lVar1 = lVar12 + 0xa8;
  ppppplStack_10 = (long *****)&ppppplStack_10;
  ppppplStack_8 = (long *****)&ppppplStack_10;
  FUN_ffffff8008683b40(lVar1);
  plVar4 = (long *)**(long **)(lVar12 + 0xb0);
  ppppplVar10 = ppppplStack_8;
  plVar2 = *(long **)(lVar12 + 0xb0);
  do {
    plVar3 = plVar4;
    ppppplStack_8 = ppppplVar10;
    if (plVar2 + -1 == (long *)lVar1) {
      if (&ppppplStack_10 != (long ******)ppppplStack_10) {
        pppplVar6 = *(long *****)(lVar12 + 0xb0);
        ppppplStack_10[1] = (long ****)(lVar12 + 0xb0);
        *(long ******)(lVar12 + 0xb0) = ppppplStack_10;
        *ppppplVar10 = pppplVar6;
        pppplVar6[1] = (long ***)ppppplVar10;
      }
      FUN_ffffff8008683fb8(lVar1);
      return;
    }
    lVar11 = plVar2[5];
    for (ppppplVar10 = ppppplStack_10; &ppppplStack_10 != (long ******)ppppplVar10;
        ppppplVar10 = (long *****)*ppppplVar10) {
      pppplVar6 = ppppplVar10[5];
      iVar5 = (*param_2)(lVar11,pppplVar6);
      if (iVar5 < 1) {
        lVar7 = *(long *)(lVar11 + 8);
        ppplVar8 = pppplVar6[1];
        lVar11 = *(long *)(lVar7 + 0x70);
        plVar2 = *(long **)(lVar7 + 0x78);
        *(long **)(lVar11 + 8) = plVar2;
        *plVar2 = lVar11;
        pplVar9 = ppplVar8[0xf];
        ppplVar8[0xf] = (long **)(lVar7 + 0x70);
        *(long ****)(lVar7 + 0x70) = ppplVar8 + 0xe;
        *(long ***)(lVar7 + 0x78) = pplVar9;
        *pplVar9 = (long *)(lVar7 + 0x70);
        goto LAB_ffffff80083732a4;
      }
    }
    lVar7 = *(long *)(lVar11 + 8);
    lVar11 = *(long *)(lVar7 + 0x70);
    plVar2 = *(long **)(lVar7 + 0x78);
    *(long **)(lVar11 + 8) = plVar2;
    *plVar2 = lVar11;
    *(long *******)(lVar7 + 0x70) = &ppppplStack_10;
    *(long ******)(lVar7 + 0x78) = ppppplStack_8;
    ppppplVar10 = (long *****)(lVar7 + 0x70);
    *ppppplStack_8 = (long ****)(lVar7 + 0x70);
    ppppplStack_8 = ppppplVar10;
LAB_ffffff80083732a4:
    plVar4 = (long *)*plVar3;
    ppppplVar10 = ppppplStack_8;
    plVar2 = plVar3;
  } while( true );
}

