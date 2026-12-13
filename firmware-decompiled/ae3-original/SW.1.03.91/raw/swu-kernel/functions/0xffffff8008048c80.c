// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008048c80
// address: 0xffffff8008048c80
// body: available
// range: 0xffffff8008048c80-0xffffff8008048d7b inclusive
// range: 0xffffff8008048d80-0xffffff8008048d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008048c80(int param_1,int *param_2)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  if (param_1 < 0) {
    return -0x16;
  }
  lVar9 = *(long *)(*(long *)(lVar5 + 0x5c0) + 0x60);
  iVar4 = *(int *)(lVar9 + 4);
  if (param_1 != 0) {
    if (param_1 < iVar4) {
      return -0x16;
    }
    iVar7 = 0;
    if (iVar4 == 0) {
      return 0;
    }
    iVar8 = *(int *)(lVar9 + 8);
    piVar2 = param_2;
    while( true ) {
      if (iVar8 == -1) {
        iVar8 = DAT_ffffff80089cda9c;
      }
      bVar6 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = piVar2 + 1;
      uVar1 = 0;
      if (!bVar6 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar5 + 8);
      }
      if (bVar6) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar6)) &&
          piVar3 != (int *)(uVar1 + !bVar6)) {
        return -0xe;
      }
      if (((ulong)piVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      *piVar2 = iVar8;
      iVar7 = iVar7 + 1;
      if (iVar4 == iVar7) break;
      piVar2 = param_2 + iVar7;
      iVar8 = *(int *)(lVar9 + (long)iVar7 * 4 + 8);
    }
  }
  return (long)iVar4;
}

