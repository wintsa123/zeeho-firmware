// 功能：功能未能确认；可见返回表达式 uVar9 & 0xffffffff0000ffe5。
// rea decompile_all
// name: FUN_ffffff80084e3400
// address: 0xffffff80084e3400
// body: available
// range: 0xffffff80084e3400-0xffffff80084e354b inclusive
// range: 0xffffff80084e3550-0xffffff80084e35cb inclusive
// range: 0xffffff80084e35d0-0xffffff80084e363f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084e3400(long param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  ulong uVar9;
  undefined1 auStack_4 [4];
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0xc0);
  lVar6 = *(long *)(param_1 + 0x20);
  lVar5 = lVar7 + (ulong)*(uint *)(param_1 + 0xbc);
  uVar9 = *(ulong *)(lVar6 + 0xf0);
  if (*(short *)(lVar5 + 2) == 0) {
LAB_ffffff80084e3540:
    bVar1 = *(byte *)(param_1 + 0x8a) & 1;
LAB_ffffff80084e3478:
    if (bVar1 != 0) {
LAB_ffffff80084e347c:
      uVar9 = uVar9 & *(ulong *)(lVar6 + 0x110);
    }
  }
  else {
    if (*(ushort *)(lVar6 + 0x79c) < *(ushort *)(lVar5 + 4)) {
      uVar9 = uVar9 & 0xffffffff0000ffff;
      bVar1 = *(byte *)(param_1 + 0x8a) & 1;
      goto LAB_ffffff80084e3478;
    }
    if ((*(ushort *)(lVar5 + 6) >> 0xd & 1) == 0) {
      uVar9 = uVar9 & (*(ulong *)(lVar6 + 0x120) ^ 0xffffffffffffffff);
    }
    if ((*(ushort *)(lVar5 + 6) & 1) == 0) goto LAB_ffffff80084e3540;
    bVar1 = *(byte *)(param_1 + 0x8a) & 1;
    if ((*(byte *)(param_1 + 0x8a) & 1) != 0) {
      if ((*(ushort *)(lVar7 + (ulong)*(ushort *)(param_1 + 0xac) + 6) >> 6 & 1) == 0) {
        uVar9 = uVar9 & 0xffffffffffefffff;
        goto LAB_ffffff80084e3478;
      }
      goto LAB_ffffff80084e347c;
    }
    if ((*(ushort *)(lVar7 + (ulong)*(ushort *)(param_1 + 0xb4) + 6) >> 6 & 1) == 0) {
      uVar9 = uVar9 & 0xffffffffffefffff;
      goto LAB_ffffff80084e3478;
    }
  }
  if ((((*(ushort *)(param_1 + 0x9e) >> 0xc & 1) != 0) || (*(short *)(param_1 + 0xb0) == 0x81)) ||
     (*(short *)(param_1 + 0xb0) == -0x5778)) {
    uVar4 = *(ulong *)(lVar6 + 0x108) | 0x40000000080;
    if ((((uint)uVar9 ^ (uint)uVar4) >> 3 & 1) != 0) {
      if (((uint)uVar9 >> 3 & 1) == 0) {
        uVar4 = *(ulong *)(lVar6 + 0x108) | 0x40000000092;
      }
      else {
        uVar9 = uVar9 | 0x12;
      }
    }
    uVar9 = uVar9 & uVar4;
  }
  pcVar8 = *(code **)(*(long *)(lVar6 + 0x210) + 0x28);
  if (pcVar8 == (code *)0x0) {
    sVar2 = *(short *)(param_1 + 0xb0);
    if ((*(ushort *)(param_1 + 0x9e) & 0x1000) == 0) {
      if ((sVar2 == 0x81) || (sVar2 == -0x5778)) {
        uVar3 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
        if ((0x11 < uVar3) ||
           ((0x11 < *(uint *)(param_1 + 0x78) &&
            (lVar5 = FUN_ffffff80084cd3d0(param_1,0x12 - uVar3), lVar5 != 0)))) {
          sVar2 = *(short *)(*(long *)(param_1 + 200) + 0x10);
          goto LAB_ffffff80084e3598;
        }
      }
    }
    else {
LAB_ffffff80084e3598:
      if ((sVar2 == 0x81) || (sVar2 == -0x5778)) {
        uVar9 = uVar9 & uVar9 & 0x400000000e9;
      }
    }
  }
  else {
    uVar4 = (*pcVar8)(param_1,lVar6,uVar9);
    uVar9 = uVar9 & uVar4;
  }
  sVar2 = FUN_ffffff80084e3030(param_1,auStack_4);
  if ((*(byte *)(param_1 + 0x89) & 3) == 0) {
    return uVar9;
  }
  if (sVar2 == 0x689) {
    uVar3 = (uint)(uVar9 >> 0x20) & 1;
  }
  else {
    if (((uint)uVar9 >> 3 & 1) != 0) {
      return uVar9;
    }
    if (sVar2 == 8) {
      uVar3 = (uint)(uVar9 >> 1) & 1;
    }
    else {
      if (sVar2 != -0x227a) goto LAB_ffffff80084e3524;
      uVar3 = (uint)(uVar9 >> 4) & 1;
    }
  }
  if (uVar3 != 0) {
    return uVar9;
  }
LAB_ffffff80084e3524:
  return uVar9 & 0xffffffff0000ffe5;
}

