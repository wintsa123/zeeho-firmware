// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008230ce8
// address: 0xffffff8008230ce8
// body: available
// range: 0xffffff8008230ce8-0xffffff8008230d73 inclusive
// range: 0xffffff8008230d78-0xffffff8008230d9b inclusive
// range: 0xffffff8008230da0-0xffffff8008230e2b inclusive
// range: 0xffffff8008230e30-0xffffff8008230e73 inclusive
// range: 0xffffff8008230e78-0xffffff8008230e83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008230ce8(long param_1,undefined4 param_2,ulong param_3,ulong param_4)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 auStack_70 [112];
  
  uVar6 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  if ((int)param_3 == 1) {
    lVar3 = sp_el0;
    bVar1 = 0xffffffffffffff8f < param_4;
    uVar6 = param_4 + 0x70;
    uVar2 = 0;
    if (!bVar1 || uVar6 == 0) {
      uVar2 = *(ulong *)(lVar3 + 8);
    }
    if (bVar1) {
      uVar6 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar6,~uVar2) || CARRY8(uVar6 + ~uVar2,(ulong)bVar1)) && uVar6 != uVar2 + !bVar1)
       || (lVar3 = FUN_ffffff800826f680(auStack_70,param_4,0x70), lVar3 != 0)) {
      return 0xfffffff2;
    }
    FUN_ffffff8008681dc8(param_1 + 0xd0);
    FUN_ffffff8008086b80();
    uVar2 = FUN_ffffff800822bcb8(param_1,param_1 + 200,param_2,param_3 & 0xffffffff,auStack_70,0);
    if (0xfffffffffffff000 < uVar2) goto LAB_ffffff8008230e24;
    FUN_ffffff8008683b40();
    uVar4 = FUN_ffffff800822bc58(auStack_70,uVar2);
    uVar6 = uVar4 & 0xffffffff;
    if ((int)uVar4 == 0) {
      uVar5 = FUN_ffffff80080996d0();
      *(undefined8 *)(uVar2 + 0x60) = uVar5;
    }
    FUN_ffffff8008683fb8(uVar2);
  }
  else {
    FUN_ffffff8008681dc8(param_1 + 0xd0);
    FUN_ffffff8008086b80();
    uVar2 = FUN_ffffff800822bcb8(param_1,param_1 + 200,param_2,uVar6,auStack_70,0);
    if (uVar2 < 0xfffffffffffff001) {
      if ((int)param_3 == 0) {
        FUN_ffffff8008683b40();
        if (*(long *)(uVar2 + 0x40) == 0) {
          uVar6 = 0;
          FUN_ffffff80082305e8(param_1,uVar2);
        }
        else {
          *(undefined4 *)(uVar2 + 0xc) = 0;
          *(ushort *)(uVar2 + 0x20) = *(ushort *)(uVar2 + 0x20) | 0x200;
          FUN_ffffff8008683fb8(uVar2);
          FUN_ffffff8008086d88();
        }
        goto LAB_ffffff8008230d80;
      }
      uVar6 = 0xffffffea;
    }
    else {
LAB_ffffff8008230e24:
      uVar6 = uVar2 & 0xffffffff;
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff8008230d80:
  FUN_ffffff8008071a58(param_1 + 0xd0);
  return uVar6;
}

