// 功能：功能未能确认；可见返回表达式 lVar3 == lVar2。
// rea decompile_all
// name: FUN_ffffff8008254f70
// address: 0xffffff8008254f70
// body: available
// range: 0xffffff8008254f70-0xffffff80082550bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008254f70(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x44) == 1) {
    uVar4 = *(ulong *)(param_1 + 0x48) >> 0x3d;
    if (uVar4 != 5) {
      if ((*(ulong *)(param_1 + 0x48) & 0x100e300) != 0) {
        return false;
      }
      if ((*(uint *)(param_2 + 0x18) & 0x100e300) != 0) {
        return false;
      }
      uVar1 = (ulong)(*(uint *)(param_2 + 0x18) >> 0x1d);
      if (uVar1 != uVar4) {
        return false;
      }
      if (*(long *)(param_1 + 0xc0) != *(long *)(*(long *)(param_2 + 8) + 0x88)) {
        return false;
      }
      if ((*(long *)(*(long *)(param_1 + 0x30) + 200) == 0) && (*(long *)(param_1 + 0xe0) != 0)) {
        return false;
      }
      if (uVar1 != 4) {
        return true;
      }
      lVar3 = *(long *)(param_1 + 0x68);
      if (lVar3 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = 0;
        if ((*(int *)(lVar3 + 0x28) != 0) && (1 < (*(uint *)(lVar3 + 0x18) >> 0x1d) - 2)) {
          lVar2 = (ulong)*(uint *)(lVar3 + 0x2c) * 0x10;
          lVar2 = ((*(ulong *)(*(long *)(lVar3 + 0x60) + lVar2) & 0xffffffff) << 6 |
                  0xffffffc000000000) +
                  (ulong)(uint)(*(int *)(*(long *)(lVar3 + 0x60) + lVar2 + 0xc) +
                               *(int *)(lVar3 + 0x30));
        }
      }
      if ((param_2 == 0) || (*(int *)(param_2 + 0x28) == 0)) {
        lVar3 = 0;
      }
      else {
        lVar3 = (ulong)*(uint *)(param_2 + 0x2c) * 0x10;
        lVar3 = ((*(ulong *)(*(long *)(param_2 + 0x60) + lVar3) & 0xffffffff) << 6 |
                0xffffffc000000000) +
                (ulong)(uint)(*(int *)(*(long *)(param_2 + 0x60) + lVar3 + 0xc) +
                             *(int *)(param_2 + 0x30));
      }
      return lVar3 == lVar2;
    }
  }
  return false;
}

