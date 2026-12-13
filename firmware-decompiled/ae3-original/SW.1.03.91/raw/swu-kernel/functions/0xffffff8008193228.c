// 功能：功能未能确认；检查 param_4 与掩码 0xfffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008193228
// address: 0xffffff8008193228
// body: available
// range: 0xffffff8008193228-0xffffff80081932eb inclusive
// range: 0xffffff80081932f0-0xffffff800819335b inclusive
// range: 0xffffff8008193360-0xffffff8008193373 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008193228(undefined4 param_1,long param_2,long param_3,uint param_4)

{
  bool bVar1;
  ulong uVar2;
  ushort uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if ((param_4 & 0xfffffff8) != 0) {
    return -0x16;
  }
  lVar6 = param_2 + param_3;
  bVar1 = (param_2 <= lVar6 && lVar6 < 0) != lVar6 < param_2;
  if ((!bVar1 && param_2 < 0) != bVar1) {
    return -0x16;
  }
  lVar6 = lVar6 + -1;
  if (param_3 == 0) {
    lVar6 = 0x7fffffffffffffff;
  }
  uVar5 = FUN_ffffff800817c7b8(param_1);
  uVar2 = uVar5 & 0xfffffffffffffffc;
  if (uVar2 == 0) {
    return -9;
  }
  lVar7 = -0x1d;
  uVar3 = (**(ushort **)(uVar2 + 0x20) & 0xd000) + 0xc000;
  uVar4 = (uint)(uVar3 & 0xbfff);
  if ((uVar3 & 0xbfff) == 0) {
    lVar7 = *(long *)(uVar2 + 0xf0);
    if (lVar7 == 0) {
      lVar7 = -0x16;
    }
    else {
      if (((((param_4 & 1) == 0) ||
           (uVar4 = FUN_ffffff80080fe600(lVar7,param_2,lVar6), -1 < (int)uVar4)) &&
          (((param_4 >> 1 & 1) == 0 ||
           (uVar4 = FUN_ffffff8008101520(lVar7,param_2,lVar6,0), -1 < (int)uVar4)))) &&
         ((param_4 >> 2 & 1) != 0)) {
        uVar4 = FUN_ffffff80080fe600(lVar7,param_2,lVar6);
      }
      lVar7 = (long)(int)uVar4;
    }
  }
  if ((uVar5 & 1) != 0) {
    FUN_ffffff800815d7d8(uVar2);
  }
  return lVar7;
}

