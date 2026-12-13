// 功能：功能未能确认；可见触发软件断点、检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e6c68
// address: 0xffffff80084e6c68
// body: available
// range: 0xffffff80084e6c68-0xffffff80084e6dcb inclusive
// range: 0xffffff80084e6dd0-0xffffff80084e6de3 inclusive
// range: 0xffffff80084e6de8-0xffffff80084e6deb inclusive
// range: 0xffffff80084e6df0-0xffffff80084e6dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084e6c68(long param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_10 [12];
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x218);
  if ((*(long *)(lVar9 + 0xa0) == 0) || (*(code **)(lVar9 + 0xe0) == (code *)0x0)) {
    return 0xffffffa1;
  }
  uVar6 = (**(code **)(lVar9 + 0xe0))(param_1,0);
  uVar5 = (uint)uVar6;
  if ((int)uVar5 < 0) {
    return uVar6;
  }
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e6dec);
    (*pcVar3)();
  }
  lVar2 = sp_el0;
  bVar4 = 0xffffffffffffffef < param_2;
  uVar1 = param_2 + 0x10;
  uVar8 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar8 = *(ulong *)(lVar2 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar8) || CARRY8(uVar1 + ~uVar8,(ulong)bVar4)) && uVar1 != uVar8 + !bVar4) ||
     (lVar7 = FUN_ffffff800826f680(auStack_10,param_2,0x10), lVar7 != 0)) {
    return 0xfffffff2;
  }
  local_4 = uVar5;
  lVar7 = FUN_ffffff8008150d68
                    (-((uVar6 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 |
                     (uVar6 & 0xffffffff) << 3,0x24200c0);
  if (lVar7 == 0) {
    return 0xfffffff4;
  }
  (**(code **)(lVar9 + 0xa0))(param_1,auStack_10,lVar7);
  bVar4 = 0xffffffffffffffef < param_2;
  uVar6 = param_2 + 0x10;
  uVar1 = 0;
  if (!bVar4 || uVar6 == 0) {
    uVar1 = *(ulong *)(lVar2 + 8);
  }
  if (bVar4) {
    uVar6 = 0xffffffffffffffff;
  }
  if ((!CARRY8(uVar6,~uVar1) && !CARRY8(uVar6 + ~uVar1,(ulong)bVar4) || uVar6 == uVar1 + !bVar4) &&
     (lVar9 = FUN_ffffff800826fd00(param_2,auStack_10,0x10), lVar9 == 0)) {
    uVar8 = (ulong)local_4;
    param_2 = param_2 + 0x10;
    bVar4 = CARRY8(param_2,uVar8 * 8);
    uVar6 = param_2 + uVar8 * 8;
    uVar1 = 0;
    if (!bVar4 || uVar6 == 0) {
      uVar1 = *(ulong *)(lVar2 + 8);
    }
    if (bVar4) {
      uVar6 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar6,~uVar1) && !CARRY8(uVar6 + ~uVar1,(ulong)bVar4) || uVar6 == uVar1 + !bVar4) {
      uVar8 = FUN_ffffff800826fd00(param_2,lVar7);
    }
    if (uVar8 == 0) {
      uVar6 = 0;
      goto LAB_ffffff80084e6d60;
    }
  }
  uVar6 = 0xfffffff2;
LAB_ffffff80084e6d60:
  FUN_ffffff8008151e68(lVar7);
  return uVar6;
}

