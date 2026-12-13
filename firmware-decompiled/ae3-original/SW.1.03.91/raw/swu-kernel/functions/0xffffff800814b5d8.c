// 功能：功能未能确认；可见将 param_3 写入 lVar4 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff800814b5d8
// address: 0xffffff800814b5d8
// body: available
// range: 0xffffff800814b5d8-0xffffff800814b803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800814b5d8(undefined8 param_1,long param_2,ulong param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_4 == 0) {
    param_4 = 1;
  }
  else if ((param_4 - 1 & param_4) != 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_3 < 4) {
    param_3 = 4;
  }
  uVar2 = 0;
  if (param_4 != 0) {
    uVar2 = param_3 / param_4;
  }
  if (param_3 == uVar2 * param_4) {
    uVar2 = param_3;
    if (param_3 < 0x1000) {
      uVar2 = 0x1000;
    }
  }
  else {
    param_3 = -param_4 & (param_4 - 1) + param_3;
    uVar2 = param_3;
    if (param_3 < 0x1000) {
      uVar2 = 0x1000;
    }
  }
  if (param_5 == 0) {
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x68);
    param_5 = uVar2;
  }
  else {
    if (param_5 < param_3) {
      return 0;
    }
    if ((param_5 - 1 & param_5) != 0) {
      return 0;
    }
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x68);
  }
  if (lVar4 == 0) {
    return 0;
  }
  lVar7 = lVar4 + 0x58;
  FUN_ffffff8008278a58(lVar4 + 0x38,param_1,0x20);
  *(long *)lVar4 = lVar4;
  *(ulong *)(lVar4 + 0x18) = param_3;
  *(long *)(lVar4 + 0x20) = param_2;
  *(undefined2 *)(lVar4 + 0x10) = 0;
  *(undefined2 *)(lVar4 + 0x12) = 0;
  *(long *)(lVar4 + 8) = lVar4;
  *(ulong *)(lVar4 + 0x28) = uVar2;
  *(ulong *)(lVar4 + 0x30) = param_5;
  *(long *)(lVar4 + 0x58) = lVar7;
  *(long *)(lVar4 + 0x60) = lVar7;
  FUN_ffffff8008681820(&DAT_ffffff80089e6420);
  FUN_ffffff8008681820(&DAT_ffffff80089e63f8);
  lVar1 = param_2 + 0x1f8;
  if (lVar1 == *(long *)(param_2 + 0x1f8)) {
    lVar6 = *(long *)(param_2 + 0x1f8);
    *(long *)(lVar6 + 8) = lVar7;
    *(long *)(lVar4 + 0x58) = lVar6;
    *(long *)(lVar4 + 0x60) = lVar1;
    *(long *)(param_2 + 0x1f8) = lVar7;
    FUN_ffffff8008681908(&DAT_ffffff80089e63f8);
    iVar3 = FUN_ffffff800836fe30(param_2,&PTR_DAT_ffffff80089e6448);
    if (iVar3 != 0) {
      FUN_ffffff8008681820(&DAT_ffffff80089e63f8);
      lVar7 = *(long *)(lVar4 + 0x58);
      plVar5 = *(long **)(lVar4 + 0x60);
      *(long **)(lVar7 + 8) = plVar5;
      *plVar5 = lVar7;
      *(undefined1 **)(lVar4 + 0x58) = &DAT_dead000000000100;
      *(undefined1 **)(lVar4 + 0x60) = &DAT_dead000000000200;
      FUN_ffffff8008681908(&DAT_ffffff80089e63f8);
      FUN_ffffff8008681908(&DAT_ffffff80089e6420);
      FUN_ffffff8008151e68(lVar4);
      return 0;
    }
  }
  else {
    lVar6 = *(long *)(param_2 + 0x1f8);
    *(long *)(lVar6 + 8) = lVar7;
    *(long *)(lVar4 + 0x58) = lVar6;
    *(long *)(lVar4 + 0x60) = lVar1;
    *(long *)(param_2 + 0x1f8) = lVar7;
    FUN_ffffff8008681908(&DAT_ffffff80089e63f8);
  }
  FUN_ffffff8008681908(&DAT_ffffff80089e6420);
  return lVar4;
}

