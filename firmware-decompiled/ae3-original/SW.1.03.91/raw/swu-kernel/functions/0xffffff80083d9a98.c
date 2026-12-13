// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083d9a98
// address: 0xffffff80083d9a98
// body: available
// range: 0xffffff80083d9a98-0xffffff80083d9b5b inclusive
// range: 0xffffff80083d9b60-0xffffff80083d9c1b inclusive
// range: 0xffffff80083d9c20-0xffffff80083d9c53 inclusive
// range: 0xffffff80083d9c58-0xffffff80083d9c87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d9a98(long param_1,long param_2,ulong param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x123c) != 0) {
    return -0x1e;
  }
  lVar9 = *(long *)(param_2 + 0x3f8);
  uVar10 = (ulong)param_4;
  if (*(long *)(param_2 + 0x3f0) < (long)(uVar10 + lVar9)) {
    param_4 = (int)*(long *)(param_2 + 0x3f0) - (int)lVar9;
    uVar10 = (ulong)param_4;
  }
  lVar8 = sp_el0;
  lVar9 = *(long *)(param_2 + 0x400) + lVar9;
  bVar4 = CARRY8(param_3,uVar10);
  uVar1 = param_3 + uVar10;
  uVar3 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar7 = uVar10;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar4) || uVar1 == uVar3 + !bVar4) {
    uVar7 = FUN_ffffff800826f680(lVar9,param_3,uVar10);
  }
  if ((uVar7 != 0) && (FUN_ffffff8008270600(lVar9 + (uVar10 - uVar7),0,uVar7), (int)uVar7 != 0)) {
    return -0xe;
  }
  lVar9 = uVar10 + *(long *)(param_2 + 0x3f8);
  *(long *)(param_2 + 0x3f8) = lVar9;
  if (lVar9 == *(long *)(param_2 + 0x3f0)) {
    uVar2 = *(int *)(param_1 + 0x1234) + -1 + (int)lVar9 & -*(int *)(param_1 + 0x1234);
    FUN_ffffff8008270600(*(long *)(param_2 + 0x400) + lVar9,0xff,(int)uVar2 - lVar9);
    uVar5 = FUN_ffffff80083e7898(param_1,*(undefined8 *)(param_2 + 0x400),uVar2);
    iVar6 = FUN_ffffff80083df990
                      (param_1,param_2,*(undefined4 *)(param_2 + 1000),
                       *(undefined8 *)(param_2 + 0x400),uVar5);
    if (iVar6 != 0) {
      return iVar6;
    }
    lVar8 = *(long *)(param_2 + 0x3f0);
    lVar9 = *(long *)(param_2 + 0x3f8);
    if (lVar9 <= lVar8) goto LAB_ffffff80083d9be0;
  }
  else if (lVar9 < *(long *)(param_2 + 0x3f0)) {
    return 0;
  }
  lVar9 = sp_el0;
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087c5620,s_ubi_more_leb_change_data_ffffff80086f4020,0x1a9,
             *(undefined4 *)(lVar9 + 0x408));
  FUN_ffffff8008271810();
  lVar8 = *(long *)(param_2 + 0x3f0);
  lVar9 = *(long *)(param_2 + 0x3f8);
LAB_ffffff80083d9be0:
  if (lVar8 == lVar9) {
    *(byte *)(param_2 + 0x410) = *(byte *)(param_2 + 0x410) & 0xef;
    FUN_ffffff8008140e08(*(undefined8 *)(param_2 + 0x400));
    return param_4;
  }
  return 0;
}

