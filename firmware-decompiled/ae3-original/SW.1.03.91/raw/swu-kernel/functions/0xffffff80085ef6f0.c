// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085ef6f0
// address: 0xffffff80085ef6f0
// body: available
// range: 0xffffff80085ef6f0-0xffffff80085ef7a3 inclusive
// range: 0xffffff80085ef7a8-0xffffff80085ef7f3 inclusive
// range: 0xffffff80085ef7f8-0xffffff80085ef827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085ef6f0(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  char local_21;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 200);
  lVar4 = sp_el0;
  uVar2 = param_3;
  if (0x1f < param_3) {
    uVar2 = 0x1f;
  }
  bVar5 = CARRY8(param_2,uVar2);
  uVar1 = param_2 + uVar2;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar7 = uVar2;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
    uVar7 = FUN_ffffff800826f680(auStack_20,param_2,uVar2);
  }
  if (uVar7 != 0) {
    return 0xfffffffffffffff2;
  }
  auStack_20[uVar2] = 0;
  iVar6 = FUN_ffffff800828a358(auStack_20,&local_21);
  if (iVar6 == 0) {
    if ((((uint)*(undefined8 *)(lVar8 + 0x600) >> 10 & 1) == 0) ||
       (((uint)*(undefined8 *)(lVar8 + 0x40) >> 2 & 1) != 0)) {
      FUN_ffffff8008681820(lVar8 + 0xa38);
      iVar6 = (**(code **)(lVar8 + 0x1098))(lVar8,local_21);
      FUN_ffffff8008681908(lVar8 + 0xa38);
      if (iVar6 < 0) {
        return (long)iVar6;
      }
    }
    if (local_21 == '\0') {
      FUN_ffffff800826f450(0x23,lVar8 + 0xf08);
    }
    else {
      FUN_ffffff800826f480(0x23);
    }
  }
  else {
    param_3 = 0xffffffffffffffea;
  }
  return param_3;
}

