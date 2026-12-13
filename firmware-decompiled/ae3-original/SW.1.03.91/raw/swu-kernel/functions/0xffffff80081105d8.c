// 功能：功能未能确认；检查 param_1[4] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081105d8
// address: 0xffffff80081105d8
// body: available
// range: 0xffffff80081105d8-0xffffff8008110653 inclusive
// range: 0xffffff8008110658-0xffffff800811082b inclusive
// range: 0xffffff8008110830-0xffffff800811083b inclusive
// range: 0xffffff8008110840-0xffffff800811087f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081105d8(ulong *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong *puVar13;
  
  FUN_ffffff8008014090();
  puVar13 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar13 = (ulong *)(param_1[4] - 1);
  }
  if (((uint)*puVar13 >> 5 & 1) == 0) {
    return;
  }
  puVar13 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar13 = (ulong *)(param_1[4] - 1);
  }
  uVar8 = (uint)(*puVar13 >> 0x15) & 1;
  if ((*puVar13 >> 0x15 & 1) != 0) {
    return;
  }
  cVar2 = FUN_ffffff800811ee38(param_1);
  if (cVar2 != '\0') {
    return;
  }
  puVar13 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar13 = (ulong *)(param_1[4] - 1);
  }
  uVar11 = *puVar13;
  puVar13 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar13 = (ulong *)(param_1[4] - 1);
  }
  uVar9 = *puVar13;
  puVar13 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar13 = (ulong *)(param_1[4] - 1);
  }
  if (((uint)*puVar13 >> 0x14 & 1) == 0) {
    uVar8 = 2;
    uVar12 = 3;
    uVar10 = 2;
  }
  else {
    uVar12 = 1;
    uVar10 = 0;
  }
  iVar1 = uVar8 + ((uint)(uVar11 >> 6) & 1);
  lVar4 = param_2 + -0x1488;
  uVar3 = param_1[4];
  puVar13 = (ulong *)param_1[5];
  *(ulong **)(uVar3 + 8) = puVar13;
  *puVar13 = uVar3;
  param_1[4] = (ulong)&DAT_dead000000000100;
  param_1[5] = (ulong)&DAT_dead000000000200;
  uVar3 = *param_1;
  FUN_ffffff800811fc40(lVar4,iVar1,0xffffffffffffffff);
  FUN_ffffff800811fb78(lVar4 + (uVar3 >> 0x3e) * 0x680,iVar1 + 1,0xffffffffffffffff);
  puVar13 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar13 = (ulong *)(param_1[4] - 1);
  }
  FUN_ffffff800826f450(6,puVar13);
  puVar13 = param_1;
  if ((param_1[4] & 1) != 0) {
    puVar13 = (ulong *)(param_1[4] - 1);
  }
  FUN_ffffff800826f450(2,puVar13);
  puVar13 = param_1 + 4;
  uVar3 = *param_1;
  FUN_ffffff800811fc40(lVar4,uVar10,1);
  FUN_ffffff800811fb78(lVar4 + (uVar3 >> 0x3e) * 0x680,uVar12,1);
  lVar4 = (ulong)uVar10 * 0x10;
  uVar3 = *(ulong *)(param_2 + lVar4);
  *(ulong **)(uVar3 + 8) = puVar13;
  param_1[4] = uVar3;
  param_1[5] = param_2 + lVar4;
  *(ulong **)(param_2 + lVar4) = puVar13;
  if (((uint)*param_1 >> 0xf & 1) == 0) {
    puVar5 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar5 = (ulong *)(param_1[4] - 1);
    }
    if (((uint)*puVar5 >> 4 & 1) == 0) {
      uVar7 = param_1[4];
      uVar3 = param_2 + (long)(int)uVar8 * 0x10;
      puVar5 = (ulong *)param_1[5];
      *(ulong **)(uVar7 + 8) = puVar5;
      *puVar5 = uVar7;
      puVar6 = *(undefined8 **)(uVar3 + 8);
      *(ulong **)(uVar3 + 8) = puVar13;
      param_1[4] = uVar3;
      param_1[5] = (ulong)puVar6;
      *puVar6 = puVar13;
      lVar4 = tpidr_el1;
      *(long *)(&DAT_ffffff80089810e8 + lVar4) = *(long *)(&DAT_ffffff80089810e8 + lVar4) + 1;
      goto LAB_ffffff80081107e0;
    }
  }
  if ((param_1[4] & 1) != 0) {
    param_1 = (ulong *)(param_1[4] - 1);
  }
  FUN_ffffff800826f480(0x13,param_1);
LAB_ffffff80081107e0:
  if ((uVar11 >> 6 & 1) != 0) {
    lVar4 = tpidr_el1;
    *(long *)(&DAT_ffffff8008981068 + lVar4) = *(long *)(&DAT_ffffff8008981068 + lVar4) + 1;
  }
  param_2 = param_2 + (long)(int)((uint)(uVar9 >> 0x14) & 1 ^ 1) * 8;
  *(long *)(param_2 + 0x60) = *(long *)(param_2 + 0x60) + 1;
  return;
}

