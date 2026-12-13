// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084757b0
// address: 0xffffff80084757b0
// body: available
// range: 0xffffff80084757b0-0xffffff8008475863 inclusive
// range: 0xffffff8008475868-0xffffff8008475873 inclusive
// range: 0xffffff8008475878-0xffffff800847587b inclusive
// range: 0xffffff8008475880-0xffffff8008475883 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084757b0(long param_1,ulong param_2,undefined4 param_3,uint param_4)

{
  code *pcVar1;
  undefined **ppuVar2;
  ulong local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  
  FUN_ffffff8008014090();
  FUN_ffffff800827fe28(&local_20,1);
  if ((param_2 & 3) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800847587c);
    (*pcVar1)();
  }
  local_20 = local_20 & 3 | param_2;
  local_18 = 0;
  local_10 = ((long)((DAT_ffffff80087f04b0 >> 0xc) * 0x40 + 0x4100000000 + param_2) >> 6) << 0xc;
  if ((param_1 == 0) || (ppuVar2 = *(undefined ***)(param_1 + 0x218), ppuVar2 == (undefined **)0x0))
  {
    ppuVar2 = &PTR_FUN_ffffff80089c80f8;
  }
  uStack_14 = param_3;
  if (2 < param_4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008475884);
    (*pcVar1)();
  }
  if ((code *)ppuVar2[0xd] != (code *)0x0) {
    (*(code *)ppuVar2[0xd])(param_1,&local_20,1,param_4);
  }
  return;
}

