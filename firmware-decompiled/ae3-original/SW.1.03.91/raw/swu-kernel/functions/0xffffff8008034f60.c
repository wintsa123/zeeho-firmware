// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xd 处的操作。
// rea decompile_all
// name: FUN_ffffff8008034f60
// address: 0xffffff8008034f60
// body: available
// range: 0xffffff8008034f60-0xffffff8008035097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008034f60(long *param_1)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  FUN_ffffff8008014090();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_ffffff8008099c60(1);
  auVar8 = FUN_ffffff800808f7c0();
  lVar3 = auVar8._0_8_;
  if (auVar8._8_8_ != 0) {
    lVar3 = lVar3 + 1;
  }
  *param_1 = lVar3;
  FUN_ffffff8008055828(param_1 + 1,0,5);
  *(short *)(param_1 + 10) = (short)_DAT_ffffff8008a9f928;
  FUN_ffffff8008105cf8(param_1);
  FUN_ffffff800814b0a8(param_1);
  uVar7 = param_1[4];
  uVar6 = param_1[8];
  uVar4 = uVar7 + uVar6;
  if (uVar6 <= uVar4 && uVar7 <= uVar4) {
    uVar2 = *(uint *)(param_1 + 0xd);
    if (uVar2 < 2) {
      uVar5 = 0;
LAB_ffffff8008035038:
      param_1[4] = uVar7 << (uVar5 & 0x3f);
      param_1[5] = param_1[5] << (uVar5 & 0x3f);
      *(undefined4 *)(param_1 + 0xd) = 1;
      param_1[6] = param_1[6] << (uVar5 & 0x3f);
      param_1[7] = param_1[7] << (uVar5 & 0x3f);
      param_1[8] = uVar6 << (uVar5 & 0x3f);
      param_1[9] = param_1[9] << (uVar5 & 0x3f);
      param_1[0xb] = param_1[0xb] << (uVar5 & 0x3f);
      param_1[0xc] = param_1[0xc] << (uVar5 & 0x3f);
    }
    else if (uVar4 <= uVar4 * 2) {
      uVar5 = 1;
      uVar4 = uVar4 * 2;
      do {
        uVar2 = uVar2 >> 1;
        if (uVar2 == 1) goto LAB_ffffff8008035038;
        bVar1 = uVar4 <= uVar4 << 1;
        uVar5 = (ulong)((int)uVar5 + 1);
        uVar4 = uVar4 << 1;
      } while (bVar1);
    }
  }
  return 0;
}

