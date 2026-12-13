// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_ffffff80082bceb0
// address: 0xffffff80082bceb0
// body: available
// range: 0xffffff80082bceb0-0xffffff80082bcfe3 inclusive
// range: 0xffffff80082bcfe8-0xffffff80082bd023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082bceb0(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  long *plVar7;
  
  lVar4 = param_1 + 0x10;
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa890);
  FUN_ffffff80082bb3d0(param_1);
  FUN_ffffff80083834e8(lVar4,2);
  FUN_ffffff8008383ca8(lVar4,0);
  FUN_ffffff8008383300(lVar4,1);
  FUN_ffffff80082c5f28();
  FUN_ffffff80082c9690();
  FUN_ffffff80082c9630(_DAT_ffffff8008abe1e0);
  uVar3 = _DAT_ffffff8008abe378;
  FUN_ffffff8008681820(0xffffff8008abe388);
  plVar1 = (long *)*_DAT_ffffff8008abe3b0;
  plVar7 = _DAT_ffffff8008abe3b0;
  while (plVar2 = plVar1, plVar7 != (long *)&DAT_ffffff8008abe3b0) {
    if (plVar7 != (long *)0x0) {
      FUN_ffffff80082bb1d0(uVar3,plVar7 + 2);
      lVar4 = *plVar7;
      plVar1 = (long *)plVar7[1];
      *(long **)(lVar4 + 8) = plVar1;
      *plVar1 = lVar4;
      FUN_ffffff8008151e68(plVar7);
    }
    plVar1 = (long *)*plVar2;
    plVar7 = plVar2;
  }
  puVar6 = (ulong *)&DAT_ffffff8008abdf80;
  FUN_ffffff80084748e8(uVar3);
  FUN_ffffff8008681908(0xffffff8008abe388);
  FUN_ffffff80081dad98
            (_DAT_ffffff8008abe530 + 0x10,
             &PTR_s_eset_control_get_ffffff800882b94a_6_ffffff80089f70f0);
  do {
    uVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    if ((uVar5 != 0) && (uVar5 < 0xfffffffffffff001)) {
      FUN_ffffff800830bff0(uVar5);
    }
  } while (puVar6 != (ulong *)&DAT_ffffff8008abdff8);
  plVar7 = (long *)&DAT_ffffff8008abdec8;
  do {
    while (lVar4 = *plVar7, plVar7 = plVar7 + 1, lVar4 != 0) {
      FUN_ffffff800801abe8();
      if (plVar7 == (long *)&DAT_ffffff8008abdf40) goto LAB_ffffff80082bd008;
    }
  } while (plVar7 != (long *)&DAT_ffffff8008abdf40);
LAB_ffffff80082bd008:
  *(undefined8 *)(param_1 + 0xb0) = 0;
  return 0;
}

