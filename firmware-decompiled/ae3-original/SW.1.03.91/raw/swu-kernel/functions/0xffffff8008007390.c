// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008007390
// address: 0xffffff8008007390
// body: available
// range: 0xffffff8008007390-0xffffff80080074d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008007390(int param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int local_7c;
  uint local_78;
  int local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  byte local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  long local_38;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = param_4 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff8008007168(param_1,param_2,param_3);
  if (0xfffffffffffff000 < uVar2) {
    return uVar2;
  }
  local_50 = *(undefined8 *)(uVar2 + 0xf0);
  local_70 = *(undefined8 *)(uVar2 + 0xd0);
  uStack_68 = *(undefined8 *)(uVar2 + 0xd8);
  local_60 = *(undefined8 *)(uVar2 + 0xe0);
  uStack_58 = *(undefined8 *)(uVar2 + 0xe8);
  local_40 = *(undefined8 *)(uVar2 + 0x100);
  local_38 = *(long *)(uVar2 + 0x108);
  local_48 = (byte)*(undefined8 *)(uVar2 + 0xf8);
  local_30 = *(long *)(uVar2 + 0x110);
  uStack_28 = *(undefined8 *)(uVar2 + 0x118);
  local_20 = *(undefined8 *)(uVar2 + 0x120);
  uStack_18 = *(undefined8 *)(uVar2 + 0x128);
  _local_48 = CONCAT71((int7)((ulong)*(undefined8 *)(uVar2 + 0xf8) >> 8),
                       local_48 & 0xfe | (param_4 & 1) == 0);
  local_10 = *(undefined8 *)(uVar2 + 0x130);
  uStack_8 = *(undefined8 *)(uVar2 + 0x138);
  if ((param_4 & 1) == 0) {
LAB_ffffff8008007454:
    uVar2 = FUN_ffffff80080fb180(uVar2,&local_70);
  }
  else {
    uVar3 = FUN_ffffff8008016d78
                      (((uint)(uVar3 >> 5) & 0xff) << 0x13 | ((uint)(uVar3 >> 3) & 3) << 0x1b |
                       ((uint)(uVar3 >> 1) & 3) << 0x1d | (int)param_4 << 0x1f,&local_7c,&local_78,
                       &local_74);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (param_1 == 0x402) {
      uVar1 = local_78 & 4;
joined_r0xffffff80080074cc:
      if (local_78 == uVar1) {
        local_30 = (long)local_7c;
        local_38 = local_38 + local_74;
        local_40 = CONCAT44(uVar1,(undefined4)local_40);
        goto LAB_ffffff8008007454;
      }
    }
    else if (param_1 == 0x403) {
      uVar1 = local_78 & 3;
      goto joined_r0xffffff80080074cc;
    }
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

