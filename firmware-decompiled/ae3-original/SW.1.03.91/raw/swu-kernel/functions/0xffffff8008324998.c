// 功能：功能未能确认；检查条件 param_1[0x6a] != 0。
// rea decompile_all
// name: FUN_ffffff8008324998
// address: 0xffffff8008324998
// body: available
// range: 0xffffff8008324998-0xffffff80083249f3 inclusive
// range: 0xffffff80083249f8-0xffffff8008324a5b inclusive
// range: 0xffffff8008324a60-0xffffff8008324ae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008324998(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  char local_1;
  
  FUN_ffffff8008014090();
  lVar3 = *param_1;
  puVar1 = *(undefined8 **)(lVar3 + 0x38);
  if ((code *)puVar1[0x19] != (code *)0x0) {
    uVar2 = (*(code *)puVar1[0x19])(param_1,&local_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    if (local_1 != '\0') {
      if (param_1[0x6a] != 0) {
        uVar2 = FUN_ffffff8008324998(*(undefined8 *)(param_1[0x6a] + 0x50));
        return uVar2;
      }
      if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
          (puVar4 = *(undefined1 **)param_1[0x69], puVar4 == (undefined1 *)0x0)) &&
         (puVar4 = *(undefined1 **)*param_1, puVar4 == (undefined1 *)0x0)) {
        puVar4 = &DAT_ffffff800879ae00;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b1d28,puVar4);
      return 0xfffffdfb;
    }
    lVar3 = *param_1;
    puVar1 = *(undefined8 **)(lVar3 + 0x38);
  }
  if ((code *)puVar1[5] == (code *)0x0) {
    if ((code *)puVar1[4] == (code *)0x0) {
      if ((code *)*puVar1 == (code *)0x0) {
        uVar2 = (ulong)*(uint *)(lVar3 + 0x5c);
        if ((*(uint *)(lVar3 + 0x5c) == 0) || (*(int *)(lVar3 + 0x30) != 1)) {
          if (param_1[0x6a] == 0) {
            return 0xffffffea;
          }
          uVar2 = FUN_ffffff8008324998(*(undefined8 *)(param_1[0x6a] + 0x50));
        }
      }
      else {
        uVar2 = (*(code *)*puVar1)(param_1,0);
      }
    }
    else {
      uVar2 = (*(code *)puVar1[4])(param_1);
    }
  }
  else {
    uVar2 = (*(code *)puVar1[5])(param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = (*(code *)**(undefined8 **)(*param_1 + 0x38))(param_1,uVar2 & 0xffffffff);
  }
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  return (ulong)(uint)((int)uVar2 - *(int *)(param_1[0x69] + 0x10));
}

