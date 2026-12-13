// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082cdab8
// address: 0xffffff80082cdab8
// body: available
// range: 0xffffff80082cdab8-0xffffff80082cdb83 inclusive
// range: 0xffffff80082cdb88-0xffffff80082cdbfb inclusive
// range: 0xffffff80082cdc00-0xffffff80082cdc0b inclusive
// range: 0xffffff80082cdc10-0xffffff80082cdc1b inclusive
// range: 0xffffff80082cdc20-0xffffff80082cdc9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082cdab8(long param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar3 = *(long *)(param_1 + 0xd0);
    if (lVar3 != 0) {
      iVar1 = FUN_ffffff80082ca668();
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_pin_cfg_ffffff80086cc008,0x3ef);
        if (param_2 == 0) {
          pcVar2 = s_pm_qos_no_power_off_ffffff80087b9298 + 0x10;
        }
        else {
          pcVar2 = s_tracing_on_ffffff800878fa18 + 8;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad560,*(undefined4 *)(param_1 + 0x30),pcVar2,param_2);
      }
      if (param_2 == 1) {
        pcVar2 = (char *)(lVar3 + 0x16d0);
        do {
          if ((*pcVar2 != '\0') &&
             (iVar1 = FUN_ffffff8008270830(pcVar2,&LAB_ffffff800878b3c8), iVar1 != 0)) {
            FUN_ffffff80082c82b8(pcVar2);
          }
          pcVar2 = pcVar2 + 0x20;
        } while ((char *)(lVar3 + 0x1730) != pcVar2);
        FUN_ffffff800827cc18(auStack_20,s_lcd_d_ffffff80087ad008,*(undefined4 *)(param_1 + 0x30));
        FUN_ffffff80082c80b8(auStack_20,s_active_ffffff8008795c30);
        FUN_ffffff8008305e00(*(undefined4 *)(param_1 + 0x34),1,lVar3 + 0xf0);
      }
      else {
        FUN_ffffff800827cc18(auStack_20,s_lcd_d_ffffff80087ad008,*(undefined4 *)(param_1 + 0x30));
        FUN_ffffff80082c80b8(auStack_20,s_sleep_ffffff80087a6e18);
        FUN_ffffff8008305e00(*(undefined4 *)(param_1 + 0x34),param_2,lVar3 + 0xf0);
        if (param_2 == 0) {
          pcVar2 = (char *)(lVar3 + 0x1710);
          do {
            if ((*pcVar2 != '\0') &&
               (iVar1 = FUN_ffffff8008270830(pcVar2,&LAB_ffffff800878b3c8), iVar1 != 0)) {
              FUN_ffffff80082c83c8(pcVar2);
            }
            pcVar2 = pcVar2 + -0x20;
          } while ((char *)(lVar3 + 0x16b0) != pcVar2);
        }
      }
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_pin_cfg_ffffff80086cc008,0x3eb);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

