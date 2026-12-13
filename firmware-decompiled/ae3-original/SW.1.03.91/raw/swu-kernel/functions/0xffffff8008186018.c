// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008186018
// address: 0xffffff8008186018
// body: available
// range: 0xffffff8008186018-0xffffff800818612b inclusive
// range: 0xffffff8008186130-0xffffff800818615b inclusive
// range: 0xffffff8008186160-0xffffff80081861df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008186018(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff8008299688(auStack_100,param_2,0x100);
  if ((uVar5 & 0xfffffffffffffeff) == 0) {
    return 0xffffffffffffffde;
  }
  if ((long)uVar5 < 0) {
    return uVar5;
  }
  if (param_4 == 0) {
    lVar6 = 0;
    uVar5 = FUN_ffffff8008185b80(param_1,auStack_100,0,0);
    if ((long)uVar5 < 1) goto LAB_ffffff800818610c;
  }
  else {
    if (param_4 < 0x10001) {
      lVar6 = FUN_ffffff8008150d68(param_4,0x24082c0);
    }
    else {
      param_4 = 0x10000;
      lVar6 = FUN_ffffff80081273f8(0x10000,0x24082c0,4);
    }
    if ((lVar6 == 0) && (lVar6 = FUN_ffffff8008141840(param_4), lVar6 == 0)) {
      return 0xfffffffffffffff4;
    }
    uVar5 = FUN_ffffff8008185b80(param_1,auStack_100,lVar6,param_4);
    if ((long)uVar5 < 1) {
      if (uVar5 == 0xffffffffffffffde && 0xffff < param_4) {
        uVar5 = 0xfffffffffffffff9;
      }
      goto LAB_ffffff800818610c;
    }
  }
  iVar4 = FUN_ffffff8008270830(auStack_100,s_system_posix_acl_access_ffffff8008798630);
  if ((iVar4 == 0) ||
     (iVar4 = FUN_ffffff8008270830(auStack_100,s_system_posix_acl_default_ffffff8008798648),
     iVar4 == 0)) {
    FUN_ffffff80081c1878(lVar6,uVar5);
  }
  if (param_4 != 0) {
    lVar7 = sp_el0;
    bVar3 = CARRY8(param_3,uVar5);
    uVar1 = param_3 + uVar5;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) {
      uVar5 = 0xfffffffffffffff2;
    }
    else {
      lVar7 = FUN_ffffff800826fd00(param_3,lVar6,uVar5);
      if (lVar7 != 0) {
        uVar5 = 0xfffffffffffffff2;
      }
    }
  }
LAB_ffffff800818610c:
  FUN_ffffff800811ede0(lVar6);
  return uVar5;
}

