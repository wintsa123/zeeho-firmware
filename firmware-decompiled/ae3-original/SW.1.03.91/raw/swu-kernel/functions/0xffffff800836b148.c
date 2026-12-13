// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff800836b148
// address: 0xffffff800836b148
// body: available
// range: 0xffffff800836b148-0xffffff800836b223 inclusive
// range: 0xffffff800836b228-0xffffff800836b283 inclusive
// range: 0xffffff800836b288-0xffffff800836b2ab inclusive
// range: 0xffffff800836b2b0-0xffffff800836b2cb inclusive
// range: 0xffffff800836b2d0-0xffffff800836b2f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800836b148(long param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar4 = 0;
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff8008683c10(param_1);
  uVar5 = *(ulong *)(param_2 + 0x20);
  if (uVar5 < param_3) {
    lVar4 = FUN_ffffff8008150870(_DAT_ffffff8008acff38,0x2080020);
    if (lVar4 == 0) {
      FUN_ffffff8008684008(param_1,uVar1);
      return 0;
    }
    *(ulong *)(lVar4 + 0x18) = param_3 - 1;
    *(ulong *)(lVar4 + 0x20) = uVar5;
    uVar5 = *(ulong *)(param_2 + 0x18);
  }
  else {
    uVar5 = *(ulong *)(param_2 + 0x18);
  }
  lVar2 = 0;
  if (param_4 < uVar5) {
    lVar2 = FUN_ffffff8008150870(_DAT_ffffff8008acff38,0x2080020);
    if (lVar2 == 0) {
      FUN_ffffff8008684008(param_1,uVar1);
      if (lVar4 == 0) {
        return 0;
      }
      FUN_ffffff80081518f0(_DAT_ffffff8008acff38,lVar4);
      return 0;
    }
    *(ulong *)(lVar2 + 0x18) = uVar5;
    *(ulong *)(lVar2 + 0x20) = param_4 + 1;
  }
  if ((*(long *)(param_1 + 0x10) != 0) &&
     (*(ulong *)(*(long *)(param_1 + 0x10) + 0x20) <= *(ulong *)(param_2 + 0x20))) {
    lVar3 = FUN_ffffff8008277dd0(param_2);
    if ((lVar3 == 0) || (*(ulong *)(param_1 + 0x28) <= *(ulong *)(lVar3 + 0x20))) {
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    else {
      *(long *)(param_1 + 0x10) = lVar3;
    }
  }
  lVar3 = param_1 + 8;
  FUN_ffffff8008277638(param_2,lVar3);
  if (lVar4 != 0) {
    FUN_ffffff800836a988(lVar3,lVar4);
    *(ulong *)(param_2 + 0x20) = param_3;
  }
  if (lVar2 != 0) {
    FUN_ffffff800836a988(lVar3,lVar2);
    *(ulong *)(param_2 + 0x18) = param_4;
  }
  FUN_ffffff8008684008(param_1,uVar1);
  return param_2;
}

