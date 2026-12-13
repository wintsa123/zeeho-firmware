// 功能：功能未能确认；可见将 param_10 写入 lVar2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80083159d8
// address: 0xffffff80083159d8
// body: available
// range: 0xffffff80083159d8-0xffffff8008315b03 inclusive
// range: 0xffffff8008315b08-0xffffff8008315b27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083159d8
               (undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,undefined8 param_5,
               ulong param_6,uint param_7,byte param_8,byte param_9,undefined1 param_10,
               undefined8 param_11)

{
  int iVar1;
  long lVar2;
  long local_38 [2];
  undefined8 local_28;
  undefined *puStack_20;
  long *local_18;
  undefined1 local_10;
  ulong local_8;
  
  local_38[0] = param_3;
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
  if (lVar2 == 0) {
    return -0xc;
  }
  local_8 = param_4 | 0x20;
  puStack_20 = &DAT_ffffff80086dd028;
  local_18 = (long *)0x0;
  if (local_38[0] != 0) {
    local_18 = local_38;
  }
  local_10 = local_38[0] != 0;
  *(undefined1 *)(lVar2 + 0x30) = param_10;
  *(int *)(lVar2 + 0x2c) =
       (int)((0xffffffffffffffffU >> ((ulong)(0x40 - param_9) & 0x3f)) << ((ulong)param_8 & 0x3f));
  *(char *)(lVar2 + 0x20) = (char)param_6;
  *(char *)(lVar2 + 0x21) = (char)param_7;
  *(byte *)(lVar2 + 0x28) = param_8;
  *(byte *)(lVar2 + 0x29) = param_9;
  *(undefined8 *)(lVar2 + 0x18) = param_5;
  *(undefined8 **)(lVar2 + 0x10) = &local_28;
  *(int *)(lVar2 + 0x24) =
       (int)((0xffffffffffffffffU >> ((ulong)(0x40 - (param_7 & 0xff)) & 0x3f)) << (param_6 & 0x3f))
  ;
  *(undefined8 *)(lVar2 + 0x38) = param_11;
  local_28 = param_2;
  iVar1 = FUN_ffffff8008312178(param_1,lVar2);
  if (iVar1 != 0) {
    FUN_ffffff8008151e68(lVar2);
    lVar2 = (long)iVar1;
  }
  return lVar2;
}

