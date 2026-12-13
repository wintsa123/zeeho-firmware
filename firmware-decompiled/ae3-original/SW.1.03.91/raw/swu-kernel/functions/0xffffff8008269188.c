// 功能：功能未能确认；检查 uVar5 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008269188
// address: 0xffffff8008269188
// body: available
// range: 0xffffff8008269188-0xffffff80082691f3 inclusive
// range: 0xffffff80082691f8-0xffffff8008269263 inclusive
// range: 0xffffff8008269268-0xffffff8008269283 inclusive
// range: 0xffffff8008269288-0xffffff80082692a3 inclusive
// range: 0xffffff80082692a8-0xffffff80082692f3 inclusive
// range: 0xffffff80082692f8-0xffffff8008269307 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008269188(uint *param_1,uint *param_2,long param_3,long param_4,ulong param_5)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  uVar5 = *(ulong *)(param_3 + 0x48);
  if ((uVar5 >> 0x3d == 0) || (((uint)uVar5 >> 3 & 1) != 0)) {
    uVar3 = *(ulong *)(param_4 + 0x48);
    if ((uVar3 >> 0x3d != 0) && (((uint)uVar3 >> 3 & 1) == 0)) {
      if (uVar5 >> 0x3d == 0) {
        return param_3;
      }
      if ((uVar5 & 8) != 0) {
        param_4 = param_3;
      }
      return param_4;
    }
  }
  else {
    uVar3 = *(ulong *)(param_4 + 0x48);
    if (uVar3 >> 0x3d == 0) {
      return param_4;
    }
    if (((uint)uVar3 >> 3 & 1) != 0) {
      return param_4;
    }
  }
  if ((((uint)uVar5 ^ (uint)uVar3) >> 5 & 1) != 0) {
    if ((uVar5 & 0x20) != 0) {
      param_4 = param_3;
    }
    return param_4;
  }
  uVar3 = *(ulong *)(param_3 + 0x60);
  uVar5 = *(ulong *)(param_4 + 0x60);
  lVar2 = ((ulong)*param_2 & 0x7fffffff) * 2;
  if (uVar3 < param_5) {
    if (uVar3 + lVar2 < param_5) {
      bVar1 = true;
      uVar4 = 0;
    }
    else {
      bVar1 = false;
      uVar4 = (param_5 - uVar3) * (ulong)*param_1;
    }
  }
  else {
    uVar4 = uVar3 - param_5;
    bVar1 = false;
  }
  if (uVar5 < param_5) {
    if (uVar5 + lVar2 < param_5) {
      if (bVar1) {
        if (uVar3 <= uVar5) {
          param_4 = param_3;
        }
        return param_4;
      }
      return param_3;
    }
    param_5 = (param_5 - uVar5) * (ulong)*param_1;
  }
  else {
    param_5 = uVar5 - param_5;
  }
  lVar2 = param_4;
  if (((!bVar1) && (lVar2 = param_3, param_5 <= uVar4)) &&
     (lVar2 = param_4, uVar5 <= uVar3 && uVar4 <= param_5)) {
    lVar2 = param_3;
  }
  return lVar2;
}

