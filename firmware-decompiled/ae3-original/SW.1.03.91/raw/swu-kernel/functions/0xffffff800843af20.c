// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800843af20
// address: 0xffffff800843af20
// body: available
// range: 0xffffff800843af20-0xffffff800843af8b inclusive
// range: 0xffffff800843af90-0xffffff800843b0ab inclusive
// range: 0xffffff800843b0b0-0xffffff800843b14b inclusive
// range: 0xffffff800843b150-0xffffff800843b163 inclusive
// range: 0xffffff800843b168-0xffffff800843b18f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800843af20(undefined2 *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  byte bVar7;
  byte local_38;
  undefined1 uStack_37;
  uint uStack_34;
  ulong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  lVar4 = sp_el0;
  bVar3 = 0xffffffffffffffef < param_2;
  uVar1 = param_2 + 0x10;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar4 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) {
    return 0xfffffff2;
  }
  lVar4 = FUN_ffffff800826f680(&local_38,param_2,0x10);
  if (lVar4 != 0) {
    return 0xfffffff2;
  }
  if ((8 < uStack_34) || (1 < local_38)) {
    return 0xffffffea;
  }
  if ((uStack_34 == 0) ||
     ((CONCAT44(uStack_34,(uint)CONCAT11(uStack_37,local_38)) & 0xffffffff000000ff) == 0x100000000))
  {
    uVar5 = FUN_ffffff8008439140
                      (*(undefined8 *)(param_1 + 0xc),param_1[1],*param_1,local_38,uStack_37,
                       uStack_34,0);
    return uVar5;
  }
  if (local_30 == 0) {
    return 0xffffffea;
  }
  if (uStack_34 - 1 < 2) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0x22;
    if (uStack_34 - 3 < 2) {
      iVar6 = 2;
    }
  }
  if (uStack_34 - 7 < 2 || (uStack_34 == 4 || ((local_38 ^ 1) & 1) != 0)) {
    lVar4 = sp_el0;
    bVar3 = CARRY8(local_30,(long)iVar6);
    uVar1 = local_30 + (long)iVar6;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar4 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) {
      return 0xfffffff2;
    }
    lVar4 = FUN_ffffff800826f680(&local_28);
    if (lVar4 != 0) {
      return 0xfffffff2;
    }
    bVar7 = local_38;
    if ((uStack_34 != 6) || (uStack_34 = 8, local_38 != 1)) goto LAB_ffffff800843b034;
  }
  else {
    if (uStack_34 != 6) {
      bVar7 = 1;
      goto LAB_ffffff800843b034;
    }
    bVar7 = 1;
  }
  uStack_34 = 8;
  local_28 = CONCAT71(local_28._1_7_,0x20);
LAB_ffffff800843b034:
  uVar5 = FUN_ffffff8008439140
                    (*(undefined8 *)(param_1 + 0xc),param_1[1],*param_1,bVar7,uStack_37,uStack_34,
                     &local_28);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if ((uStack_34 != 4 && uStack_34 != 7) && (local_38 != 1)) {
    return 0;
  }
  lVar4 = sp_el0;
  bVar3 = CARRY8(local_30,(long)iVar6);
  uVar1 = local_30 + (long)iVar6;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar4 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((!((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3))
     && (lVar4 = FUN_ffffff800826fd00(local_30,&local_28), lVar4 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}

