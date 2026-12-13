// 功能：功能未能确认；可见将 param_1 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80080d28f4
// address: 0xffffff80080d28f4
// body: available
// range: 0xffffff80080d28f4-0xffffff80080d2a3b inclusive
// range: 0xffffff80080d2a40-0xffffff80080d2a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080d28f4(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = DAT_ffffff80089d8c28;
  if ((DAT_ffffff80089d8c70 >> 8 & 1) != 0) {
    lVar4 = sp_el0;
    uVar1 = *(undefined4 *)(lVar4 + 0x10);
    if ((DAT_ffffff80089be1bc == '\0') && (DAT_ffffff80089d8bd8 == 0)) {
      uVar2 = daif;
      lVar4 = FUN_ffffff80080d2080(DAT_ffffff80089d8c28,5,(long)(param_3 + 0x12),uVar2,uVar1);
      if (lVar4 != 0) {
        lVar5 = FUN_ffffff80080cb058();
        lVar6 = (long)param_3;
        *(undefined8 *)(lVar5 + 8) = param_1;
        FUN_ffffff8008270300(lVar5 + 0x10,param_2,lVar6);
        if (*(char *)(lVar5 + (param_3 + -1) + 0x10) == '\n') {
          *(undefined1 *)(lVar5 + lVar6 + 0x10) = 0;
        }
        else {
          *(undefined1 *)(lVar5 + lVar6 + 0x10) = 10;
          *(undefined1 *)(lVar5 + (param_3 + 1) + 0x10) = 0;
        }
        FUN_ffffff80080d2618(uVar3,lVar4);
        if ((DAT_ffffff80089d8c70 >> 0x17 & 1) == 0) {
          return param_3;
        }
        FUN_ffffff80080d26f8(uVar3,uVar2,4,uVar1,0);
        return param_3;
      }
    }
  }
  return 0;
}

