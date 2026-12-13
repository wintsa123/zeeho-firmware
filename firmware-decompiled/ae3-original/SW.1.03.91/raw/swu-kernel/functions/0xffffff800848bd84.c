// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_ffffff800848bd84
// address: 0xffffff800848bd84
// body: available
// range: 0xffffff800848bd84-0xffffff800848bd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800848bd84(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008486720(&DAT_ffffff8008a66b48,0);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    uVar3 = FUN_ffffff8008270990(param_1);
    if ((uVar3 < 5) ||
       (iVar1 = FUN_ffffff8008270a20(param_1 + (uVar3 - 5),s_Jack_ffffff80087ddd28,5), iVar1 != 0))
    {
      pcVar5 = s__s_Jack_ffffff80087ddd20;
    }
    else {
      pcVar5 = s__02i__02i___s____s_ffffff80087de168 + 0x10;
    }
    FUN_ffffff800827cb48(lVar2 + 0x20,0x2c,pcVar5,param_1);
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    iStack_4 = 0;
    FUN_ffffff8008278a58(&uStack_30,lVar2 + 0x20,0x2c);
    while (lVar4 = FUN_ffffff8008487ee0(param_2,&uStack_40), lVar4 != 0) {
      uStack_40 = 0;
      iStack_4 = iStack_4 + 1;
    }
    *(undefined8 *)(lVar2 + 0x78) = 0;
    *(int *)(lVar2 + 0x4c) = iStack_4;
  }
  return lVar2;
}

