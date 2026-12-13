// 功能：功能未能确认；函数体调用了 FUN_ffffff8008624aa0。
// rea decompile_all
// name: FUN_ffffff80085eead8
// address: 0xffffff80085eead8
// body: available
// range: 0xffffff80085eead8-0xffffff80085eeb43 inclusive
// range: 0xffffff80085eeb48-0xffffff80085eec13 inclusive
// range: 0xffffff80085eec18-0xffffff80085eec93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085eead8(long *param_1)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined1 local_8;
  undefined1 local_7;
  byte local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  lVar4 = *param_1;
  if ((*(char *)(lVar4 + 0x295) < '\0') && (((uint)*(undefined8 *)(lVar4 + 0x600) >> 5 & 1) == 0)) {
    local_8 = 0;
    local_7 = 0;
    local_6 = 0;
    local_5 = 0;
    local_4 = 0;
    local_3 = 0;
    local_2 = 1;
    FUN_ffffff8008624aa0(param_1,0xc12,7,&local_8);
  }
  if ((*(byte *)(lVar4 + 0x2a5) >> 2 & 1) != 0) {
    lVar3 = *param_1;
    local_8 = 0;
    local_7 = 0;
    local_6 = 0;
    local_5 = 0;
    local_4 = 0;
    local_3 = 0;
    local_2 = 0;
    local_1 = 0;
    bVar1 = (*(byte *)(lVar3 + 0x276) & 1) == 0;
    if (!bVar1) {
      local_7 = 0xc0;
      local_6 = 0x30;
    }
    bVar2 = (*(byte *)(lVar3 + 0x276) >> 1 & 1) == 0;
    if (!bVar2) {
      local_6 = local_6 | 0xf;
    }
    if (((*(byte *)(lVar3 + 0x277) >> 1 & 1) == 0) && ((*(byte *)(lVar3 + 0x27e) >> 4 & 1) == 0)) {
      if (bVar2 && bVar1) goto LAB_ffffff80085eeb04;
    }
    else {
      local_6 = local_6 | 0x80;
    }
    FUN_ffffff8008624aa0(param_1,0xc63,8,&local_8);
  }
LAB_ffffff80085eeb04:
  if ((*(byte *)(lVar4 + 0x2ac) >> 5 & 1) != 0) {
    FUN_ffffff8008624aa0(param_1,0x100b,0,0);
  }
  if ((*(byte *)(lVar4 + 0x2ad) >> 3 & 1) != 0) {
    FUN_ffffff8008624aa0(param_1,0x140c,0,0);
  }
  if ((*(byte *)(lVar4 + 0x276) >> 2 & 1) != 0) {
    FUN_ffffff8008624aa0(param_1,0xc77,0,0);
  }
  if (((((uint)*(undefined8 *)(lVar4 + 0xf08) >> 0xf & 1) == 0) ||
      ((*(byte *)(lVar4 + 0x277) & 1) == 0)) ||
     (((uint)*(undefined8 *)(lVar4 + 0xf08) >> 0x10 & 1) == 0)) {
    return 0;
  }
  local_8 = 1;
  FUN_ffffff8008624aa0(param_1,0xc7a,1);
  return 0;
}

