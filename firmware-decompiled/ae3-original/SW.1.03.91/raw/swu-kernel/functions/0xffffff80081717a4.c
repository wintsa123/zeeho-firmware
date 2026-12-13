// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081717a4
// address: 0xffffff80081717a4
// body: available
// range: 0xffffff80081717a4-0xffffff800817199b inclusive
// range: 0xffffff80081719a0-0xffffff80081719b3 inclusive
// range: 0xffffff80081719b8-0xffffff8008171a13 inclusive
// range: 0xffffff8008171a18-0xffffff8008171a63 inclusive
// range: 0xffffff8008171a68-0xffffff8008171a7b inclusive
// range: 0xffffff8008171a80-0xffffff8008171a93 inclusive
// range: 0xffffff8008171a98-0xffffff8008171b1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081717a4(int param_1,ulong param_2,ulong param_3,ulong param_4,undefined8 param_5)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *local_130;
  undefined1 *local_128;
  undefined1 *local_120;
  undefined1 *local_118;
  undefined1 *local_110;
  undefined1 *local_108;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  if (param_1 < 0) {
    return -0x16;
  }
  FUN_ffffff8008086b80();
  lVar6 = sp_el0;
  iVar4 = **(int **)(*(long *)(lVar6 + 0x600) + 0x20);
  FUN_ffffff8008086d88();
  if (iVar4 < param_1) {
    param_1 = iVar4;
  }
  uVar5 = (long)param_1 + 0x3fU >> 6;
  uVar9 = uVar5 * 8;
  if (uVar9 < 0x2b) {
    puVar7 = auStack_100;
  }
  else {
    uVar10 = uVar5 * 0x30;
    puVar7 = (undefined1 *)FUN_ffffff8008150d68(uVar10,0x24002c0);
    if ((puVar7 == (undefined1 *)0x0 && 0xfff < uVar10) &&
        (puVar7 != (undefined1 *)0x0 || uVar10 != 0x1000)) {
      puVar7 = (undefined1 *)FUN_ffffff8008141790(uVar10);
    }
    if (puVar7 == (undefined1 *)0x0) {
      return -0xc;
    }
  }
  local_128 = puVar7 + uVar9;
  local_120 = local_128 + uVar9;
  local_118 = local_120 + uVar9;
  local_110 = local_118 + uVar9;
  local_108 = local_110 + uVar9;
  local_130 = puVar7;
  if (param_2 == 0) {
    FUN_ffffff8008270600(puVar7,0,uVar9);
  }
  else {
    lVar6 = sp_el0;
    bVar3 = CARRY8(param_2,uVar9);
    uVar10 = param_2 + uVar9;
    uVar1 = 0;
    if (!bVar3 || uVar10 == 0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar3) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar8 = uVar9;
    if (!CARRY8(uVar10,~uVar1) && !CARRY8(uVar10 + ~uVar1,(ulong)bVar3) || uVar10 == uVar1 + !bVar3)
    {
      uVar8 = FUN_ffffff800826f680(puVar7,param_2,uVar9);
    }
    if (uVar8 != 0) {
      iVar4 = -0xe;
      FUN_ffffff8008270600(puVar7 + (uVar9 - uVar8),0,uVar8);
      goto LAB_ffffff800817196c;
    }
  }
  puVar11 = local_128;
  if (param_3 != 0) {
    lVar6 = sp_el0;
    bVar3 = CARRY8(param_3,uVar9);
    uVar10 = param_3 + uVar9;
    uVar1 = 0;
    if (!bVar3 || uVar10 == 0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar3) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar8 = uVar9;
    if (!CARRY8(uVar10,~uVar1) && !CARRY8(uVar10 + ~uVar1,(ulong)bVar3) || uVar10 == uVar1 + !bVar3)
    {
      uVar8 = FUN_ffffff800826f680(local_128,param_3,uVar9);
    }
    if (uVar8 == 0) goto LAB_ffffff80081718b0;
LAB_ffffff8008171a2c:
    iVar4 = -0xe;
    FUN_ffffff8008270600(puVar11 + (uVar9 - uVar8),0,uVar8);
    goto LAB_ffffff800817196c;
  }
  FUN_ffffff8008270600(local_128,0,uVar9);
LAB_ffffff80081718b0:
  puVar11 = local_120;
  if (param_4 == 0) {
    FUN_ffffff8008270600(local_120,0,uVar9);
  }
  else {
    lVar6 = sp_el0;
    bVar3 = CARRY8(param_4,uVar9);
    uVar10 = param_4 + uVar9;
    uVar1 = 0;
    if (!bVar3 || uVar10 == 0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar3) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar8 = uVar9;
    if (!CARRY8(uVar10,~uVar1) && !CARRY8(uVar10 + ~uVar1,(ulong)bVar3) || uVar10 == uVar1 + !bVar3)
    {
      uVar5 = FUN_ffffff800826f680(local_120,param_4,uVar9);
      uVar8 = uVar5;
    }
    if (uVar5 != 0) goto LAB_ffffff8008171a2c;
  }
  FUN_ffffff8008270600(local_118,0,uVar9);
  FUN_ffffff8008270600(local_110,0,uVar9);
  FUN_ffffff8008270600(local_108,0,uVar9);
  iVar4 = FUN_ffffff80081711c0(param_1,&local_130,param_5);
  if (iVar4 < 0) goto LAB_ffffff800817196c;
  if ((iVar4 == 0) && (puVar2 = (ulong *)sp_el0, (*puVar2 & 1) != 0)) {
    iVar4 = -0x202;
    goto LAB_ffffff800817196c;
  }
  if (param_2 == 0) {
LAB_ffffff8008171a98:
    if (param_3 != 0) {
      lVar6 = sp_el0;
      if ((param_3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = 0;
      }
      lVar6 = FUN_ffffff800826fd00(param_3,local_110,uVar9);
      if (lVar6 != 0) goto LAB_ffffff8008171968;
    }
    if (param_4 != 0) {
      lVar6 = sp_el0;
      if ((param_4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = 0;
      }
      lVar6 = FUN_ffffff800826fd00(param_4,local_108,uVar9);
      if (lVar6 != 0) {
        iVar4 = -0xe;
      }
    }
  }
  else {
    lVar6 = sp_el0;
    if ((param_2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_2 = 0;
    }
    lVar6 = FUN_ffffff800826fd00(param_2,local_118,uVar9);
    if (lVar6 == 0) goto LAB_ffffff8008171a98;
LAB_ffffff8008171968:
    iVar4 = -0xe;
  }
LAB_ffffff800817196c:
  if (puVar7 != auStack_100) {
    FUN_ffffff800811ede0(puVar7);
  }
  return iVar4;
}

