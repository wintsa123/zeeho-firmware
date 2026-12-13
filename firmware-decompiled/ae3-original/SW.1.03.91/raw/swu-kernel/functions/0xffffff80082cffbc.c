// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082cffbc
// address: 0xffffff80082cffbc
// body: available
// range: 0xffffff80082cffbc-0xffffff80082cffbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082cffbc(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar6 = *(long *)(param_1 + 0xd0);
    if (lVar6 != 0) {
      pcVar2 = (char *)(lVar6 + 0x1670);
      pcVar5 = pcVar2;
      do {
        if ((*pcVar5 != '\0') &&
           (iVar3 = FUN_ffffff8008270830(pcVar5,&LAB_ffffff800878b3c8), iVar3 != 0)) {
          FUN_ffffff80082c82b8(pcVar5);
        }
        pcVar5 = pcVar5 + 0x20;
      } while (pcVar5 != (char *)(lVar6 + 0x16d0));
      pcVar5 = (char *)(lVar6 + 0x1650);
      puVar7 = (undefined8 *)(lVar6 + 0x1470);
      pcVar8 = (char *)(lVar6 + 0x1468);
      do {
        while( true ) {
          pcVar5[0] = '\0';
          pcVar5[1] = '\0';
          pcVar5[2] = '\0';
          pcVar5[3] = '\0';
          if (*pcVar8 != '\0') break;
          pcVar5 = pcVar5 + 4;
          puVar7 = (undefined8 *)((long)puVar7 + 0x3c);
          pcVar8 = pcVar8 + 1;
          if (pcVar2 == pcVar5) {
            return 0;
          }
        }
        uStack_40 = *puVar7;
        uStack_38 = puVar7[1];
        pcVar1 = pcVar5 + 4;
        uStack_30 = puVar7[2];
        uStack_28 = puVar7[3];
        uStack_20 = puVar7[4];
        uStack_18 = puVar7[5];
        uStack_10 = puVar7[6];
        uStack_8 = *(undefined4 *)(puVar7 + 7);
        uVar4 = FUN_ffffff80082c7e00(&uStack_40,1);
        *(undefined4 *)pcVar5 = uVar4;
        pcVar5 = pcVar1;
        puVar7 = (undefined8 *)((long)puVar7 + 0x3c);
        pcVar8 = pcVar8 + 1;
      } while (pcVar2 != pcVar1);
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_gpio_init_ffffff80086cc3f0,0x93f);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

