// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_ffffff800811a5a8
// address: 0xffffff800811a5a8
// body: available
// range: 0xffffff800811a5a8-0xffffff800811a74b inclusive
// range: 0xffffff800811a750-0xffffff800811a7a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800811a5a8
               (long param_1,undefined8 param_2,ushort param_3,undefined4 param_4,ulong param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff800811a438(*(undefined8 *)(param_1 + 0x458));
  if (iVar2 != 0) {
    return 0;
  }
  lVar4 = FUN_ffffff800817aef0(param_1);
  if (lVar4 == 0) {
    FUN_ffffff800811a558(*(undefined8 *)(param_1 + 0x458));
    return 0;
  }
  uVar5 = FUN_ffffff80081786e0();
  *(ulong *)(lVar4 + 0x38) = uVar5 & 0xffffffff;
  FUN_ffffff80081792d8(lVar4,param_2,param_3);
  *(undefined8 *)(lVar4 + 0x90) = 0;
  auVar6 = FUN_ffffff8008179398(lVar4);
  *(undefined1 (*) [16])(lVar4 + 0x70) = auVar6;
  *(undefined1 (*) [16])(lVar4 + 0x60) = auVar6;
  *(undefined1 (*) [16])(lVar4 + 0x50) = auVar6;
  uVar3 = FUN_ffffff80080996d0();
  *(undefined4 *)(lVar4 + 0x210) = uVar3;
  FUN_ffffff8008270600(lVar4 + -0x58,0,0x58);
  *(ulong *)(lVar4 + -0x50) = param_5 & 0x200000;
  *(long *)(lVar4 + -0x38) = lVar4 + -0x38;
  uVar1 = param_3 & 0xf000;
  *(long *)(lVar4 + -0x28) = lVar4 + -0x28;
  *(undefined4 *)(lVar4 + -0x54) = 1;
  *(long *)(lVar4 + -0x30) = lVar4 + -0x38;
  *(long *)(lVar4 + -0x20) = lVar4 + -0x28;
  *(long *)(lVar4 + -0x18) = lVar4 + -0x18;
  *(long *)(lVar4 + -0x10) = lVar4 + -0x18;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  *(undefined8 *)(lVar4 + 0x18) = 0;
  if (uVar1 == 0x8000) {
    *(undefined ***)(*(long *)(lVar4 + 0x30) + 0x68) = &PTR_LAB_ffffff80086a6600;
    *(undefined **)(lVar4 + 0x20) = &DAT_ffffff80086a6700;
    *(undefined **)(lVar4 + 0x150) = &DAT_ffffff80086a6380;
    return lVar4;
  }
  if (uVar1 == 0xa000) {
    return lVar4;
  }
  if (uVar1 == 0x4000) {
    FUN_ffffff8008178460(lVar4);
    *(undefined **)(lVar4 + 0x20) = &DAT_ffffff80086a6800;
    *(undefined8 *)(lVar4 + 0x48) = 0x28;
    *(undefined **)(lVar4 + 0x150) = &DAT_ffffff80086aa100;
    return lVar4;
  }
  *(undefined **)(lVar4 + 0x20) = &DAT_ffffff80086a6500;
  FUN_ffffff8008179a90(lVar4,param_3,param_4);
  return lVar4;
}

