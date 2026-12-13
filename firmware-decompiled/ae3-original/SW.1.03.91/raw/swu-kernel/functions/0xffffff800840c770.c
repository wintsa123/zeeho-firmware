// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_ffffff800840c770
// address: 0xffffff800840c770
// body: available
// range: 0xffffff800840c770-0xffffff800840c94b inclusive
// range: 0xffffff800840c950-0xffffff800840ca27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800840c770(long *param_1,long *param_2,uint param_3,long param_4,long param_5)

{
  long *plVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  
  FUN_ffffff8008014090();
  if (0xf < param_3) {
    return -0x13;
  }
  if (param_1[(ulong)param_3 + 0x17] != 0) {
    return -0x10;
  }
  if ((*param_2 == 0) && (*(char *)((long)param_2 + 9) == '\0')) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087ccef0,param_3);
    return -0x16;
  }
  plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x310);
  if (plVar7 == (long *)0x0) {
    return -0xc;
  }
  cVar2 = *(char *)((long)param_2 + 10);
  cVar3 = *(char *)((long)param_2 + 9);
  plVar7[0x5d] = param_5;
  bVar5 = (*(uint *)(param_2 + 1) & 0xff00ff) != 0;
  bVar4 = *(byte *)((long)param_1 + 0x164);
  *(byte *)(plVar7 + 3) =
       *(byte *)(plVar7 + 3) & 0xf0 | (cVar2 != '\0') << 3 |
       bVar5 << 1 | bVar5 | (cVar3 != '\0') << 2;
  if ((bVar4 >> 6 & 1) == 0) {
    plVar7[0x5c] = param_4;
LAB_ffffff800840c830:
    param_1[(ulong)param_3 + 0x17] = (long)plVar7;
    if (*param_2 != 0) {
      iVar6 = FUN_ffffff8008410538(plVar7);
      if (iVar6 != 0) {
        if ((*(byte *)((long)plVar7 + 0x7c) >> 1 & 1) != 0) {
          FUN_ffffff8008370d60();
        }
        FUN_ffffff8008410500(plVar7);
        param_1[(ulong)param_3 + 0x17] = 0;
        goto LAB_ffffff800840c864;
      }
    }
    lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
    if (*plVar7 == 0) {
      pcVar9 = s__no_medium__ffffff80087ccec0;
    }
    else if ((lVar8 == 0) ||
            (pcVar9 = (char *)FUN_ffffff8008157b28(*plVar7,lVar8,0x1000),
            (char *)0xfffffffffffff000 < pcVar9)) {
      pcVar9 = s__error__ffffff80087cced0;
    }
    bVar4 = *(byte *)(plVar7 + 3);
    if ((bVar4 >> 2 & 1) == 0) {
      pcVar10 = &DAT_ffffff800879ae00;
    }
    else {
      pcVar10 = s_removable_ffffff80087c22f8;
    }
    if ((bVar4 >> 1 & 1) == 0) {
      pcVar11 = &DAT_ffffff800879ae00;
    }
    else {
      pcVar11 = s_read_only_ffffff80087cced8;
    }
    if ((bVar4 >> 3 & 1) == 0) {
      pcVar12 = &DAT_ffffff800879ae00;
    }
    else {
      pcVar12 = s_CD_ROM_ffffff80087ccee8;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087ccf30,pcVar10,pcVar11,pcVar12,pcVar9);
    FUN_ffffff8008151e68(lVar8);
    iVar6 = 0;
  }
  else {
    plVar1 = plVar7 + 6;
    plVar7[0x57] = (long)&PTR_DAT_ffffff8008a5d628;
    lVar8 = *param_1;
    plVar7[0x58] = (long)FUN_ffffff800840c148;
    plVar7[6] = lVar8 + 0x60;
    plVar7[0x1a] = (long)(param_1 + 7);
    FUN_ffffff80083701e0(plVar1,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_4);
    lVar8 = plVar7[0x10];
    if (lVar8 == 0) {
      lVar8 = plVar7[8];
    }
    plVar7[0x5c] = lVar8;
    iVar6 = FUN_ffffff8008372390(plVar1);
    if (iVar6 == 0) goto LAB_ffffff800840c830;
    FUN_ffffff80080fcfec(&DAT_ffffff80087ccf10,param_3,iVar6);
    FUN_ffffff80083704c8(plVar1);
LAB_ffffff800840c864:
    FUN_ffffff8008151e68(plVar7);
  }
  return iVar6;
}

