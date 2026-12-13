// 功能：功能未能确认；可见将 param_3 写入 plVar2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff80082a9b90
// address: 0xffffff80082a9b90
// body: available
// range: 0xffffff80082a9b90-0xffffff80082a9c53 inclusive
// range: 0xffffff80082a9c58-0xffffff80082a9c97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80082a9b90
                (long *param_1,undefined8 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = param_1[1];
  plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x58);
  if (plVar2 == (long *)0x0) {
    FUN_ffffff8008371618
              (param_1[1] + 8,s___s___failed_to_allocate_pin_ran_ffffff80087a9358,*param_1);
    uVar4 = 0xfffffff4;
  }
  else {
    lVar3 = *param_1;
    *(int *)(plVar2 + 6) = param_3;
    plVar2[5] = lVar3;
    plVar2[10] = (long)param_1;
    iVar1 = *(int *)(lVar6 + 0x340);
    *(undefined4 *)(plVar2 + 9) = param_5;
    *(int *)((long)plVar2 + 0x34) = iVar1 + param_3;
    *(undefined4 *)(plVar2 + 7) = param_4;
    uVar4 = FUN_ffffff800829fcb8(param_2,plVar2 + 3);
    plVar2[2] = uVar4;
    if (uVar4 < 0xfffffffffffff001) {
      puVar5 = *(undefined8 **)(lVar6 + 0x370);
      *(long **)(lVar6 + 0x370) = plVar2;
      uVar4 = 0;
      *plVar2 = lVar6 + 0x368;
      plVar2[1] = (long)puVar5;
      *puVar5 = plVar2;
    }
    else {
      FUN_ffffff8008371618
                (param_1[1] + 8,s___s___could_not_create_pin_range_ffffff80087a9380,*param_1);
      FUN_ffffff8008151e68(plVar2);
      uVar4 = uVar4 & 0xffffffff;
    }
  }
  return uVar4;
}

