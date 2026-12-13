// 功能：功能未能确认；函数体调用了 FUN_ffffff800848bf30、FUN_ffffff8008150a88。
// rea decompile_all
// name: FUN_ffffff800848c048
// address: 0xffffff800848c048
// body: available
// range: 0xffffff800848c048-0xffffff800848c18b inclusive
// range: 0xffffff800848c190-0xffffff800848c1d3 inclusive
// range: 0xffffff800848c1d8-0xffffff800848c1e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800848c048
              (long param_1,undefined8 param_2,int param_3,undefined8 *param_4,char param_5,
              char param_6)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (param_5 == '\0') {
    lVar3 = 0;
  }
  else {
    lVar3 = FUN_ffffff800848bf30(param_1,param_2,param_3);
    if (lVar3 == 0) {
      return -0xc;
    }
  }
  plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xc0);
  if (plVar4 == (long *)0x0) {
    return -0xc;
  }
  lVar5 = FUN_ffffff800811e7f0(param_2,0x24000c0);
  plVar4[3] = lVar5;
  if (param_6 == '\0') {
    lVar5 = FUN_ffffff8008423308();
    plVar4[4] = lVar5;
    if (lVar5 == 0) {
      iVar2 = -0xc;
      lVar3 = 0;
      goto LAB_ffffff800848c1a4;
    }
    *(undefined **)(lVar5 + 8) = &DAT_ffffff80087ddd30;
    lVar5 = 0;
    *(int *)((long)plVar4 + 0x2c) = param_3;
    do {
      while ((param_3 >> ((uint)lVar5 & 0x1f) & 1U) != 0) {
        puVar1 = &DAT_ffffff80086fd7a0 + lVar5;
        lVar5 = lVar5 + 1;
        FUN_ffffff8008424ee8(plVar4[4],5,*puVar1);
        if (lVar5 == 6) goto LAB_ffffff800848c130;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 6);
  }
LAB_ffffff800848c130:
  iVar2 = FUN_ffffff800848a4a0(param_1,0xb,plVar4,&PTR_LAB_ffffff8008a66b98);
  if (-1 < iVar2) {
    *plVar4 = (long)plVar4;
    plVar4[2] = param_1;
    if (param_5 == '\0') {
      plVar4[1] = (long)plVar4;
    }
    else {
      plVar4[1] = lVar3 + 8;
      *(long **)(lVar3 + 8) = plVar4;
      *(long **)(lVar3 + 0x10) = plVar4;
      *plVar4 = lVar3 + 8;
    }
    *param_4 = plVar4;
    return 0;
  }
  lVar3 = plVar4[4];
LAB_ffffff800848c1a4:
  FUN_ffffff8008423a60(lVar3);
  FUN_ffffff8008151e68(plVar4[3]);
  FUN_ffffff8008151e68(plVar4);
  return iVar2;
}

