// 功能：功能未能确认；可见将 param_4 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008242f60
// address: 0xffffff8008242f60
// body: available
// range: 0xffffff8008242f60-0xffffff80082430c3 inclusive
// range: 0xffffff80082430c8-0xffffff80082430eb inclusive
// range: 0xffffff80082430f0-0xffffff800824311b inclusive
// range: 0xffffff8008243120-0xffffff8008243193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008242f60(long param_1,long param_2,long param_3,int param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if ((*(ushort *)(param_2 + 0x1c) >> 2 & 1) != 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x5d0) < (uint)(param_4 + *(int *)(param_2 + 0x28)) >> 9) {
    return 0;
  }
  uVar3 = *(ushort *)(param_2 + 0x58);
  if (uVar3 != 0) {
    lVar2 = (ulong)(uint)uVar3 * 0x10 + -0x10;
    lVar4 = *(long *)(param_2 + 0x60) + lVar2;
    if ((param_3 == *(long *)(*(long *)(param_2 + 0x60) + lVar2)) &&
       (param_5 == *(int *)(lVar4 + 8) + *(int *)(lVar4 + 0xc))) {
      *(int *)(lVar4 + 8) = param_4 + *(int *)(lVar4 + 8);
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + param_4;
      return param_4;
    }
    if (*(ulong *)(param_1 + 0x5c8) != 0) {
      if (param_5 != 0) {
        return 0;
      }
      if (((ulong)(uint)(*(int *)(lVar4 + 0xc) + *(int *)(lVar4 + 8)) & *(ulong *)(param_1 + 0x5c8))
          != 0) {
        return 0;
      }
    }
  }
  if (*(ushort *)(param_2 + 0x5a) <= uVar3) {
    return 0;
  }
  lVar6 = *(long *)(param_2 + 0x60);
  lVar4 = (ulong)uVar3 * 0x10;
  lVar2 = lVar6 + lVar4;
  *(long *)(lVar6 + lVar4) = param_3;
  *(int *)(lVar2 + 8) = param_4;
  *(int *)(lVar2 + 0xc) = param_5;
  uVar3 = *(short *)(param_2 + 0x58) + 1;
  uVar1 = *(int *)(param_2 + 0x38) + 1;
  *(ushort *)(param_2 + 0x58) = uVar3;
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + param_4;
  *(uint *)(param_2 + 0x38) = uVar1;
  if (*(ushort *)(param_1 + 0x60a) < uVar1) {
    FUN_ffffff8008253310(param_1,param_2);
    if ((uint)*(ushort *)(param_1 + 0x60a) < *(uint *)(param_2 + 0x38)) {
      *(undefined8 *)(lVar6 + lVar4) = 0;
      *(undefined4 *)(lVar2 + 8) = 0;
      *(undefined4 *)(lVar2 + 0xc) = 0;
      *(short *)(param_2 + 0x58) = *(short *)(param_2 + 0x58) + -1;
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) - param_4;
      FUN_ffffff8008253310(param_1,param_2);
      return 0;
    }
    uVar3 = *(ushort *)(param_2 + 0x58);
  }
  if ((uVar3 < 2) ||
     (lVar5 = (DAT_ffffff80087f04b0 >> 0xc) * 0x40,
     (ulong)*(uint *)(lVar2 + -4) + (ulong)*(uint *)(lVar2 + -8) +
     (*(long *)(lVar2 + -0x10) + 0x4100000000 + lVar5 >> 6) * 0x1000 !=
     (ulong)*(uint *)(lVar2 + 0xc) + (*(long *)(lVar6 + lVar4) + 0x4100000000 + lVar5 >> 6) * 0x1000
     )) {
    return param_4;
  }
  *(ushort *)(param_2 + 0x1c) = *(ushort *)(param_2 + 0x1c) & 0xfffd;
  return param_4;
}

