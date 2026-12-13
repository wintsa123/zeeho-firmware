// 功能：功能未能确认；可见调用方 switchD_ffffff80080ea234::caseD_7d。
// rea decompile_all
// name: FUN_ffffff8008175cd0
// address: 0xffffff8008175cd0
// body: available
// range: 0xffffff8008175cd0-0xffffff8008175dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008175cd0(long param_1)

{
  long lVar1;
  long local_28;
  undefined8 ***local_20;
  undefined8 ***local_18;
  undefined4 local_10;
  uint *local_8;
  
  lVar1 = param_1 + 0x58;
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(lVar1);
  if (*(long *)(param_1 + 0x10) == 0) {
    FUN_ffffff8008683fb8(lVar1);
    return;
  }
  FUN_ffffff8008683fb8(lVar1);
  if (*(long *)(param_1 + 0x30) == 0) {
    FUN_ffffff8008173178(param_1);
  }
  else {
LAB_ffffff8008175d2c:
    local_10 = 0;
    local_8 = (uint *)0x0;
    local_28 = param_1;
    local_20 = &local_20;
    local_18 = &local_20;
    FUN_ffffff8008174578(param_1,&local_28,FUN_ffffff8008173880,FUN_ffffff80081759c8);
    if (&local_20 != (undefined8 ****)local_20) goto code_r0xffffff8008175d64;
    if (local_8 != (uint *)0x0) goto LAB_ffffff8008175d70;
  }
  return;
code_r0xffffff8008175d64:
  FUN_ffffff80081740e0(&local_20);
  if (local_8 != (uint *)0x0) {
LAB_ffffff8008175d70:
    if ((*local_8 >> 0x10 & 1) == 0) {
      FUN_ffffff8008173cd8();
    }
    else {
      FUN_ffffff8008180ee8();
      FUN_ffffff8008173cd8(local_8);
    }
  }
  goto LAB_ffffff8008175d2c;
}

