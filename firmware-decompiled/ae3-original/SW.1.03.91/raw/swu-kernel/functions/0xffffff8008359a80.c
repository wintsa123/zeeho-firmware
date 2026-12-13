// 功能：功能未能确认；通过 lVar7 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008359a80
// address: 0xffffff8008359a80
// body: available
// range: 0xffffff8008359a80-0xffffff8008359b83 inclusive
// range: 0xffffff8008359b88-0xffffff8008359c1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008359a80(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_1 + 0x44) & 0xfffff;
  FUN_ffffff8008681820(&DAT_ffffff8008a47330);
  if ((undefined8 **)DAT_ffffff8008a47358 != &DAT_ffffff8008a47358) {
    uVar2 = *(uint *)(DAT_ffffff8008a47358 + -3);
    puVar5 = DAT_ffffff8008a47358;
    while (puVar5 = puVar5 + -3, uVar2 != uVar1) {
      puVar5 = (undefined8 *)puVar5[3];
      if ((undefined8 **)puVar5 == &DAT_ffffff8008a47358) goto LAB_ffffff8008359afc;
      uVar2 = *(uint *)(puVar5 + -3);
    }
    if ((((undefined8 *)puVar5[2] != (undefined8 *)0x0) &&
        (cVar3 = FUN_ffffff80080abf30(*(undefined8 *)puVar5[2]), cVar3 != '\0')) &&
       (lVar7 = puVar5[2], lVar7 != 0)) {
LAB_ffffff8008359ba8:
      *(undefined8 **)(param_2 + 200) = puVar5;
      if (*(undefined8 **)(param_2 + 0x28) != (undefined8 *)0x0) {
        FUN_ffffff80080ac0f8(**(undefined8 **)(param_2 + 0x28));
      }
      *(long *)(param_2 + 0x28) = lVar7;
      if (*(code **)(lVar7 + 0x60) == (code *)0x0) {
        FUN_ffffff8008681908(&DAT_ffffff8008a47330);
        return 0;
      }
      uVar4 = (**(code **)(lVar7 + 0x60))(param_1,param_2);
      goto LAB_ffffff8008359bd8;
    }
  }
LAB_ffffff8008359afc:
  FUN_ffffff8008681908(&DAT_ffffff8008a47330);
  FUN_ffffff8008038568(1,s_char_major__d__d_ffffff8008798138,10,uVar1);
  FUN_ffffff8008681820(&DAT_ffffff8008a47330);
  puVar6 = DAT_ffffff8008a47358;
  if ((undefined8 **)DAT_ffffff8008a47358 != &DAT_ffffff8008a47358) {
    do {
      puVar5 = puVar6 + -3;
      if (uVar1 == *(uint *)(puVar6 + -3)) {
        if ((((undefined8 *)puVar6[-1] != (undefined8 *)0x0) &&
            (cVar3 = FUN_ffffff80080abf30(*(undefined8 *)puVar6[-1]), cVar3 != '\0')) &&
           (lVar7 = puVar6[-1], lVar7 != 0)) goto LAB_ffffff8008359ba8;
        break;
      }
      puVar6 = (undefined8 *)*puVar6;
    } while ((undefined8 **)puVar6 != &DAT_ffffff8008a47358);
  }
  uVar4 = 0xffffffed;
LAB_ffffff8008359bd8:
  FUN_ffffff8008681908(&DAT_ffffff8008a47330);
  return uVar4;
}

