// 功能：功能未能确认；函数体调用了 FUN_ffffff80083da0b8、FUN_ffffff800827cc18。
// rea decompile_all
// name: FUN_ffffff80083da1b0
// address: 0xffffff80083da1b0
// body: available
// range: 0xffffff80083da1b0-0xffffff80083da29b inclusive
// range: 0xffffff80083da2a0-0xffffff80083da2bb inclusive
// range: 0xffffff80083da2c0-0xffffff80083da2db inclusive
// range: 0xffffff80083da2e0-0xffffff80083da2fb inclusive
// range: 0xffffff80083da300-0xffffff80083da33b inclusive
// range: 0xffffff80083da340-0xffffff80083da35b inclusive
// range: 0xffffff80083da360-0xffffff80083da37b inclusive
// range: 0xffffff80083da380-0xffffff80083da39b inclusive
// range: 0xffffff80083da3a0-0xffffff80083da3bb inclusive
// range: 0xffffff80083da3c0-0xffffff80083da3db inclusive
// range: 0xffffff80083da3e0-0xffffff80083da423 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083da1b0(long param_1,undefined **param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff80083da0b8(*(undefined4 *)(param_1 + 0x2b0));
  if (lVar2 == 0) {
    lVar3 = -0x13;
  }
  else {
    if (param_2 == (undefined **)0xffffff8008a59738) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x1240));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a59758) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x748));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a59778) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x1224));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a59798) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(int *)(lVar2 + 0x328) + -1);
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a597b8) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x798));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a597d8) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x74c));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a597f8) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x1220));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == &PTR_DAT_ffffff8008a59818) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x75c));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a59838) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x1234));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a59858) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(lVar2 + 0x11f8));
      lVar3 = (long)iVar1;
    }
    else if (param_2 == (undefined **)0xffffff8008a59878) {
      iVar1 = FUN_ffffff800827cc18
                        (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                         *(undefined4 *)(*(long *)(lVar2 + 0x1268) + 0x40));
      lVar3 = (long)iVar1;
    }
    else {
      lVar3 = -0x16;
      if (param_2 == &PTR_DAT_ffffff8008a59898) {
        iVar1 = FUN_ffffff800827cc18
                          (param_3,s_3_data_growth__d_dd_growth__d_ffffff80087a15a9 + 0x1f,
                           *(undefined4 *)(lVar2 + 0x123c));
        lVar3 = (long)iVar1;
      }
    }
    FUN_ffffff80083da158(lVar2);
  }
  return lVar3;
}

