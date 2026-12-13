// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082d0748
// address: 0xffffff80082d0748
// body: available
// range: 0xffffff80082d0748-0xffffff80082d085b inclusive
// range: 0xffffff80082d0860-0xffffff80082d089f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082d0748(long param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar6 = *(long *)(param_1 + 0xd0);
    if (lVar6 != 0) {
      piVar4 = (int *)(lVar6 + 0x1650);
      puVar5 = (undefined8 *)(lVar6 + 0x1470);
      do {
        while (*piVar4 == 0) {
          piVar4 = piVar4 + 1;
          puVar5 = (undefined8 *)((long)puVar5 + 0x3c);
          if (piVar4 == (int *)(lVar6 + 0x1670)) goto LAB_ffffff80082d0810;
        }
        piVar1 = piVar4 + 1;
        FUN_ffffff80082c8258(*piVar4,2);
        local_40 = *puVar5;
        uStack_38 = puVar5[1];
        local_30 = puVar5[2];
        uStack_28 = puVar5[3];
        local_20 = puVar5[4];
        _local_18 = CONCAT44((int)((ulong)puVar5[5] >> 0x20),7);
        local_10 = puVar5[6];
        local_8 = *(undefined4 *)(puVar5 + 7);
        uVar3 = FUN_ffffff80082c7e00(&local_40,1);
        *piVar4 = (int)uVar3;
        FUN_ffffff80082c8258(uVar3,2);
        *piVar4 = 0;
        piVar4 = piVar1;
        puVar5 = (undefined8 *)((long)puVar5 + 0x3c);
      } while (piVar1 != (int *)(lVar6 + 0x1670));
LAB_ffffff80082d0810:
      piVar4 = (int *)(lVar6 + 0x16b0);
      do {
        if (((char)*piVar4 != '\0') &&
           (iVar2 = FUN_ffffff8008270830(piVar4,&LAB_ffffff800878b3c8), iVar2 != 0)) {
          FUN_ffffff80082c83c8(piVar4);
        }
        piVar4 = piVar4 + -8;
      } while ((int *)(lVar6 + 0x1650) != piVar4);
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_gpio_exit_ffffff80086cc430,0x961);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

