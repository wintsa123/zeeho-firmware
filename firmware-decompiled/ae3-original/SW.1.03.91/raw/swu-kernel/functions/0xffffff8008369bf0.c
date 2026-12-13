// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008369bf0
// address: 0xffffff8008369bf0
// body: available
// range: 0xffffff8008369bf0-0xffffff8008369cf3 inclusive
// range: 0xffffff8008369cf8-0xffffff8008369d23 inclusive
// range: 0xffffff8008369d28-0xffffff8008369d2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008369bf0(long param_1,long param_2,long param_3,long param_4,undefined4 param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff8008366078(param_1);
  lVar9 = *(long *)(lVar4 + 0x40);
  uVar7 = *(long *)(lVar9 + 0x18) - 1;
  uVar1 = param_3 + (param_2 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 >> 6) * 0x1000;
  uVar8 = uVar1 & uVar7;
  uVar7 = param_4 + uVar7 + uVar8 & -*(long *)(lVar9 + 0x18);
  if ((param_1 == 0) || (*(long **)(param_1 + 0x1d8) == (long *)0x0)) {
    lVar6 = 0xffffffff;
  }
  else {
    lVar6 = **(long **)(param_1 + 0x1d8);
    if (lVar6 == 0) {
      lVar6 = 0xffffffff;
    }
  }
  lVar5 = FUN_ffffff80083695b8(lVar4,uVar7,lVar6);
  lVar6 = -1;
  if (lVar5 != 0) {
    uVar2 = (*(ulong *)(lVar9 + 0x18) & 0xaaaaaaaaaaaaaaaa) >> 1 |
            (*(ulong *)(lVar9 + 0x18) & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    lVar6 = *(long *)(lVar5 + 0x20) << (LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) & 0x3fU);
    iVar3 = FUN_ffffff8008366ec0(lVar4,lVar6,uVar1 - uVar8,uVar7,param_5);
    lVar6 = uVar8 + lVar6;
    if (iVar3 != 0) {
      FUN_ffffff800836ac60(lVar9,lVar5);
      return -1;
    }
  }
  return lVar6;
}

