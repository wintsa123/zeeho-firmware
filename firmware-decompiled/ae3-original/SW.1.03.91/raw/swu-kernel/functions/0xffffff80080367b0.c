// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080367b0
// address: 0xffffff80080367b0
// body: available
// range: 0xffffff80080367b0-0xffffff8008036883 inclusive
// range: 0xffffff8008036888-0xffffff8008036923 inclusive
// range: 0xffffff8008036928-0xffffff800803697b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080367b0(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 local_190;
  undefined1 auStack_188 [392];
  
  FUN_ffffff8008014090();
  lVar8 = sp_el0;
  FUN_ffffff8008681d60(&DAT_ffffff80089cdaa0);
  FUN_ffffff8008270300(auStack_188,*(long *)(*(long *)(lVar8 + 0x608) + 8) + 4,0x186);
  FUN_ffffff8008071a08(&DAT_ffffff80089cdaa0);
  bVar4 = 0xfffffffffffffe79 < param_1;
  uVar1 = param_1 + 0x186;
  uVar9 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar9 = *(ulong *)(lVar8 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar9) || CARRY8(uVar1 + ~uVar9,(ulong)bVar4)) && uVar1 != uVar9 + !bVar4) ||
     (lVar7 = FUN_ffffff800826fd00(param_1,auStack_188,0x186), lVar7 != 0)) {
    return 0xfffffffffffffff2;
  }
  if ((*(uint *)(lVar8 + 0x3c0) >> 0x11 & 1) != 0) {
    local_1d0 = 0;
    uStack_1c8 = 0;
    local_1c0 = 0;
    uStack_1b8 = 0;
    pbVar10 = &DAT_ffffff8008788440;
    local_1b0 = 0;
    uStack_1a8 = 0;
    iVar6 = 0;
    local_1a0 = 0;
    uStack_198 = 0;
    uVar5 = 0x34;
    local_190 = 0;
    do {
      if (uVar5 == 0x2e) {
        iVar6 = iVar6 + 1;
        if (2 < iVar6) break;
      }
      else if (9 < uVar5 - 0x30) break;
      pbVar10 = pbVar10 + 1;
      uVar5 = (uint)*pbVar10;
    } while (*pbVar10 != 0);
    uVar1 = param_1 + 0x82;
    iVar6 = FUN_ffffff800827cb98(&local_1d0,0x41,s_2_6__u_s_ffffff8008788448,0x45);
    lVar8 = sp_el0;
    uVar9 = (long)iVar6 + 1;
    bVar4 = CARRY8(uVar1,uVar9);
    uVar2 = uVar1 + uVar9;
    uVar3 = 0;
    if (!bVar4 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar8 + 8);
    }
    if (bVar4) {
      uVar2 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar4) || uVar2 == uVar3 + !bVar4) {
      uVar9 = FUN_ffffff800826fd00(uVar1,&local_1d0,uVar9);
    }
    if ((int)uVar9 != 0) {
      return 0xfffffffffffffff2;
    }
  }
  lVar8 = sp_el0;
  if (*(char *)(lVar8 + 0x3c0) == '\b') {
    bVar4 = 0xfffffffffffffff6 < param_1 + 0x104;
    uVar1 = param_1 + 0x10d;
    uVar9 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar9 = *(ulong *)(lVar8 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar9) || CARRY8(uVar1 + ~uVar9,(ulong)bVar4)) && uVar1 != uVar9 + !bVar4) {
      return 0xfffffffffffffff2;
    }
    lVar8 = FUN_ffffff800826fd00(param_1 + 0x104,s_armv8l_ffffff8008698d78,9);
    if (lVar8 != 0) {
      return 0xfffffffffffffff2;
    }
  }
  return 0;
}

