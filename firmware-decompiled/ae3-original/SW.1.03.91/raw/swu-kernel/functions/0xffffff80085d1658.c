// 功能：功能未能确认；函数体调用了 FUN_ffffff80084cd3d0、FUN_ffffff80085e0418。
// rea decompile_all
// name: FUN_ffffff80085d1658
// address: 0xffffff80085d1658
// body: available
// range: 0xffffff80085d1658-0xffffff80085d175b inclusive
// range: 0xffffff80085d1760-0xffffff80085d1793 inclusive
// range: 0xffffff80085d1798-0xffffff80085d17af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085d1658(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined2 *puVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x88) & 7) == 0) {
    lVar3 = *(long *)(param_1 + 0xc0);
    puVar5 = (undefined2 *)(lVar3 + (ulong)*(ushort *)(param_1 + 0xb2));
    uVar1 = ((int)puVar5 - (int)*(undefined8 *)(param_1 + 200)) + 0x14;
    uVar2 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    if (uVar2 < uVar1) {
      if (*(uint *)(param_1 + 0x78) < uVar1) {
        return;
      }
      lVar3 = FUN_ffffff80084cd3d0(param_1,uVar1 - uVar2);
      if (lVar3 == 0) {
        return;
      }
      lVar3 = *(long *)(param_1 + 0xc0);
      puVar5 = (undefined2 *)(lVar3 + (ulong)*(ushort *)(param_1 + 0xb2));
    }
    if ((4 < *(byte *)(puVar5 + 6) >> 4) &&
       (lVar3 = lVar3 + (ulong)*(ushort *)(param_1 + 0xb4),
       lVar3 = FUN_ffffff80085e0418
                         (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),&DAT_ffffff8008ad8580,
                          lVar3 + 8,*puVar5,lVar3 + 0x18,
                          (uint)((ushort)puVar5[1] >> 8) | (uint)(ushort)puVar5[1] << 8,
                          *(undefined4 *)(param_1 + 0x28)), lVar3 != 0)) {
      *(long *)(param_1 + 0x18) = lVar3;
      *(code **)(param_1 + 0x60) = FUN_ffffff8008536fe0;
      if (((1 << (ulong)(*(byte *)(lVar3 + 0x12) & 0x1f) & 0xffffefbfU) != 0) &&
         (uVar4 = *(ulong *)(lVar3 + 0x110), uVar4 != 0)) {
        lVar6 = 0;
        if ((1 << (ulong)(*(byte *)(lVar3 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
          lVar6 = *(long *)(lVar3 + 0x2a8);
        }
        if (((*(short *)(uVar4 + 0x66) == 0) ||
            (uVar4 = (**(code **)(*(long *)(uVar4 + 0x20) + 0x10))
                               (uVar4,*(undefined4 *)(lVar6 + 0x54)), uVar4 != 0)) &&
           (*(int *)(lVar3 + 0x2c8) == *(int *)(param_1 + 0x94))) {
          *(ulong *)(param_1 + 0x58) = uVar4 | 1;
        }
      }
    }
  }
  return;
}

