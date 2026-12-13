// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff80081df490。
// rea decompile_all
// name: FUN_ffffff80084070e8
// address: 0xffffff80084070e8
// body: available
// range: 0xffffff80084070e8-0xffffff80084071fb inclusive
// range: 0xffffff8008407200-0xffffff800840721b inclusive
// range: 0xffffff8008407220-0xffffff800840722f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80084070e8(long param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa8);
  if (plVar2 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  plVar2[0x13] = (long)&DAT_ffffff8008a5b878;
  plVar5 = plVar2 + 6;
  lVar4 = *(long *)(param_1 + 0x88);
  plVar2[0x11] = (long)&DAT_ffffff8008a5b860;
  plVar2[0x10] = lVar4;
  FUN_ffffff80081df490(plVar5,param_2,plVar2 + 0x10);
  lVar4 = FUN_ffffff800811e7f0(param_2,0x24000c0);
  plVar2[3] = lVar4;
  if (lVar4 == 0) {
    plVar5 = (long *)&DAT_fffffffffffffff4;
    FUN_ffffff8008151e68(plVar2);
  }
  else {
    iVar6 = *(int *)(param_1 + -0x10) + 0xe;
    *(int *)(param_1 + -0x10) = iVar6;
    iVar1 = FUN_ffffff8008270990();
    lVar4 = *(long *)(param_1 + -8);
    iVar1 = (iVar1 + 1) * 2;
    *(int *)((long)plVar2 + 0x14) = iVar1;
    if (lVar4 != 0) {
      FUN_ffffff8008681820();
      iVar6 = *(int *)(param_1 + -0x10);
      iVar1 = *(int *)((long)plVar2 + 0x14);
    }
    puVar3 = *(undefined8 **)(param_1 + -0x18);
    *(int *)(param_1 + -0x10) = iVar6 + iVar1;
    *plVar2 = param_1 + -0x20;
    plVar2[1] = (long)puVar3;
    *(long **)(param_1 + -0x18) = plVar2;
    *puVar3 = plVar2;
    *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
    if (*(long *)(param_1 + -8) != 0) {
      FUN_ffffff8008681908();
    }
  }
  return plVar5;
}

