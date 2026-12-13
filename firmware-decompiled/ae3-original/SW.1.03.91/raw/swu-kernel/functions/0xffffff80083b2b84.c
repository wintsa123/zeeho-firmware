// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff8008684008。
// rea decompile_all
// name: FUN_ffffff80083b2b84
// address: 0xffffff80083b2b84
// body: available
// range: 0xffffff80083b2b84-0xffffff80083b2b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083b2b84(long param_1)

{
  long *****ppppplVar1;
  long ****pppplVar2;
  long *****ppppplVar3;
  long ****pppplVar4;
  long *plVar5;
  long *plVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  long ****pppplVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long *****ppppplStack_10;
  long *****ppppplStack_8;
  
  FUN_ffffff8008014090();
  plVar11 = *(long **)(param_1 + 0x438);
  lVar12 = plVar11[0x32];
  if ((*(byte *)(lVar12 + 700) >> 1 & 1) != 0) {
    lVar14 = *plVar11;
    uVar9 = FUN_ffffff8008683c10(*(undefined8 *)(lVar14 + 0x58));
    *(undefined8 *)(lVar12 + -0x28) = 0;
    FUN_ffffff8008684008(*(undefined8 *)(lVar14 + 0x58),uVar9);
    FUN_ffffff80083b2b38(plVar11[1]);
    uVar9 = FUN_ffffff8008683c10(*(undefined8 *)(lVar14 + 0x58));
    if (*(long *)(lVar12 + -0x28) == 0) {
      plVar5 = *(long **)(lVar12 + -0x10);
      plVar6 = (long *)**(long **)(lVar12 + -0x10);
      while ((long *)(lVar12 + -0x10) != plVar5) {
        plVar13 = plVar5 + -4;
        if ((plVar11 != plVar13) && (iVar8 = FUN_ffffff80083ac3b0(plVar13), iVar8 == 0)) {
          FUN_ffffff8008684008(*(undefined8 *)(lVar14 + 0x58),uVar9);
          FUN_ffffff80083b2b38(plVar5[-3]);
          uVar9 = FUN_ffffff8008683c10(*(undefined8 *)(lVar14 + 0x58));
          FUN_ffffff80083ac4e0(plVar13);
        }
        plVar5 = plVar6;
        plVar6 = (long *)*plVar6;
      }
    }
    FUN_ffffff8008684008(*(undefined8 *)(lVar14 + 0x58),uVar9);
  }
  lVar12 = *plVar11;
  pppplVar2 = (long ****)(lVar12 + 0x40);
  if (pppplVar2 != *(long *****)(lVar12 + 0x40)) {
    ppppplStack_10 = (long *****)&ppppplStack_10;
    ppppplStack_8 = (long *****)&ppppplStack_10;
    uVar9 = FUN_ffffff8008683c10(*(undefined8 *)(lVar12 + 0x58));
    if (pppplVar2 != *(long *****)(lVar12 + 0x40)) {
      ppppplVar3 = *(long ******)(lVar12 + 0x40);
      pppplVar10 = *(long *****)(lVar12 + 0x48);
      ppppplVar3[1] = (long ****)&ppppplStack_10;
      *pppplVar10 = (long ***)ppppplStack_10;
      ppppplVar1 = ppppplStack_10 + 1;
      ppppplStack_10 = ppppplVar3;
      *ppppplVar1 = pppplVar10;
      *(long *****)(lVar12 + 0x40) = pppplVar2;
      *(long *****)(lVar12 + 0x48) = pppplVar2;
    }
    while (&ppppplStack_10 != (long ******)ppppplStack_10) {
      while( true ) {
        ppppplVar1 = ppppplStack_10;
        if ((((0 < *(int *)(lVar12 + 0x184)) &&
             (*(int *)(lVar12 + 0x184) <= *(int *)(lVar12 + 0x148))) ||
            (0 < *(int *)(lVar12 + 0x14c))) || ((*(byte *)(lVar12 + 0x1b0) >> 4 & 1) != 0))
        goto LAB_ffffff80083b2cb0;
        pppplVar10 = *ppppplStack_10;
        pppplVar4 = ppppplStack_10[1];
        pppplVar10[1] = (long ***)pppplVar4;
        *pppplVar4 = (long ***)pppplVar10;
        *ppppplStack_10 = (long ****)ppppplStack_10;
        pppplVar10 = ppppplVar1[0x28];
        ppppplVar1[1] = (long ****)ppppplVar1;
        if ((*(uint *)(pppplVar10 + 0x59) == 0) ||
           ((*(uint *)(pppplVar10 + 0x58) < *(uint *)(pppplVar10 + 0x59) &&
            (*(int *)((long)pppplVar10 + 0x2c4) < 1)))) break;
        pppplVar10 = *ppppplVar1;
        pppplVar10[1] = (long ***)ppppplVar1;
        *ppppplVar1 = pppplVar10;
        pppplVar10 = *(long *****)(lVar12 + 0x48);
        *(long ******)(lVar12 + 0x48) = ppppplVar1;
        *ppppplVar1 = pppplVar2;
        ppppplVar1[1] = pppplVar10;
        *pppplVar10 = (long ***)ppppplVar1;
        if (&ppppplStack_10 == (long ******)ppppplStack_10) goto LAB_ffffff80083b2cb0;
      }
      pppplVar10 = ppppplVar1[-9];
      cVar7 = FUN_ffffff800824a058(pppplVar10);
      if (cVar7 != '\0') {
        FUN_ffffff8008684008(*(undefined8 *)(lVar12 + 0x58),uVar9);
        FUN_ffffff80083b2b38(pppplVar10);
        FUN_ffffff8008249a88(pppplVar10);
        uVar9 = FUN_ffffff8008683c10(*(undefined8 *)(lVar12 + 0x58));
      }
    }
LAB_ffffff80083b2cb0:
    ppppplVar1 = ppppplStack_8;
    if (&ppppplStack_10 != (long ******)ppppplStack_10) {
      pppplVar10 = *(long *****)(lVar12 + 0x40);
      ppppplStack_10[1] = pppplVar2;
      *(long ******)(lVar12 + 0x40) = ppppplStack_10;
      *ppppplVar1 = pppplVar10;
      pppplVar10[1] = (long ***)ppppplVar1;
    }
    FUN_ffffff8008684008(*(undefined8 *)(lVar12 + 0x58),uVar9);
  }
  if (*(long *)(param_1 + 200) == 0) {
    FUN_ffffff80082496f8(param_1);
    return;
  }
  FUN_ffffff8008259240(param_1,0);
  return;
}

