// 功能：功能未能确认；可见将 param_2 写入 lVar7 偏移 0x2c8 处的操作。
// rea decompile_all
// name: FUN_ffffff800849fb98
// address: 0xffffff800849fb98
// body: available
// range: 0xffffff800849fb98-0xffffff800849fca3 inclusive
// range: 0xffffff800849fca8-0xffffff800849fccb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800849fb98(long param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (((param_1 == 0) || (lVar7 = *(long *)(param_1 + 0x118), lVar7 == 0)) ||
     (*(int *)(param_1 + 0xd8) == 0)) {
    return 0xffffffea;
  }
  if (*(long *)(lVar7 + 0x2d0) != 0) {
    if (param_2 <= *(ulong *)(*(long *)(lVar7 + 0x2d0) + 0x20)) {
      *(ulong *)(lVar7 + 0x2c8) = param_2;
      return 0;
    }
    FUN_ffffff800849fb18(param_1);
  }
  if ((*(long *)(param_1 + 0xe8) != 0) && (param_2 <= *(ulong *)(param_1 + 0xf8))) {
    puVar4 = (undefined8 *)(param_1 + 0xd8);
    lVar6 = *(long *)(param_1 + 0x118);
LAB_ffffff800849fc5c:
    *(undefined8 **)(lVar6 + 0x2d0) = puVar4;
    *(undefined8 *)(lVar6 + 0x2b8) = puVar4[2];
    *(undefined8 *)(lVar6 + 0x2c0) = puVar4[3];
    *(undefined8 *)(lVar6 + 0x2c8) = puVar4[4];
    *(ulong *)(lVar7 + 0x2c8) = param_2;
    return 1;
  }
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
  if (puVar4 != (undefined8 *)0x0) {
    uVar5 = *(undefined8 *)(param_1 + 0xe0);
    uVar1 = *(undefined8 *)(param_1 + 0xe0);
    uVar2 = *(undefined4 *)(param_1 + 0xd8);
    *puVar4 = *(undefined8 *)(param_1 + 0xd8);
    puVar4[1] = uVar1;
    iVar3 = FUN_ffffff800849ffe8(uVar2,uVar5,param_2,puVar4);
    if (-1 < iVar3) {
      lVar6 = *(long *)(param_1 + 0x118);
      goto LAB_ffffff800849fc5c;
    }
    FUN_ffffff8008151e68(puVar4);
  }
  return 0xfffffff4;
}

