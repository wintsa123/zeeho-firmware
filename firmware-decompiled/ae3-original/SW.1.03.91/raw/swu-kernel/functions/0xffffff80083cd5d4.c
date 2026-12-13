// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083cd5d4
// address: 0xffffff80083cd5d4
// body: available
// range: 0xffffff80083cd5d4-0xffffff80083cd5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083cd5d4(long param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lStack_a0;
  undefined1 auStack_98 [24];
  undefined8 uStack_80;
  long lStack_78;
  code *pcStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  long lStack_48;
  code *pcStack_20;
  undefined1 *puStack_18;
  
  lVar4 = (long)param_3;
  FUN_ffffff8008014090();
  uStack_80 = 0;
  uStack_68 = 0;
  lVar1 = sp_el0;
  uStack_60 = 0;
  pcStack_70 = FUN_ffffff8008050418;
  lStack_78 = lVar1;
  FUN_ffffff800806d8e8(auStack_98,s__wait_q_ffffff80087c2cc0,0xffffff8008ad1428);
  pcStack_20 = FUN_ffffff80083cd7c0;
  *(undefined8 *)(lVar1 + 0x18) = 1;
  DataMemoryBarrier(2,3);
  lStack_58 = param_1;
  uStack_50 = param_2;
  lStack_48 = lVar4;
  puStack_18 = auStack_98;
  FUN_ffffff800806d920(auStack_98,&uStack_80);
  uVar2 = FUN_ffffff80083c6168(param_1,&lStack_58);
  uVar3 = (ulong)uVar2;
  if (uVar2 == 0) {
    FUN_ffffff800867fc20();
    FUN_ffffff800806da00(auStack_98,&uStack_80);
    uVar3 = FUN_ffffff80083c4530(param_1,param_2,lVar4,&lStack_a0,param_4);
    if ((int)uVar3 == 0) {
      uVar2 = 0xfffffffb;
      if (lVar4 == lStack_a0) {
        uVar2 = 0;
      }
      uVar3 = (ulong)uVar2;
    }
  }
  else {
    *(undefined8 *)(lVar1 + 0x18) = 0;
    DataMemoryBarrier(2,3);
    FUN_ffffff800806da00(auStack_98,&uStack_80);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2cc8,param_2,param_3,*(undefined8 *)(param_1 + 0x38));
  }
  return uVar3;
}

