// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081683e8
// address: 0xffffff80081683e8
// body: available
// range: 0xffffff80081683e8-0xffffff80081684fb inclusive
// range: 0xffffff8008168500-0xffffff8008168533 inclusive
// range: 0xffffff8008168538-0xffffff800816854b inclusive
// range: 0xffffff8008168550-0xffffff800816858b inclusive
// range: 0xffffff8008168590-0xffffff80081685b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081683e8(undefined8 param_1,long param_2,uint *param_3,long *param_4)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_3 + 0xc);
  uVar4 = FUN_ffffff8008168288(param_1,param_2,param_3,0);
  if ((int)uVar4 == 0) {
    if (*(long *)(*(long *)(param_2 + 0x20) + 0x40) == 0) {
      return 0xffffffff;
    }
    lVar1 = lVar6 + 0xa0;
    FUN_ffffff8008681dc8(lVar1);
    if ((*param_3 >> 0x10 & 1) != 0) {
      uVar4 = 0xfffffff0;
      cVar2 = FUN_ffffff8008180bd8(param_3);
      if (cVar2 != '\0') goto LAB_ffffff8008168514;
    }
    DataMemoryBarrier(2,3);
    lVar5 = *(long *)(lVar6 + 0x158);
    if ((lVar5 != 0) &&
       ((lVar5 + 0x28 != *(long *)(lVar5 + 0x28) || (lVar5 + 0x28 != *(long *)(lVar5 + 0x30))))) {
      uVar3 = FUN_ffffff80081b33a0(lVar6,0x801,4);
      uVar4 = (ulong)uVar3;
      if (uVar3 == 0xfffffff5 && param_4 != (long *)0x0) {
        *param_4 = lVar6;
        uVar4 = 0xfffffff5;
        FUN_ffffff8008179618(lVar6);
        goto LAB_ffffff8008168514;
      }
      if (uVar3 != 0) goto LAB_ffffff8008168514;
    }
    uVar3 = (**(code **)(*(long *)(param_2 + 0x20) + 0x40))(param_2,param_3);
    uVar4 = (ulong)uVar3;
    if (uVar3 != 0) {
LAB_ffffff8008168514:
      FUN_ffffff8008071a58(lVar1);
      return uVar4;
    }
    FUN_ffffff8008683b40(param_3 + 0x16);
    *param_3 = *param_3 | 0x100;
    FUN_ffffff8008683fb8(param_3 + 0x16);
    if ((*param_3 >> 0x10 & 1) != 0) {
      FUN_ffffff8008180ee8(param_3);
    }
    FUN_ffffff8008071a58(lVar1);
    if ((*param_3 >> 0xc & 1) == 0) {
      FUN_ffffff80081a3920(lVar6,4,lVar6,2,0,0);
      FUN_ffffff8008174e38(param_3);
      return 0;
    }
    uVar4 = 0;
  }
  return uVar4;
}

