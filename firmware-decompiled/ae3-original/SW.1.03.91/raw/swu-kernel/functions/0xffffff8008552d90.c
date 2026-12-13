// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x5d4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008552d90
// address: 0xffffff8008552d90
// body: available
// range: 0xffffff8008552d90-0xffffff8008552de3 inclusive
// range: 0xffffff8008552de8-0xffffff8008552eeb inclusive
// range: 0xffffff8008552ef0-0xffffff8008552f1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008552d90(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008125258(8);
  *(long *)(param_1 + 0x308) = lVar3;
  if (lVar3 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = -1;
    while( true ) {
      iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1));
      if (DAT_ffffff80089bda00 <= iVar2) break;
      iVar1 = FUN_ffffff800856c150(&local_8,2,3,6,param_1);
      if (iVar1 != 0) {
        FUN_ffffff8008552cf0(param_1);
        return iVar1;
      }
      lVar3 = (&DAT_ffffff80089be8c8)[iVar2];
      *(undefined1 *)(local_8 + 0x2cf) = 2;
      *(ulong *)(local_8 + 0x60) = *(ulong *)(local_8 + 0x60) | 0x200;
      *(long *)(lVar3 + *(long *)(param_1 + 0x308)) = local_8;
    }
    *(undefined4 *)(param_1 + 0x5d4) = 2;
    *(undefined4 *)(param_1 + 0x5d8) = 1;
    *(undefined4 *)(param_1 + 0x600) = 0x400;
    *(undefined4 *)(param_1 + 0x604) = 8;
    *(undefined4 *)(param_1 + 0x608) = 600;
    *(undefined4 *)(param_1 + 0x60c) = 1800000;
    *(undefined4 *)(param_1 + 0x610) = 9;
    *(undefined4 *)(param_1 + 0x624) = 3;
    *(undefined4 *)(param_1 + 0x628) = 3;
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x614) = 0x493e;
    *(undefined4 *)(param_1 + 0x620) = 1;
    *(undefined4 *)(param_1 + 0x630) = 0;
    *(undefined4 *)(param_1 + 0x618) = 6;
    *(undefined4 *)(param_1 + 0x61c) = 5;
    *(undefined4 *)(param_1 + 0x62c) = 0xf;
    *(undefined4 *)(param_1 + 0x634) = 15000;
    *(undefined4 *)(param_1 + 0x638) = 0xffffffff;
  }
  return iVar2;
}

