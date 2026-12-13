// 功能：功能未能确认；检查 param_4 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081efe38
// address: 0xffffff80081efe38
// body: available
// range: 0xffffff80081efe38-0xffffff80081eff4b inclusive
// range: 0xffffff80081eff50-0xffffff80081effb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80081efe38(long param_1,long *param_2,ulong param_3,ushort param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  param_5 = param_5 & 0xff;
  FUN_ffffff8008014090();
  uVar3 = param_4 >> 9;
  uVar2 = (ulong)uVar3;
  uVar5 = param_4 >> 5 & 0xf;
  if ((param_4 >> 5 & 0xf) == 0) {
    uVar5 = 1;
  }
  uVar4 = param_4 & 0x1f;
  if ((param_4 & 0x1f) == 0) {
    uVar4 = 1;
  }
  lVar6 = ((long)(uVar2 + 3) >> 2) - (ulong)(0x78 < uVar3);
  if (((uVar3 & 3) == 0) && (uVar2 != 0x78 && 2 < (ulong)(long)(int)uVar5)) {
    lVar6 = lVar6 + 1;
  }
  if ((*(byte *)(param_1 + 0xf9) >> 3 & 1) == 0) {
    lVar1 = (long)(_DAT_ffffff8008aaaf80 * 0x3c);
  }
  else {
    lVar1 = -(long)(*(int *)(param_1 + 0xe0) * 0x3c);
  }
  lVar1 = (param_3 & 0x1f) * 2 + (long)(int)(((uint)(param_3 >> 5) & 0x3f) * 0x3c) +
          (long)((int)((param_3 & 0xffff) >> 0xb) * 0xe10) +
          (lVar6 + uVar2 * 0x16d + *(long *)((long)(int)uVar5 * 8 + -0x7ff794a980) +
           (long)(int)(uVar4 - 1) + 0xe44) * 0x15180 + lVar1;
  if ((int)param_5 == 0) {
    *param_2 = lVar1;
    param_2[1] = 0;
    return;
  }
  *param_2 = lVar1 + param_5 / 100;
  param_2[1] = (long)(int)(((int)param_5 + (int)(param_5 / 100) * -100 & 0xffU) * 10000000);
  return;
}

