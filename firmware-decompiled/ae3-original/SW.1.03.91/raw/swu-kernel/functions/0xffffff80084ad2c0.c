// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x2a0 处的操作。
// rea decompile_all
// name: FUN_ffffff80084ad2c0
// address: 0xffffff80084ad2c0
// body: available
// range: 0xffffff80084ad2c0-0xffffff80084ad3bb inclusive
// range: 0xffffff80084ad3c0-0xffffff80084ad477 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084ad2c0(long param_1,long param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long local_18;
  int local_10;
  uint uStack_c;
  uint local_8;
  
  FUN_ffffff8008014090();
  piVar1 = *(int **)(param_1 + 0x78);
  uVar9 = *(uint *)(param_2 + 0x48);
  lVar12 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 8) + 0x28);
  lVar10 = *(long *)(lVar12 + 0x20);
  if ((uint)piVar1[2] <= uVar9) {
    return 0xffffffea;
  }
  lVar8 = *(long *)(piVar1 + 6);
  if (lVar8 != 0) {
    uVar9 = *(uint *)(lVar8 + (ulong)uVar9 * 4);
  }
  bVar2 = *(byte *)(piVar1 + 1);
  bVar3 = *(byte *)((long)piVar1 + 5);
  uVar9 = uVar9 << (ulong)(bVar2 & 0x1f);
  uVar11 = piVar1[3] << (ulong)(bVar2 & 0x1f);
  if ((uint)bVar2 != (uint)bVar3) {
    uVar4 = *(uint *)(param_2 + 0x4c);
    if ((uint)piVar1[2] < uVar4) {
      return 0xffffffea;
    }
    if (lVar8 != 0) {
      uVar4 = *(uint *)(lVar8 + (ulong)uVar4 * 4);
    }
    uVar9 = uVar9 | uVar4 << (ulong)(bVar3 & 0x1f);
    uVar11 = uVar11 | piVar1[3] << (ulong)(bVar3 & 0x1f);
  }
  lVar8 = lVar10 + 0x58;
  FUN_ffffff8008681820(lVar8);
  puVar7 = *(uint **)(param_1 + 0x80);
  if (uVar9 == *puVar7) {
    iVar6 = *piVar1;
    if (iVar6 == -1) goto LAB_ffffff80084ad43c;
    uVar4 = 0;
  }
  else {
    if (*(long *)(puVar7 + 2) != 0) {
      *(uint *)(*(long *)(puVar7 + 2) + 0x5c) = uVar9;
    }
    *puVar7 = uVar9;
    uVar4 = 1;
    iVar6 = *piVar1;
    if (iVar6 == -1) goto LAB_ffffff80084ad3dc;
  }
  lVar12 = *(long *)(lVar12 + 0x18);
  if (lVar12 == 0) {
    uVar4 = 0xfffffffb;
  }
  else {
    uVar5 = FUN_ffffff80084b5b00(lVar12,iVar6,uVar11,uVar9);
    uVar4 = uVar5 | uVar4;
    if (uVar4 == 0) {
LAB_ffffff80084ad43c:
      FUN_ffffff8008681908(lVar8);
      return 0;
    }
    if (uVar5 == 0) goto LAB_ffffff80084ad3dc;
  }
  local_10 = *piVar1;
  *(long **)(lVar10 + 0x2a0) = &local_18;
  local_18 = param_1;
  uStack_c = uVar11;
  local_8 = uVar9;
LAB_ffffff80084ad3dc:
  iVar6 = FUN_ffffff80084ad188(lVar10,param_1,*(undefined4 *)(param_2 + 0x48),piVar1 + 4);
  *(undefined8 *)(lVar10 + 0x2a0) = 0;
  FUN_ffffff8008681908(lVar8);
  if (0 < iVar6) {
    FUN_ffffff80084b4fc0(lVar10);
  }
  return uVar4;
}

