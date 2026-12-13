// 功能：功能未能确认；可见将 param_2 写入 puVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008330e30
// address: 0xffffff8008330e30
// body: available
// range: 0xffffff8008330e30-0xffffff8008330e83 inclusive
// range: 0xffffff8008330e88-0xffffff8008330f5b inclusive
// range: 0xffffff8008330f60-0xffffff8008330f93 inclusive
// range: 0xffffff8008330f98-0xffffff8008330fa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff8008330e30(uint param_1,undefined8 param_2,ulong param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  FUN_ffffff8008014090();
  if ((param_1 == 0) || ((param_3 & 0x80) != 0 && 1 < param_1)) {
    return (undefined4 *)0xffffffffffffffea;
  }
  puVar1 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xb8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffffffffffff4;
  }
  *(undefined8 *)(puVar1 + 4) = param_2;
  *puVar1 = 0x5402;
  puVar1[1] = 1;
  puVar1[0xd] = param_1;
  *(ulong *)(puVar1 + 0x1a) = param_3;
  uVar5 = (uint)param_3;
  if ((uVar5 >> 4 & 1) == 0) {
    lVar3 = (ulong)param_1 << 3;
    uVar2 = FUN_ffffff8008150d68(lVar3,0x24080c0);
    *(undefined8 *)(puVar1 + 0x20) = uVar2;
    lVar3 = FUN_ffffff8008150d68(lVar3,0x24080c0);
    *(long *)(puVar1 + 0x24) = lVar3;
    if (*(long *)(puVar1 + 0x20) == 0 || lVar3 == 0) goto LAB_ffffff8008330f20;
    if ((uVar5 >> 6 & 1) != 0) goto LAB_ffffff8008330f64;
LAB_ffffff8008330f08:
    lVar3 = (ulong)param_1 << 3;
    lVar4 = FUN_ffffff8008150d68(lVar3,0x24080c0);
    *(long *)(puVar1 + 0x22) = lVar4;
    if (lVar4 == 0) goto LAB_ffffff8008330f20;
  }
  else {
    if ((uVar5 >> 6 & 1) == 0) goto LAB_ffffff8008330f08;
LAB_ffffff8008330f64:
    lVar3 = 8;
  }
  lVar3 = FUN_ffffff8008150d68(lVar3,0x24080c0);
  *(long *)(puVar1 + 2) = lVar3;
  if (lVar3 != 0) {
    return puVar1;
  }
LAB_ffffff8008330f20:
  FUN_ffffff8008151e68(*(undefined8 *)(puVar1 + 0x22));
  FUN_ffffff8008151e68(*(undefined8 *)(puVar1 + 0x20));
  FUN_ffffff8008151e68(*(undefined8 *)(puVar1 + 0x24));
  FUN_ffffff8008151e68(*(undefined8 *)(puVar1 + 2));
  FUN_ffffff8008151e68(puVar1);
  return (undefined4 *)&DAT_fffffffffffffff4;
}

