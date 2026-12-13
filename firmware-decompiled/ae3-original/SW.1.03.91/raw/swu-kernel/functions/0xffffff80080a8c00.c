// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080a8c00
// address: 0xffffff80080a8c00
// body: available
// range: 0xffffff80080a8c00-0xffffff80080a8c8b inclusive
// range: 0xffffff80080a8c90-0xffffff80080a8ce3 inclusive
// range: 0xffffff80080a8ce8-0xffffff80080a8d7b inclusive
// range: 0xffffff80080a8d80-0xffffff80080a8d87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80080a8c00
          (undefined8 param_1,uint param_2,undefined4 param_3,ulong param_4,undefined8 param_5,
          undefined4 param_6)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long local_18;
  long local_10;
  ulong local_8;
  
  uVar2 = param_2 & 0xfffffe7f;
  FUN_ffffff8008014090();
  if ((param_4 == 0) ||
     (((param_2 & 0xfffffe7f) != 0 && uVar2 != 6 && ((param_2 & 0xfffffe7d) != 9)))) {
    plVar7 = (long *)0x0;
LAB_ffffff80080a8ca4:
    if (2 < uVar2 - 3 && uVar2 != 0xc) {
      param_4 = 0;
    }
    uVar5 = FUN_ffffff80080a8118(param_1,param_2,param_3,plVar7,param_5,param_4,param_6);
    return uVar5;
  }
  lVar6 = sp_el0;
  bVar4 = 0xffffffffffffffef < param_4;
  uVar1 = param_4 + 0x10;
  uVar3 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar6 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar4)) && uVar1 != uVar3 + !bVar4) ||
     (lVar6 = FUN_ffffff800826f680(&local_10,param_4,0x10), lVar6 != 0)) {
    uVar5 = 0xfffffffffffffff2;
  }
  else {
    if (local_10 < 0) {
      return 0xffffffffffffffea;
    }
    uVar5 = 0xffffffffffffffea;
    if (local_8 < 1000000000) {
      if (local_10 < 0x225c17d04) {
        local_18 = local_8 + local_10 * 1000000000;
      }
      else {
        local_18 = 0x7fffffffffffffff;
      }
      plVar7 = &local_18;
      if ((param_2 & 0xfffffe7f) == 0) {
        uVar5 = FUN_ffffff8008099b58();
        local_18 = FUN_ffffff80080934f0(uVar5,local_18);
        plVar7 = &local_18;
      }
      goto LAB_ffffff80080a8ca4;
    }
  }
  return uVar5;
}

