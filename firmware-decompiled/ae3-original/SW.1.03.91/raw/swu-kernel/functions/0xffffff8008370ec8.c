// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008370ec8
// address: 0xffffff8008370ec8
// body: available
// range: 0xffffff8008370ec8-0xffffff8008370feb inclusive
// range: 0xffffff8008370ff0-0xffffff800837102b inclusive
// range: 0xffffff8008371030-0xffffff800837104b inclusive
// range: 0xffffff8008371050-0xffffff80083710a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008370ec8(long param_1,long *param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  if (*param_2 == 0) {
    if (param_3 == 0) {
      if (param_1 == 0) {
        return 0;
      }
      lVar3 = *(long *)(param_1 + 0x10) + 0x10;
      if (*(long *)(param_1 + 0x10) == 0) {
        lVar3 = 0;
      }
      return lVar3;
    }
LAB_ffffff8008371034:
    return param_3 + 0x10;
  }
  if (param_3 == 0) {
    lVar3 = _DAT_ffffff8008acffa8;
    if (_DAT_ffffff8008acffa8 == 0) {
      lVar3 = FUN_ffffff80082749b8(s_virtual_ffffff80087b8588,_DAT_ffffff8008acff90 + 0x18);
      _DAT_ffffff8008acffa8 = lVar3;
    }
  }
  else {
    if ((*(long *)(param_3 + 0x280) != 0) && (*(long *)(*param_2 + 0x60) == 0))
    goto LAB_ffffff8008371034;
    lVar3 = param_3 + 0x10;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a48e88);
  FUN_ffffff8008683b40(*(long *)(*param_2 + 0x78) + 0x148);
  lVar5 = *(long *)(*param_2 + 0x78);
  plVar2 = *(long **)(lVar5 + 0x138);
  if ((long *)(lVar5 + 0x138) == plVar2) {
LAB_ffffff8008370f74:
    FUN_ffffff8008683fb8(lVar5 + 0x148);
  }
  else {
    lVar4 = plVar2[2];
    while (lVar3 != lVar4) {
      plVar2 = (long *)*plVar2;
      if ((long *)(lVar5 + 0x138) == plVar2) goto LAB_ffffff8008370f74;
      lVar4 = plVar2[2];
    }
    lVar5 = FUN_ffffff8008274070();
    FUN_ffffff8008683fb8(*(long *)(*param_2 + 0x78) + 0x148);
    if (lVar5 != 0) goto LAB_ffffff800837100c;
  }
  puVar6 = (undefined8 *)*param_2;
  lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
  if (lVar4 == 0) {
    lVar5 = -0xc;
  }
  else {
    *(undefined8 **)(lVar4 + 0x40) = puVar6;
    FUN_ffffff8008273cb0(lVar4,&PTR_LAB_ffffff8008a48ef0);
    *(long *)(lVar4 + 0x20) = puVar6[0xf] + 0x138;
    iVar1 = FUN_ffffff80082748e8(lVar4,lVar3,s__02i__02i___s____s_ffffff80087de168 + 0x10,*puVar6);
    lVar5 = lVar4;
    if (iVar1 < 0) {
      lVar5 = (long)iVar1;
      FUN_ffffff8008273d80(lVar4);
    }
  }
LAB_ffffff800837100c:
  FUN_ffffff8008681908(&DAT_ffffff8008a48e88);
  return lVar5;
}

