// 功能：功能未能确认；可见将 param_1 写入 _DAT_ffffff8008ad28a0 的操作。
// rea decompile_all
// name: FUN_ffffff80084566d8
// address: 0xffffff80084566d8
// body: available
// range: 0xffffff80084566d8-0xffffff8008456847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084566d8(char *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if (param_1 == (char *)0x0) {
    uVar8 = 0xffffffea;
  }
  else {
    FUN_ffffff8008681820(&DAT_ffffff8008a62f28);
    pcVar3 = DAT_ffffff8008a62f50;
    pcVar4 = _DAT_ffffff8008ad28a0;
    if (*param_1 != '\0') {
      pcVar6 = (char *)FUN_ffffff8008454838(param_1);
      pcVar3 = DAT_ffffff8008a62f50;
      pcVar4 = _DAT_ffffff8008ad28a0;
      _DAT_ffffff8008ad28a0 = pcVar6;
    }
    bVar2 = _DAT_ffffff8008ad28a0 == (char *)0x0;
    uVar8 = 0xfffffff0;
    DAT_ffffff8008a62f50 = pcVar3;
    _DAT_ffffff8008ad28a0 = pcVar4;
    if (bVar2) {
      DAT_ffffff8008a62f50 = param_1 + 0x30;
      uVar8 = 0;
      *(char **)(pcVar3 + 8) = DAT_ffffff8008a62f50;
      *(char **)(param_1 + 0x30) = pcVar3;
      *(char ***)(param_1 + 0x38) = &DAT_ffffff8008a62f50;
      if ((pcVar4 == (char *)0x0) &&
         (iVar5 = FUN_ffffff8008270a20(param_1,s_power_allocator_ffffff80087d82e8,0x14), iVar5 == 0)
         ) {
        _DAT_ffffff8008ad28a0 = param_1;
      }
    }
    FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
    puVar7 = DAT_ffffff8008a62f18 + -0x74;
    if ((undefined8 **)DAT_ffffff8008a62f18 != &DAT_ffffff8008a62f18) {
LAB_ffffff8008456760:
      do {
        if ((puVar7[0x66] == 0) &&
           (iVar5 = FUN_ffffff8008278dd8(puVar7[0x65],param_1,0x14), iVar5 == 0)) {
          iVar5 = FUN_ffffff8008452ba0(puVar7,param_1);
          if (iVar5 != 0) {
            FUN_ffffff8008371618
                      (puVar7 + 3,s_Failed_to_set_governor__s_for_th_ffffff80087d82f8,param_1,
                       (long)puVar7 + 4,iVar5);
            puVar1 = puVar7 + 0x74;
            puVar7 = (undefined8 *)*puVar1 + -0x74;
            if ((undefined8 **)*puVar1 == &DAT_ffffff8008a62f18) break;
            goto LAB_ffffff8008456760;
          }
        }
        puVar1 = puVar7 + 0x74;
        puVar7 = (undefined8 *)*puVar1 + -0x74;
      } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a62f18);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
    FUN_ffffff8008681908(&DAT_ffffff8008a62f28);
  }
  return uVar8;
}

