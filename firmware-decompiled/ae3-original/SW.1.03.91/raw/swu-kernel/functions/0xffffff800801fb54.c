// 功能：功能未能确认；可见将 0 写入 DAT_ffffff80089bd8c0 的操作。
// rea decompile_all
// name: FUN_ffffff800801fb54
// address: 0xffffff800801fb54
// body: available
// range: 0xffffff800801fb54-0xffffff800801fb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800801fb54
               (long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,long param_5,
               undefined8 *param_6)

{
  long lVar1;
  long lVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080d10d0();
  FUN_ffffff80080fcfec(&DAT_ffffff8008786dd8);
  if (param_1 == 0) {
    lVar2 = tpidr_el1;
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008786e30,*(undefined4 *)(&DAT_ffffff8008978018 + lVar2),
               *(undefined4 *)(lVar1 + 0x408),param_3);
  }
  else {
    lVar1 = sp_el0;
    lVar2 = tpidr_el1;
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008786e00,*(undefined4 *)(&DAT_ffffff8008978018 + lVar2),
               *(undefined4 *)(lVar1 + 0x408),param_1,param_2,param_3);
  }
  if (param_6 != (undefined8 *)0x0) {
    uStack_20 = param_6[1];
    uStack_18 = param_6[2];
    uStack_10 = param_6[3];
    uStack_8 = param_6[4];
    FUN_ffffff800807ac98(*param_6,&uStack_20);
  }
  if (DAT_ffffff80089bd8c0 != 0) {
    DAT_ffffff80089bd8c0 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_panic_on_warn_set_____ffffff8008786e58);
  }
  FUN_ffffff80080b0d50();
  if (param_5 == 0) {
    FUN_ffffff8008271810();
  }
  else {
    FUN_ffffff8008005ba0(param_5);
  }
  FUN_ffffff800801fab0();
  FUN_ffffff800826f480(param_4,&DAT_ffffff8008a9f950);
  return;
}

