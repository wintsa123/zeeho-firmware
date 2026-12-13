// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2a0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008595870
// address: 0xffffff8008595870
// body: available
// range: 0xffffff8008595870-0xffffff8008595903 inclusive
// range: 0xffffff8008595908-0xffffff8008595963 inclusive
// range: 0xffffff8008595968-0xffffff8008595a73 inclusive
// range: 0xffffff8008595a78-0xffffff8008595a93 inclusive
// range: 0xffffff8008595a98-0xffffff8008595aa3 inclusive
// range: 0xffffff8008595aa8-0xffffff8008595abb inclusive
// range: 0xffffff8008595ac0-0xffffff8008595b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008595870(long param_1,char param_2)

{
  long *plVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  code *pcVar9;
  
  FUN_ffffff8008014090();
  uVar3 = *(ushort *)(param_1 + 0xd2);
  if (0x2a < uVar3) {
    return -0x61;
  }
  FUN_ffffff8008086b80();
  plVar1 = (long *)((ulong)uVar3 * 8 + -0x7ff7525b60);
  lVar7 = *(long *)((ulong)uVar3 * 8 + -0x7ff7525b60);
  if (lVar7 == 0) {
    FUN_ffffff8008086d88();
    return -0x61;
  }
  pcVar9 = *(code **)(lVar7 + 0x840);
  if (pcVar9 == (code *)0x0) {
    FUN_ffffff8008086d88();
  }
  else {
    iVar6 = (*pcVar9)(param_1);
    FUN_ffffff8008086d88();
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  if (*(short *)(param_1 + 0x80) == 0) {
    lVar7 = FUN_ffffff8008595770(*(undefined1 *)(param_1 + 0xcc),*(undefined2 *)(param_1 + 0xd2));
    if (lVar7 == 0) {
      return -0x5d;
    }
    if ((*(uint *)(lVar7 + 0x34) & 1) == 0) {
      FUN_ffffff80080ac0f8(*(undefined8 *)(lVar7 + 0x28));
      return -0x5d;
    }
    *(long *)(param_1 + 0x2a8) = lVar7;
    uVar8 = 2;
    if (*(short *)(param_1 + 0xd2) == 2) {
      uVar8 = 10;
    }
    lVar7 = FUN_ffffff8008595770(*(undefined1 *)(param_1 + 0xcc),uVar8);
    if (lVar7 != 0) {
      if ((*(uint *)(lVar7 + 0x34) & 1) == 0) {
        FUN_ffffff80080ac0f8(*(undefined8 *)(lVar7 + 0x28));
      }
      else {
        *(long *)(param_1 + 0x2b0) = lVar7;
      }
    }
  }
  else {
    lVar7 = FUN_ffffff8008595770(*(undefined1 *)(param_1 + 0xcc));
    if (lVar7 == 0) {
      return -0x5d;
    }
    if (((*(uint *)(lVar7 + 0x34) & 1) == 0) && (uVar3 != *(ushort *)(param_1 + 0x80))) {
      FUN_ffffff80080ac0f8(*(undefined8 *)(lVar7 + 0x28));
      return -0x5d;
    }
    *(long *)(param_1 + 0x2a8) = lVar7;
  }
  bVar2 = *(byte *)(param_1 + 0x54);
  FUN_ffffff8008086b80();
  lVar7 = *plVar1;
  bVar4 = false;
  while( true ) {
    if (lVar7 == 0) {
      FUN_ffffff8008086d88();
      *(undefined8 *)(param_1 + 0x2a0) = 0;
      return -0x5d;
    }
    lVar7 = *(long *)(lVar7 + (ulong)bVar2 * 8 + 0x18);
    if ((lVar7 != 0) && (cVar5 = FUN_ffffff80080abf30(*(undefined8 *)(lVar7 + 8)), cVar5 != '\0'))
    break;
    if (bVar4) {
      FUN_ffffff8008086d88();
      *(undefined8 *)(param_1 + 0x2a0) = 0;
      return -0x5d;
    }
    FUN_ffffff8008086d88();
    bVar4 = true;
    FUN_ffffff8008038568(1,s_xfrm_type__d__d_ffffff80087ea090,uVar3,(ulong)bVar2);
    FUN_ffffff8008086b80();
    lVar7 = *plVar1;
  }
  FUN_ffffff8008086d88();
  *(long *)(param_1 + 0x2a0) = lVar7;
  iVar6 = (**(code **)(lVar7 + 0x18))(param_1);
  if (iVar6 != 0) {
    return iVar6;
  }
  lVar7 = FUN_ffffff8008595770(*(undefined1 *)(param_1 + 0xcc),uVar3);
  *(long *)(param_1 + 0x2b8) = lVar7;
  if (lVar7 == 0) {
    return -0x5d;
  }
  if ((param_2 == '\0') || (iVar6 = FUN_ffffff8008598e08(param_1), iVar6 == 0)) {
    *(undefined1 *)(param_1 + 0xb8) = 2;
    return 0;
  }
  return iVar6;
}

