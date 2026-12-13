// 功能：功能未能确认；通过 puVar5[0x5e] + 0x30 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800847bf60
// address: 0xffffff800847bf60
// body: available
// range: 0xffffff800847bf60-0xffffff800847c06b inclusive
// range: 0xffffff800847c070-0xffffff800847c0ab inclusive
// range: 0xffffff800847c0b0-0xffffff800847c0f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800847bf60(long *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087dbf90,s_devfreq_remove_governor_ffffff80086fcd88);
    uVar6 = 0xffffffea;
  }
  else {
    plVar2 = param_1 + 2;
    FUN_ffffff8008681820(&DAT_ffffff8008a65f98);
    uVar4 = FUN_ffffff800847bcb8(plVar2);
    if (uVar4 < 0xfffffffffffff001) {
      puVar5 = DAT_ffffff8008a65fc0;
      if ((undefined8 **)DAT_ffffff8008a65fc0 != &DAT_ffffff8008a65fc0) {
        do {
          iVar3 = FUN_ffffff8008270a20(puVar5 + 0x5f,plVar2,0x10);
          if (iVar3 == 0) {
            uVar7 = puVar5[7];
            if (puVar5[0x5e] == 0) {
              FUN_ffffff8008371700
                        (uVar7,s__s__Governor__s_NOT_present_ffffff80087dc068,
                         s_devfreq_remove_governor_ffffff80086fcd88,plVar2);
            }
            else {
              iVar3 = (**(code **)(puVar5[0x5e] + 0x30))(puVar5,2,0);
              if (iVar3 != 0) {
                FUN_ffffff8008371700
                          (uVar7,s__s__Governor__s_stop__d_ffffff80087dc088,
                           s_devfreq_remove_governor_ffffff80086fcd88,puVar5[0x5e] + 0x10,iVar3);
              }
              puVar5[0x5e] = 0;
            }
          }
          puVar5 = (undefined8 *)*puVar5;
        } while ((undefined8 **)puVar5 != &DAT_ffffff8008a65fc0);
      }
      lVar1 = *param_1;
      plVar2 = (long *)param_1[1];
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      uVar6 = 0;
      *param_1 = (long)&DAT_dead000000000100;
      param_1[1] = (long)&DAT_dead000000000200;
    }
    else {
      uVar6 = uVar4 & 0xffffffff;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087dc040,s_devfreq_remove_governor_ffffff80086fcd88,plVar2,uVar4);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a65f98);
  }
  return uVar6;
}

