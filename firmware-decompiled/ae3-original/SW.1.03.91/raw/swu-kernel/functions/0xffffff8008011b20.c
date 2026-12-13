// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008011b20
// address: 0xffffff8008011b20
// body: available
// range: 0xffffff8008011b20-0xffffff80080120c3 inclusive
// range: 0xffffff80080120c8-0xffffff80080120d3 inclusive
// range: 0xffffff80080120d8-0xffffff80080120e3 inclusive
// range: 0xffffff80080120e8-0xffffff80080120f3 inclusive
// range: 0xffffff80080120f8-0xffffff8008012103 inclusive
// range: 0xffffff8008012108-0xffffff8008012113 inclusive
// range: 0xffffff8008012118-0xffffff8008012123 inclusive
// range: 0xffffff8008012128-0xffffff8008012133 inclusive
// range: 0xffffff8008012138-0xffffff8008012143 inclusive
// range: 0xffffff8008012148-0xffffff8008012153 inclusive
// range: 0xffffff8008012158-0xffffff8008012163 inclusive
// range: 0xffffff8008012168-0xffffff8008012173 inclusive
// range: 0xffffff8008012178-0xffffff8008012183 inclusive
// range: 0xffffff8008012188-0xffffff8008012193 inclusive
// range: 0xffffff8008012198-0xffffff80080121a3 inclusive
// range: 0xffffff80080121a8-0xffffff80080121b3 inclusive
// range: 0xffffff80080121b8-0xffffff80080121c3 inclusive
// range: 0xffffff80080121c8-0xffffff80080121d3 inclusive
// range: 0xffffff80080121d8-0xffffff800801221f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008011b20(ulong *param_1,long param_2)

{
  ulong uVar1;
  uint *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  ulong *puVar7;
  long lVar8;
  int iVar9;
  undefined1 uStack0000000000000000;
  ulong local_8;
  
  FUN_ffffff8008014090();
  lVar8 = sp_el0;
  bVar5 = 0xfffffffffffffff7 < param_2 + 0x68U;
  uVar1 = param_2 + 0x70;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    puVar7 = &local_8;
    lVar8 = 8;
  }
  else {
    lVar8 = FUN_ffffff800826f680(&local_8,param_2 + 0x68U,8);
    if (lVar8 == 0) {
      local_8 = local_8 & 0xfffffffffffbfeff;
      iVar9 = 0;
      FUN_ffffff8008031d60(&local_8);
      goto LAB_ffffff8008011b7c;
    }
    puVar7 = (ulong *)(&uStack0000000000000000 + -lVar8);
  }
  iVar9 = -0xe;
  FUN_ffffff8008270600(puVar7,0,lVar8);
LAB_ffffff8008011b7c:
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x20);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x24;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    *param_1 = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    *param_1 = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x24);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x28;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[1] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[1] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x28);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x2c;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[2] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[2] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x2c);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x30;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[3] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[3] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x30);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x34;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[4] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[4] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x34);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x38;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[5] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[5] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x38);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x3c;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[6] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[6] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x3c);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x40;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[7] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[7] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x40);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x44;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[8] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[8] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x44);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x48;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[9] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[9] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x48);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x4c;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[10] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[10] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x4c);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x50;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[0xb] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[0xb] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x50);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x54;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[0xc] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[0xc] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x54);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x58;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[0xd] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[0xd] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x58);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x5c;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[0xe] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[0xe] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x5c);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 0x60;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[0x20] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[0x20] = (ulong)*puVar2;
  }
  lVar8 = sp_el0;
  puVar2 = (uint *)(param_2 + 0x60);
  bVar5 = (uint *)0xfffffffffffffffb < puVar2;
  uVar1 = param_2 + 100;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar5)) && uVar1 != uVar3 + !bVar5) {
    iVar9 = -0xe;
    param_1[0x21] = 0;
  }
  else {
    if (((ulong)puVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    param_1[0x21] = (ulong)*puVar2;
  }
  uVar4 = sp_el0;
  param_1[0x23] = 0xffffffffffffffff;
  iVar6 = FUN_ffffff8008008308(param_1,uVar4);
  if (iVar6 != 0 && iVar9 == 0) {
    FUN_ffffff80080118e0(param_2 + 0xe8);
  }
  return;
}

