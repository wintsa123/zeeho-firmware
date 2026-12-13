// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4c 处的操作。
// rea decompile_all
// name: FUN_ffffff80084e3288
// address: 0xffffff80084e3288
// body: available
// range: 0xffffff80084e3288-0xffffff80084e3353 inclusive
// range: 0xffffff80084e3358-0xffffff80084e3373 inclusive
// range: 0xffffff80084e3378-0xffffff80084e33d3 inclusive
// range: 0xffffff80084e33d8-0xffffff80084e33eb inclusive
// range: 0xffffff80084e33f0-0xffffff80084e33fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084e3288(long param_1,ulong param_2,char param_3)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_3 == '\0') {
    if ((*(byte *)(param_1 + 0x89) & 3) == 0) goto LAB_ffffff80084e3388;
  }
  else if ((*(byte *)(param_1 + 0x89) & 1) != 1) {
LAB_ffffff80084e3388:
    if ((*(byte *)(param_1 + 0x86) & 1) != 0) {
      lVar7 = *(long *)(param_1 + 0xc0);
      uVar2 = *(uint *)(lVar7 + (ulong)*(uint *)(param_1 + 0xbc) + 0x20);
      if ((uVar2 & 0xffff) - ((int)uVar2 >> 0x10) == 1) goto joined_r0xffffff80084e32c4;
      iVar6 = FUN_ffffff80084ccbc8(param_1,0,0,0x2080020);
      if (iVar6 < 0) {
        return (long)iVar6;
      }
    }
  }
  lVar7 = *(long *)(param_1 + 0xc0);
joined_r0xffffff80084e32c4:
  if (((uint)param_2 >> 0x1d & 1) != 0) {
    lVar1 = lVar7 + (ulong)*(uint *)(param_1 + 0xbc);
    uVar5 = *(ulong *)(*(long *)(param_1 + 0x20) + 0xf0) &
            *(ulong *)(*(long *)(param_1 + 0x20) + 0x120) | 0x40000 | param_2;
    if ((((ulong)*(ushort *)(lVar1 + 6) << 0x10 & (uVar5 ^ 0xffffffffffffffff)) != 0) ||
       ((*(long *)(lVar1 + 8) != 0 && (((uint)uVar5 >> 6 & 1) == 0)))) {
      param_2 = param_2 & 0xffffffffdfffffff;
    }
  }
  iVar6 = (int)*(undefined8 *)(param_1 + 200) - (int)lVar7;
  *(int *)(param_1 + 0x48) = iVar6;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  sVar3 = (short)iVar6;
  *(short *)(param_1 + 0xb6) = sVar3;
  *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0xb4) - sVar3;
  uVar5 = FUN_ffffff80084e3178(param_1,param_2);
  if (param_3 == '\0') {
    bVar4 = (*(byte *)(param_1 + 0x89) & 3) == 0;
  }
  else {
    bVar4 = (bool)(*(byte *)(param_1 + 0x89) & 1 ^ 1);
  }
  if ((bVar4 != false) && (uVar5 < 0xfffffffffffff001)) {
    FUN_ffffff80084dc8d0(param_1);
  }
  return uVar5;
}

