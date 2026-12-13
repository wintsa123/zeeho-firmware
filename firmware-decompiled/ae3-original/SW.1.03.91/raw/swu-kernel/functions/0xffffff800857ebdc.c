// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x26e 处的操作。
// rea decompile_all
// name: FUN_ffffff800857ebdc
// address: 0xffffff800857ebdc
// body: available
// range: 0xffffff800857ebdc-0xffffff800857ecdb inclusive
// range: 0xffffff800857ece0-0xffffff800857ed17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800857ebdc(long param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x498);
  iVar1 = *(int *)(param_1 + 0x924);
  FUN_ffffff8008086b80();
  lVar5 = *(long *)(*(long *)(lVar7 + 0x1190) + (long)(iVar1 + -1) * 8 + 0x18);
  FUN_ffffff8008086d88();
  if (*(char *)(param_1 + 0x930) == '\0') {
    lVar3 = FUN_ffffff800857d478(lVar5,param_3,*(undefined2 *)(param_1 + 0x244));
  }
  else {
    lVar3 = *(long *)(lVar5 + 0x408);
  }
  if (lVar3 != 0) {
    return 0xffffffef;
  }
  *(long *)(param_1 + 0x8a0) = lVar7;
  uVar4 = param_3[1];
  *(undefined8 *)(param_1 + 0x8d0) = *param_3;
  *(undefined8 *)(param_1 + 0x8d8) = uVar4;
  uVar4 = param_3[3];
  *(undefined8 *)(param_1 + 0x8e0) = param_3[2];
  *(undefined8 *)(param_1 + 0x8e8) = uVar4;
  uVar4 = param_3[5];
  *(undefined8 *)(param_1 + 0x8f0) = param_3[4];
  *(undefined8 *)(param_1 + 0x8f8) = uVar4;
  *(undefined4 *)(param_1 + 0x900) = *(undefined4 *)(param_3 + 6);
  uVar4 = FUN_ffffff80084e5580(param_1);
  if ((int)uVar4 == 0) {
    if ((*(short *)(param_1 + 0x244) == 1) && (*(long *)(param_2 + 8) == 0)) {
      pbVar6 = *(byte **)(param_1 + 0x318);
      *(undefined1 *)(param_1 + 0x26e) = 1;
      FUN_ffffff80083592f0(pbVar6,6);
      *pbVar6 = *pbVar6 & 0xfe | 2;
    }
    uVar2 = FUN_ffffff800857e2c8(param_1);
    if (*(long *)(param_2 + 0x20) == 0) {
      *(undefined4 *)(param_1 + 0x240) = uVar2;
    }
    FUN_ffffff800857d3d0(lVar5,param_1 + 0x880);
    uVar4 = 0;
  }
  return uVar4;
}

