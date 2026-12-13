// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008197d48
// address: 0xffffff8008197d48
// body: available
// range: 0xffffff8008197d48-0xffffff8008197e93 inclusive
// range: 0xffffff8008197e98-0xffffff8008197e9b inclusive
// range: 0xffffff8008197ea0-0xffffff8008197ea3 inclusive
// range: 0xffffff8008197ea8-0xffffff8008197eab inclusive
// range: 0xffffff8008197eb0-0xffffff8008197eb3 inclusive
// range: 0xffffff8008197eb8-0xffffff8008197ebb inclusive
// range: 0xffffff8008197ec0-0xffffff8008197ec3 inclusive
// range: 0xffffff8008197ec8-0xffffff8008197ee3 inclusive
// range: 0xffffff8008197ee8-0xffffff8008197f03 inclusive
// range: 0xffffff8008197f08-0xffffff8008197f17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008197d48(uint param_1,uint param_2,ulong *param_3,ushort param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (((uint)*param_3 >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197e9c);
    (*pcVar3)();
  }
  if (((uint)*param_3 >> 5 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197ea4);
    (*pcVar3)();
  }
  if (param_3[7] == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197eac);
    (*pcVar3)();
  }
  if (((uint)*param_3 >> 9 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197eb4);
    (*pcVar3)();
  }
  if (((uint)*param_3 >> 0xc & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197ebc);
    (*pcVar3)();
  }
  iVar4 = FUN_ffffff800826f530(3,param_3);
  if (param_1 == 1 && iVar4 != 0) {
    FUN_ffffff800826f450(0xb,param_3);
  }
  lVar5 = FUN_ffffff8008243ae8(0x2400000,1,_DAT_ffffff8008abc878);
  *(ulong *)(lVar5 + 0x20) = (param_3[4] >> 9) * param_3[3];
  *(ulong *)(lVar5 + 8) = param_3[6];
  FUN_ffffff8008241eb0(lVar5,param_3[2],(int)param_3[4],(uint)param_3[5] & 0xfff);
  if ((ulong)*(uint *)(lVar5 + 0x28) != param_3[4]) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197ec4);
    (*pcVar3)();
  }
  *(code **)(lVar5 + 0x48) = FUN_ffffff8008195c18;
  *(ulong **)(lVar5 + 0x50) = param_3;
  *(ushort *)(lVar5 + 0x1c) = *(ushort *)(lVar5 + 0x1c) | param_4;
  FUN_ffffff8008197c08(param_1,lVar5);
  uVar1 = param_2 | 0x10;
  if ((*param_3 & 0x4000) == 0) {
    uVar1 = param_2;
  }
  uVar2 = uVar1 | 0x20;
  if ((*param_3 & 0x8000) == 0) {
    uVar2 = uVar1;
  }
  if ((7 < param_1) && (DAT_ffffff8008a8b61f == '\0')) {
    DAT_ffffff8008a8b61f = 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197f04);
    (*pcVar3)();
  }
  if ((0x1fffffff < uVar2) && (DAT_ffffff8008a8b620 == '\0')) {
    DAT_ffffff8008a8b620 = 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008197ee4);
    (*pcVar3)();
  }
  *(uint *)(lVar5 + 0x18) = *(uint *)(lVar5 + 0x18) & 0x1fffffff | param_1 << 0x1d | uVar2;
  FUN_ffffff800824c288(lVar5);
  return 0;
}

