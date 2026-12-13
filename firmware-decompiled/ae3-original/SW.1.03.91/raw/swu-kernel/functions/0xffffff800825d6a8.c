// 功能：功能未能确认；可见将 param_1 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff800825d6a8
// address: 0xffffff800825d6a8
// body: available
// range: 0xffffff800825d6a8-0xffffff800825d783 inclusive
// range: 0xffffff800825d788-0xffffff800825d7c3 inclusive
// range: 0xffffff800825d7c8-0xffffff800825d813 inclusive
// range: 0xffffff800825d818-0xffffff800825d83b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff800825d6a8(uint param_1,undefined8 param_2)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff80089f0688);
  if (param_1 == 0) {
    param_1 = 0xfe;
    plVar2 = (long *)&DAT_ffffff8008abd0f8;
    while (lVar5 = *plVar2, plVar2 = plVar2 + -1, lVar5 != 0) {
      param_1 = param_1 - 1;
      if (param_1 == 0) {
        FUN_ffffff80080fcfec(s_register_blkdev__failed_to_get_m_ffffff80087a45b0,param_2);
        FUN_ffffff8008681908(&DAT_ffffff80089f0688);
        return 0xfffffff0;
      }
    }
    uVar7 = param_1;
  }
  else {
    uVar7 = 0;
  }
  puVar3 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
  if (puVar3 == (undefined8 *)0x0) {
    uVar7 = 0xfffffff4;
  }
  else {
    *(uint *)(puVar3 + 1) = param_1;
    FUN_ffffff8008278a58((long)puVar3 + 0xc,param_2,0x10);
    *puVar3 = 0;
    puVar6 = *(undefined8 **)((long)(int)(param_1 % 0xff) * 8 + -0x7ff75436f8);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)((long)(int)(param_1 % 0xff) * 8 + -0x7ff75436f8);
LAB_ffffff800825d7a0:
      *puVar6 = puVar3;
    }
    else {
      uVar1 = *(uint *)(puVar6 + 1);
      while (param_1 != uVar1) {
        puVar4 = (undefined8 *)*puVar6;
        if (puVar4 == (undefined8 *)0x0) goto LAB_ffffff800825d7a0;
        puVar6 = puVar4;
        uVar1 = *(uint *)(puVar4 + 1);
      }
      uVar7 = 0xfffffff0;
      FUN_ffffff80080fcfec(s_register_blkdev__cannot_get_majo_ffffff80087a4580,param_1,param_2);
      FUN_ffffff8008151e68(puVar3);
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff80089f0688);
  return uVar7;
}

