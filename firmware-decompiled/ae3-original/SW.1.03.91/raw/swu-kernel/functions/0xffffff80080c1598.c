// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff80080c1598
// address: 0xffffff80080c1598
// body: available
// range: 0xffffff80080c1598-0xffffff80080c1623 inclusive
// range: 0xffffff80080c1628-0xffffff80080c1693 inclusive
// range: 0xffffff80080c1698-0xffffff80080c16d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080c1598(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 auStack_28 [4];
  int local_24;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  local_40 = 0;
  local_30 = 0;
  lVar3 = tpidr_el1;
  uVar2 = *(uint *)(&DAT_ffffff8008978018 + lVar3);
  uVar1 = uVar2 + 0x3f;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  local_50 = param_1;
  uStack_48 = param_2;
  local_38 = param_3;
  if (((&DAT_ffffff80089bd8e0)[(int)uVar1 >> 6] >> ((ulong)uVar2 & 0x3f) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c16d8);
    (*pcVar4)();
  }
  iVar6 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8e0 & 0xf);
  local_40 = CONCAT44(local_40._4_4_,iVar6 + 1);
  while (iVar6 = FUN_ffffff8008680bd0(&DAT_ffffff80089d8678), iVar6 == 0) {
    Yield();
  }
  DataMemoryBarrier(2,2);
  local_30 = CONCAT44((int)local_40,1);
  uVar7 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8e0 & 0xf);
  FUN_ffffff80080c0aa0(auStack_28,uVar7);
  FUN_ffffff80080c0d10(&DAT_ffffff80089bd8e0,FUN_ffffff80080c0bf0,&local_50);
  iVar6 = FUN_ffffff80080c0bf0(&local_50);
  while (cVar5 = FUN_ffffff800806e948(auStack_20), cVar5 == '\0') {
    Yield();
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d8678);
  if (iVar6 == 0) {
    iVar6 = local_24;
  }
  return iVar6;
}

