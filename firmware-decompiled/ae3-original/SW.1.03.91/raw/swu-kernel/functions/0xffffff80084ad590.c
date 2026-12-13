// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084ad590
// address: 0xffffff80084ad590
// body: available
// range: 0xffffff80084ad590-0xffffff80084ad6f3 inclusive
// range: 0xffffff80084ad6f8-0xffffff80084ad783 inclusive
// range: 0xffffff80084ad788-0xffffff80084ad797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084ad590(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  byte bVar11;
  int iVar12;
  uint local_24;
  long local_18;
  int local_10;
  int iStack_c;
  int local_8;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_1 + 0x78);
  iVar6 = *(int *)(lVar3 + 4);
  iVar4 = *(int *)(lVar3 + 0xc);
  uVar5 = *(uint *)(lVar3 + 0x14);
  lVar10 = *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 8) + 0x28);
  lVar8 = *(long *)(lVar10 + 0x20);
  if (iVar6 == 0) {
    local_24 = 0;
    bVar11 = *(byte *)(lVar3 + 0x20) & 1;
    if (iVar4 == *(int *)(lVar3 + 0x10)) goto LAB_ffffff80084ad6e4;
LAB_ffffff80084ad610:
    FUN_ffffff8008371700
              (*(undefined8 *)(lVar10 + 0x10),s_ASoC__Control___s__is_stereo__wh_ffffff80087df800,
               param_1 + 0x20);
  }
  else {
    bVar11 = *(byte *)(lVar3 + 0x20) & 1;
    local_24 = (1 << (ulong)(0x20U - (int)LZCOUNT(iVar6) & 0x1f)) - 1;
    if (iVar4 != *(int *)(lVar3 + 0x10)) goto LAB_ffffff80084ad610;
LAB_ffffff80084ad6e4:
    if (uVar5 != *(uint *)(lVar3 + 0x18)) goto LAB_ffffff80084ad610;
  }
  uVar1 = local_24 & (uint)*(undefined8 *)(param_2 + 0x48);
  lVar3 = lVar8 + 0x58;
  uVar2 = iVar6 - uVar1;
  if (bVar11 == 0) {
    uVar2 = uVar1;
  }
  FUN_ffffff8008681820(lVar3);
  puVar7 = *(uint **)(param_1 + 0x80);
  if (uVar2 == *puVar7) {
    if (iVar4 == -1) goto LAB_ffffff80084ad69c;
    uVar9 = 0;
    lVar10 = *(long *)(lVar10 + 0x18);
    iVar6 = uVar2 << (ulong)(uVar5 & 0x1f);
    iVar12 = local_24 << (ulong)(uVar5 & 0x1f);
    if (lVar10 == 0) goto LAB_ffffff80084ad718;
LAB_ffffff80084ad684:
    uVar5 = FUN_ffffff80084b5b00(lVar10,iVar4,iVar12,iVar6);
    uVar9 = uVar5 | uVar9;
    if (uVar9 == 0) {
LAB_ffffff80084ad69c:
      FUN_ffffff8008681908(lVar3);
      return 0;
    }
    if (uVar5 == 0) goto LAB_ffffff80084ad730;
  }
  else {
    if (*(long *)(puVar7 + 2) != 0) {
      *(uint *)(*(long *)(puVar7 + 2) + 0x5c) = uVar2;
    }
    *puVar7 = uVar2;
    if (iVar4 == -1) {
      uVar9 = 1;
      goto LAB_ffffff80084ad730;
    }
    uVar9 = 1;
    lVar10 = *(long *)(lVar10 + 0x18);
    iVar6 = uVar2 << (ulong)(uVar5 & 0x1f);
    iVar12 = local_24 << (ulong)(uVar5 & 0x1f);
    if (lVar10 != 0) goto LAB_ffffff80084ad684;
LAB_ffffff80084ad718:
    uVar9 = 0xfffffffb;
  }
  *(long **)(lVar8 + 0x2a0) = &local_18;
  local_18 = param_1;
  local_10 = iVar4;
  iStack_c = iVar12;
  local_8 = iVar6;
LAB_ffffff80084ad730:
  iVar6 = FUN_ffffff80084ad478(lVar8,param_1,uVar1 != 0);
  *(undefined8 *)(lVar8 + 0x2a0) = 0;
  FUN_ffffff8008681908(lVar3);
  if (iVar6 < 1) {
    return uVar9;
  }
  FUN_ffffff80084b4fc0(lVar8);
  return uVar9;
}

