// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008322bf0
// address: 0xffffff8008322bf0
// body: available
// range: 0xffffff8008322bf0-0xffffff8008322cdb inclusive
// range: 0xffffff8008322ce0-0xffffff8008322d7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008322bf0(uint *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((((param_1 == (uint *)0x0) || (*(long *)(param_1 + 2) == 0)) || (*(long *)(param_1 + 4) == 0))
     || ((uVar5 = *param_1, 8 < uVar5 || (1 < param_1[1] - 1)))) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b18e0);
    return 0xffffffea;
  }
  uVar6 = 0;
  local_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  uVar1 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_58 = (ulong)uVar5;
  if (uVar5 != 0) {
    do {
      uVar4 = (uint)*(byte *)(*(long *)(param_1 + 2) + uVar1);
      if (uVar1 < 4) {
        local_58 = CONCAT44(uVar4 << (ulong)(((uint)uVar1 & 3) << 3) | local_58._4_4_,
                            (undefined4)local_58);
      }
      else {
        local_50 = (ulong)(uVar4 << (ulong)(uVar6 & 0x1f) | (uint)local_50);
      }
      uVar1 = uVar1 + 1;
      uVar6 = uVar6 + 8;
    } while ((uint)uVar1 < uVar5);
  }
  if (((ulong)&local_58 >> 0x26 & 1) == 0) {
    lVar3 = (long)&local_58 - DAT_ffffff80087f04c0;
  }
  else {
    lVar3 = ((ulong)&local_58 & 0x3fffffffff) + DAT_ffffff80087f04b0;
  }
  uVar2 = FUN_ffffff8008321e88(0xc0000080,lVar3,0,0);
  if (*param_1 == 0) {
    return uVar2;
  }
  uVar5 = 0;
  uVar6 = 0;
  do {
    while (3 < (int)uVar6) {
      uVar4 = uVar5 & 0x1f;
      uVar5 = uVar5 + 8;
      *(char *)(*(long *)(param_1 + 4) + (long)(int)uVar6) = (char)((uint)local_48 >> (ulong)uVar4);
      uVar6 = uVar6 + 1;
      if (*param_1 <= uVar6) {
        return uVar2;
      }
    }
    uVar5 = uVar5 + 8;
    *(char *)(*(long *)(param_1 + 4) + (long)(int)uVar6) =
         (char)(local_50._4_4_ >> (ulong)((uVar6 & 3) << 3));
    uVar6 = uVar6 + 1;
  } while (uVar6 < *param_1);
  return uVar2;
}

