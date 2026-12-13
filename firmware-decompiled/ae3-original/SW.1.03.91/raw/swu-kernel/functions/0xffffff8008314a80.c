// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008314a80
// address: 0xffffff8008314a80
// body: available
// range: 0xffffff8008314a80-0xffffff8008314bab inclusive
// range: 0xffffff8008314bb0-0xffffff8008314bef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008314a80
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
               ulong param_5,undefined8 param_6,byte param_7,uint param_8,byte param_9,
               undefined8 param_10,undefined8 param_11)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 local_28;
  undefined *local_20;
  undefined8 local_18;
  undefined1 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if ((param_9 >> 2 & 1) != 0) {
    iVar3 = 0;
    if (param_8 != 0) {
      iVar3 = 0x20 - (int)LZCOUNT(param_8);
    }
    uVar2 = (param_8 & 0xaaaaaaaa) >> 1 | (param_8 & 0x55555555) << 1;
    uVar2 = (uVar2 & 0xcccccccc) >> 2 | (uVar2 & 0x33333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    iVar1 = 0;
    if (param_8 != 0) {
      iVar1 = (int)LZCOUNT(uVar2 >> 0x10 | uVar2 << 0x10) + 1;
    }
    if (0x10 < (uint)param_7 + ((iVar3 + 1) - iVar1 & 0xffU)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b0360);
      return -0x16;
    }
  }
  lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x38);
  if (lVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b0388,s_clk_hw_register_mux_table_ffffff80086dcea8);
    lVar4 = -0xc;
  }
  else {
    if ((param_9 >> 3 & 1) == 0) {
      local_20 = &DAT_ffffff80086dcf68;
    }
    else {
      local_20 = &DAT_ffffff80086dcec8;
    }
    *(undefined8 **)(lVar4 + 0x10) = &local_28;
    *(undefined8 *)(lVar4 + 0x18) = param_6;
    local_8 = param_5 | 0x20;
    *(undefined8 *)(lVar4 + 0x30) = param_11;
    *(byte *)(lVar4 + 0x2c) = param_7;
    *(byte *)(lVar4 + 0x2d) = param_9;
    *(uint *)(lVar4 + 0x28) = param_8;
    *(undefined8 *)(lVar4 + 0x20) = param_10;
    local_28 = param_2;
    local_18 = param_3;
    local_10 = param_4;
    iVar3 = FUN_ffffff8008312178(param_1,lVar4);
    if (iVar3 != 0) {
      FUN_ffffff8008151e68(lVar4);
      lVar4 = (long)iVar3;
    }
  }
  return lVar4;
}

