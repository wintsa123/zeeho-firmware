// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_ffffff80082b25c8
// address: 0xffffff80082b25c8
// body: available
// range: 0xffffff80082b25c8-0xffffff80082b264b inclusive
// range: 0xffffff80082b2650-0xffffff80082b2663 inclusive
// range: 0xffffff80082b2668-0xffffff80082b2753 inclusive
// range: 0xffffff80082b2758-0xffffff80082b279b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b25c8(long param_1,uint *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  if (((param_1 == 0 || param_2 == (uint *)0x0) || (uVar8 = *param_2, uVar8 == 0)) ||
     (uVar9 = param_2[1], uVar8 < uVar9)) {
    return 0xffffffea;
  }
  iVar3 = FUN_ffffff8008270110(param_2,param_1 + 0x30,0x10);
  if (iVar3 == 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x18);
  lVar6 = *(long *)(lVar4 + 0x18);
  if (*(code **)(lVar6 + 0x38) != (code *)0x0) {
    uVar5 = (**(code **)(lVar6 + 0x38))(lVar4,param_1,param_2);
    if ((int)uVar5 == 0) {
      uVar1 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)param_2;
      *(undefined8 *)(param_1 + 0x38) = uVar1;
      return uVar5;
    }
    return uVar5;
  }
  uVar2 = param_2[2];
  if (uVar2 != *(uint *)(param_1 + 0x38)) {
    pcVar7 = *(code **)(lVar6 + 0x18);
    if (pcVar7 == (code *)0x0) {
      return 0xfffffdf4;
    }
    if (*(char *)(param_1 + 0x3c) != '\0') {
      (**(code **)(lVar6 + 0x30))(lVar4,param_1);
      *(undefined1 *)(param_1 + 0x3c) = 0;
      lVar4 = *(long *)(param_1 + 0x18);
      uVar2 = param_2[2];
      pcVar7 = *(code **)(*(long *)(lVar4 + 0x18) + 0x18);
    }
    uVar5 = (*pcVar7)(lVar4,param_1,uVar2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(uint *)(param_1 + 0x38) = param_2[2];
    uVar8 = *param_2;
    uVar9 = param_2[1];
  }
  if ((*(uint *)(param_1 + 0x30) != uVar8) || (*(uint *)(param_1 + 0x34) != uVar9)) {
    uVar5 = (**(code **)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) + 0x10))
                      (*(long *)(param_1 + 0x18),param_1,uVar9,uVar8);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(uint *)(param_1 + 0x34) = param_2[1];
    *(uint *)(param_1 + 0x30) = *param_2;
  }
  if (*(char *)(param_1 + 0x3c) == (char)param_2[3]) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x18);
  if ((char)param_2[3] == '\0') {
    (**(code **)(*(long *)(lVar4 + 0x18) + 0x30))(lVar4);
  }
  else {
    uVar5 = (**(code **)(*(long *)(lVar4 + 0x18) + 0x28))(lVar4,param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  *(char *)(param_1 + 0x3c) = (char)param_2[3];
  return 0;
}

