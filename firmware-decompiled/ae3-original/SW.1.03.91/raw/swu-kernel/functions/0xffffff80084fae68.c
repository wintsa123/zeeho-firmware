// 功能：功能未能确认；检查 param_5 与掩码 0xfffffffffffffff0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084fae68
// address: 0xffffff80084fae68
// body: available
// range: 0xffffff80084fae68-0xffffff80084faf23 inclusive
// range: 0xffffff80084faf28-0xffffff80084faf7b inclusive
// range: 0xffffff80084faf80-0xffffff80084fb00b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084fae68(long param_1,uint param_2,long param_3,uint param_4,ulong param_5)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  if ((param_5 & 0xfffffffffffffff0) != 0) {
    return 0xffffffffffffffea;
  }
  if ((param_2 < 0x10000) && ((param_2 & 1) == 0)) {
    iVar4 = FUN_ffffff80084cd8c0(param_1,param_2 + 2);
    lVar6 = *(long *)(param_1 + 200);
    *(ulong *)(param_1 + 0x48) =
         lVar6 + (ulong)(uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c));
    if (iVar4 == 0) {
      uVar7 = (ulong)param_2;
      if (param_5 == 2) {
        uVar2 = ~(uint)param_3;
        uVar8 = uVar2 & 0xffff;
        uVar1 = uVar8 + ~(uint)*(ushort *)(lVar6 + uVar7);
        uVar5 = uVar1 & 0xffff;
        uVar1 = (param_4 & 0xffff) + (uVar1 & 0xffff);
        if (uVar5 <= uVar8 && (uVar2 & 0xffff) != uVar5) {
          uVar1 = uVar1 + 1;
        }
        uVar3 = (ushort)uVar1;
        if ((uVar1 & 0xffff) <= (param_4 & 0xffff) && (param_4 & 0xffff) != (uVar1 & 0xffff)) {
          uVar3 = uVar3 + 1;
        }
        *(ushort *)(lVar6 + uVar7) = ~uVar3;
        return 0;
      }
      if (param_5 == 4) {
        uVar5 = ~(uint)param_3;
        uVar1 = ~(uint)*(ushort *)(lVar6 + uVar7) + uVar5;
        uVar2 = uVar1 + param_4;
        if (uVar1 < uVar5) {
          uVar2 = uVar2 + 1;
        }
        if (uVar2 < param_4) {
          uVar2 = uVar2 + 1;
        }
        *(ushort *)(lVar6 + uVar7) = ~(ushort)((uVar2 >> 0x10 | uVar2 << 0x10) + uVar2 >> 0x10);
        return 0;
      }
      if (param_5 != 0) {
        return 0xffffffffffffffea;
      }
      if (param_3 != 0) {
        return 0xffffffffffffffea;
      }
      param_4 = ~(uint)*(ushort *)(lVar6 + uVar7) + param_4;
      if (param_4 < ~(uint)*(ushort *)(lVar6 + uVar7)) {
        param_4 = param_4 + 1;
      }
      *(ushort *)(lVar6 + uVar7) = ~(ushort)((param_4 >> 0x10 | param_4 << 0x10) + param_4 >> 0x10);
      return 0;
    }
  }
  return 0xfffffffffffffff2;
}

