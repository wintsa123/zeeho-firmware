// 功能：功能未能确认；函数体调用了 FUN_ffffff800811f170、FUN_ffffff8008681d60。
// rea decompile_all
// name: FUN_ffffff800813c650
// address: 0xffffff800813c650
// body: available
// range: 0xffffff800813c650-0xffffff800813c753 inclusive
// range: 0xffffff800813c758-0xffffff800813c7fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800813c650(long param_1,undefined8 *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_3 == '\0') {
    if ((code *)param_2[3] == (code *)0x0) {
      plVar4 = (long *)FUN_ffffff800811f170(param_1);
      if (plVar4 == (long *)0x0) {
        return 1;
      }
      FUN_ffffff8008681d60(*plVar4 + 8);
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      iVar2 = 1;
      plVar5 = (long *)FUN_ffffff800812d1b0(plVar4 + 8,uVar8,uVar8);
      if (plVar5 != (long *)0x0) goto LAB_ffffff800813c6b0;
      goto LAB_ffffff800813c7d0;
    }
    plVar4 = (long *)(*(code *)param_2[3])();
  }
  else {
    plVar4 = (long *)FUN_ffffff800811f170(param_1);
  }
  if (plVar4 == (long *)0x0) {
    return 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x10);
  for (plVar5 = (long *)FUN_ffffff800812d1b0(plVar4 + 8,uVar8,uVar8); plVar5 != (long *)0x0;
      plVar5 = (long *)FUN_ffffff800812d220(plVar5,uVar8,uVar8)) {
LAB_ffffff800813c6b0:
    plVar6 = (long *)*plVar5;
    lVar10 = *(long *)(param_1 + 0x10);
    lVar9 = *plVar6;
    lVar7 = plVar6[0x13];
    if ((((code *)param_2[4] == (code *)0x0) ||
        (cVar1 = (*(code *)param_2[4])(plVar6,*param_2), cVar1 == '\0')) &&
       ((iVar2 = (*(code *)param_2[1])(param_1,plVar6,lVar9 + (lVar10 - lVar7) * 0x1000,*param_2),
        iVar2 != 1 ||
        (((code *)param_2[2] != (code *)0x0 && (iVar3 = (*(code *)param_2[2])(param_1), iVar3 != 0))
        )))) goto LAB_ffffff800813c730;
  }
  iVar2 = 1;
LAB_ffffff800813c730:
  if (param_3 != '\0') {
    return iVar2;
  }
LAB_ffffff800813c7d0:
  FUN_ffffff8008071a08(*plVar4 + 8);
  return iVar2;
}

