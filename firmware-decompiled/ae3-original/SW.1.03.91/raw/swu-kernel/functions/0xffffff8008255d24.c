// 功能：功能未能确认；可见将 param_2 写入 lVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff8008255d24
// address: 0xffffff8008255d24
// body: available
// range: 0xffffff8008255d24-0xffffff8008255d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008255f20) */
/* WARNING: Removing unreachable block (ram,0xffffff8008255e40) */

undefined4
FUN_ffffff8008255d24(long param_1,ulong param_2,ulong param_3,undefined4 param_4,char param_5)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if ((param_5 != '\0') &&
     (iVar3 = FUN_ffffff8008255c78(param_1,param_2,param_3,param_4,2), iVar3 == 0)) {
    return 0;
  }
  lVar6 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
  if (lVar6 != 0) {
    if (*(int *)(lVar6 + 0x5fc) != 0) {
      iVar3 = FUN_ffffff8008255b08
                        (param_1,param_2,param_3,param_4,
                         ((-DAT_ffffff80087f04c0 - 0x7ff7562000U >> 0xc) -
                         (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000);
      if (iVar3 == 0) {
        return 0;
      }
      lVar6 = *(long *)(*(long *)(param_1 + 0x88) + 0x3a0);
      if (lVar6 == 0) goto LAB_ffffff8008255de0;
    }
    if ((*(ushort *)(lVar6 + 0x608) != 0) &&
       (((long)(int)((*(ushort *)(lVar6 + 0x608) >> 9) - 1) & (param_2 | param_3)) != 0)) {
      return 0xffffffea;
    }
  }
LAB_ffffff8008255de0:
  if (param_3 != 0) {
    lVar6 = 0;
    do {
      uVar1 = param_3;
      if (0x100 < param_3) {
        uVar1 = 0x100;
      }
      lVar6 = FUN_ffffff8008255868(lVar6,uVar1,param_4);
      *(ulong *)(lVar6 + 0x20) = param_2;
      *(long *)(lVar6 + 8) = param_1;
      *(uint *)(lVar6 + 0x18) = *(uint *)(lVar6 + 0x18) & 0x1fffffff | 0x20000000;
      while( true ) {
        uVar1 = param_3;
        if (8 < param_3) {
          uVar1 = 8;
        }
        uVar2 = (int)uVar1 * 0x200;
        uVar4 = FUN_ffffff8008241eb0
                          (lVar6,((-DAT_ffffff80087f04c0 - 0x7ff7562000U >> 0xc) -
                                 (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000,uVar2,0);
        param_3 = param_3 - (long)((int)uVar4 >> 9);
        param_2 = param_2 + (long)((int)uVar4 >> 9);
        if (uVar4 < uVar2) break;
        if (param_3 == 0) goto LAB_ffffff8008255eac;
      }
    } while (param_3 != 0);
LAB_ffffff8008255eac:
    if (lVar6 != 0) {
      uVar5 = FUN_ffffff8008242490(lVar6);
      FUN_ffffff8008243718(lVar6);
      return uVar5;
    }
  }
  return 0;
}

