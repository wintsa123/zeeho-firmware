// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff8008270a20。
// rea decompile_all
// name: FUN_ffffff80082b5210
// address: 0xffffff80082b5210
// body: available
// range: 0xffffff80082b5210-0xffffff80082b532b inclusive
// range: 0xffffff80082b5330-0xffffff80082b538b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80082b5210(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  char *pcVar6;
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff8008270990(param_1);
  lVar5 = (long)iVar1;
  if (iVar1 == 0) {
    if (param_2 == (undefined8 *)0x0) {
      return 0;
    }
    uVar2 = 0;
  }
  else {
    if ((DAT_ffffff80089bf3c8 == 0) ||
       (iVar1 = FUN_ffffff8008270a20(param_1,&DAT_ffffff80087aa130,4), iVar1 == 0)) {
      puVar4 = &DAT_ffffff80089bf3d0;
      pcVar6 = (char *)0x0;
      do {
        pcVar3 = (char *)*puVar4;
        puVar4 = puVar4 + 1;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          iVar1 = FUN_ffffff8008270a20(param_1,pcVar3,lVar5);
          if ((iVar1 == 0) && (pcVar3[lVar5] == ':')) {
            pcVar6 = pcVar3 + lVar5 + 1;
          }
        }
      } while (puVar4 != &DAT_ffffff80089bf4d0);
      uVar2 = 0;
      if (pcVar6 != (char *)0x0 || param_2 == (undefined8 *)0x0) goto LAB_ffffff80082b52bc;
      if (_DAT_ffffff8008abdea8 != 0) {
        pcVar6 = (char *)FUN_ffffff800811e7f0(_DAT_ffffff8008abdea8,0x24000c0);
        goto LAB_ffffff80082b52bc;
      }
      goto LAB_ffffff80082b5360;
    }
    if (param_2 == (undefined8 *)0x0) {
      return 1;
    }
    uVar2 = 1;
  }
  if (_DAT_ffffff8008abdea8 != 0) {
    pcVar6 = (char *)FUN_ffffff800811e7f0(_DAT_ffffff8008abdea8,0x24000c0);
LAB_ffffff80082b52bc:
    if ((pcVar6 != (char *)0x0) &&
       (iVar1 = FUN_ffffff8008270a20(pcVar6,s_pm_qos_no_power_off_ffffff80087b9298 + 0x10,3),
       iVar1 == 0)) {
      uVar2 = 1;
    }
    if (param_2 == (undefined8 *)0x0) {
      return uVar2;
    }
    *param_2 = pcVar6;
    return uVar2;
  }
LAB_ffffff80082b5360:
  *param_2 = 0;
  return uVar2;
}

