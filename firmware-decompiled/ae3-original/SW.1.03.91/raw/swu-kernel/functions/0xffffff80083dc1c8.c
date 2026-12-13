// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083dc1c8
// address: 0xffffff80083dc1c8
// body: available
// range: 0xffffff80083dc1c8-0xffffff80083dc22b inclusive
// range: 0xffffff80083dc230-0xffffff80083dc3e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083dc1c8(undefined8 param_1,int param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined1 uStack0000000000000000;
  int local_18;
  int local_14;
  undefined4 local_10;
  short local_c;
  
  FUN_ffffff8008014090();
  cVar3 = FUN_ffffff800802b418(0x18);
  if (cVar3 == '\0') {
    return -1;
  }
  if (param_2 == 0x40046f41) {
    lVar5 = sp_el0;
    bVar2 = (int *)0xfffffffffffffffb < param_3;
    piVar1 = param_3 + 1;
    uVar6 = 0;
    if (!bVar2 || piVar1 == (int *)0x0) {
      uVar6 = *(ulong *)(lVar5 + 8);
    }
    if (bVar2) {
      piVar1 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar1,~uVar6) || CARRY8((long)piVar1 + ~uVar6,(ulong)bVar2)) &&
        piVar1 != (int *)(uVar6 + !bVar2)) {
      return -0xe;
    }
    if (((ulong)param_3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_3 = (int *)0x0;
    }
    iVar4 = *param_3;
    FUN_ffffff8008681820(&DAT_ffffff8008a59998);
    uVar6 = FUN_ffffff80083db180(iVar4,0);
    uVar6 = uVar6 & 0xffffffff;
    FUN_ffffff8008681908(&DAT_ffffff8008a59998);
  }
  else {
    if (param_2 != 0x40186f40) {
      return -0x19;
    }
    lVar5 = sp_el0;
    bVar2 = (int *)0xffffffffffffffe7 < param_3;
    piVar1 = param_3 + 6;
    uVar6 = 0;
    if (!bVar2 || piVar1 == (int *)0x0) {
      uVar6 = *(ulong *)(lVar5 + 8);
    }
    if (bVar2) {
      piVar1 = (int *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)piVar1,~uVar6) || CARRY8((long)piVar1 + ~uVar6,(ulong)bVar2)) &&
        piVar1 != (int *)(uVar6 + !bVar2)) {
      return -0xe;
    }
    lVar5 = FUN_ffffff800826f680(&local_18,param_3,0x18);
    if ((lVar5 != 0) &&
       (FUN_ffffff8008270600((long)&uStack0000000000000000 - lVar5,0,lVar5), (int)lVar5 != 0)) {
      return -0xe;
    }
    if (local_14 < 0) {
      return -0x16;
    }
    if (local_18 < -1) {
      return -0x16;
    }
    uVar6 = FUN_ffffff80083c5868(0);
    if (uVar6 < 0xfffffffffffff001) {
      FUN_ffffff8008681820(&DAT_ffffff8008a59998);
      iVar4 = FUN_ffffff80083da620(uVar6,local_18,local_10,(long)local_c);
      FUN_ffffff8008681908(&DAT_ffffff8008a59998);
      if (iVar4 < 0) {
        FUN_ffffff80083c6120(uVar6);
        return (long)iVar4;
      }
      lVar5 = sp_el0;
      bVar2 = (int *)0xfffffffffffffffb < param_3;
      piVar1 = param_3 + 1;
      uVar6 = 0;
      if (!bVar2 || piVar1 == (int *)0x0) {
        uVar6 = *(ulong *)(lVar5 + 8);
      }
      if (bVar2) {
        piVar1 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar1,~uVar6) || CARRY8((long)piVar1 + ~uVar6,(ulong)bVar2)) &&
          piVar1 != (int *)(uVar6 + !bVar2)) {
        return -0xe;
      }
      if (((ulong)param_3 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_3 = (int *)0x0;
      }
      *param_3 = iVar4;
      return 0;
    }
  }
  return (long)(int)uVar6;
}

