// 功能：功能未能确认；检查条件 *param_5 != 0。
// rea decompile_all
// name: FUN_ffffff80081d3b08
// address: 0xffffff80081d3b08
// body: available
// range: 0xffffff80081d3b08-0xffffff80081d3c83 inclusive
// range: 0xffffff80081d3c88-0xffffff80081d3ca3 inclusive
// range: 0xffffff80081d3ca8-0xffffff80081d3cd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80081d3b08
          (undefined8 param_1,undefined1 *param_2,long *param_3,undefined8 param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  if (*param_5 != 0) {
    iVar8 = 0;
    iVar9 = 0;
    plVar3 = param_5;
    do {
      while (plVar3[3] == 0) {
        plVar3 = plVar3 + 8;
        iVar9 = iVar9 + 1;
        if (*plVar3 == 0) goto LAB_ffffff80081d3b70;
      }
      plVar3 = plVar3 + 8;
      iVar8 = iVar8 + 1;
    } while (*plVar3 != 0);
LAB_ffffff80081d3b70:
    if (iVar9 != 0 && iVar8 != 0) {
      plVar4 = (long *)FUN_ffffff8008150d68
                                 (-(ulong)(iVar9 + 1U >> 0x1f) & 0xffffffc000000000 |
                                  (ulong)(iVar9 + 1U) << 6,0x24080c0);
      if (plVar4 == (long *)0x0) {
        return 0xfffffff4;
      }
      if (*param_5 != 0) {
        plVar3 = param_5;
        plVar10 = plVar4;
        do {
          while (plVar3[3] == 0) {
            lVar5 = plVar3[5];
            lVar6 = *plVar3;
            lVar1 = plVar3[1];
            plVar10[4] = plVar3[4];
            plVar10[5] = lVar5;
            lVar5 = plVar3[2];
            lVar2 = plVar3[3];
            *plVar10 = lVar6;
            plVar10[1] = lVar1;
            lVar6 = plVar3[6];
            lVar1 = plVar3[7];
            plVar10[2] = lVar5;
            plVar10[3] = lVar2;
            plVar3 = plVar3 + 8;
            lVar5 = *plVar3;
            plVar10[6] = lVar6;
            plVar10[7] = lVar1;
            plVar10 = plVar10 + 8;
            if (lVar5 == 0) goto LAB_ffffff80081d3bf4;
          }
          plVar3 = plVar3 + 8;
        } while (*plVar3 != 0);
      }
LAB_ffffff80081d3bf4:
      plVar3 = plVar4;
      goto LAB_ffffff80081d3bf8;
    }
    if (iVar9 == 0 && iVar8 != 0) goto LAB_ffffff80081d3c28;
  }
  plVar4 = (long *)0x0;
  plVar3 = param_5;
LAB_ffffff80081d3bf8:
  lVar6 = FUN_ffffff80081d3508(param_4,param_1,plVar3);
  if (lVar6 == 0) {
    FUN_ffffff8008151e68(plVar4);
    return 0xfffffff4;
  }
  *(long **)(lVar6 + 0x20) = plVar4;
  *(long *)*param_3 = lVar6;
  *param_3 = *param_3 + 8;
  lVar6 = *param_5;
  do {
    if (lVar6 == 0) {
      return 0;
    }
LAB_ffffff80081d3c28:
    if (param_5[3] != 0) {
      lVar6 = FUN_ffffff80081d1820(param_1,param_2);
      if (lVar6 == 0) {
        return 0xffffffdc;
      }
      uVar7 = FUN_ffffff80081d3b08(param_1,lVar6,param_3,param_4,param_5[3]);
      *param_2 = 0;
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    param_5 = param_5 + 8;
    lVar6 = *param_5;
  } while( true );
}

