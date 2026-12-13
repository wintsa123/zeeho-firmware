// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800850ae28
// address: 0xffffff800850ae28
// body: available
// range: 0xffffff800850ae28-0xffffff800850aeb3 inclusive
// range: 0xffffff800850aeb8-0xffffff800850aee3 inclusive
// range: 0xffffff800850aee8-0xffffff800850af13 inclusive
// range: 0xffffff800850af18-0xffffff800850af33 inclusive
// range: 0xffffff800850af38-0xffffff800850af4b inclusive
// range: 0xffffff800850af50-0xffffff800850afab inclusive
// range: 0xffffff800850afb0-0xffffff800850aff3 inclusive
// range: 0xffffff800850aff8-0xffffff800850b02b inclusive
// range: 0xffffff800850b030-0xffffff800850b04b inclusive
// range: 0xffffff800850b050-0xffffff800850b0cb inclusive
// range: 0xffffff800850b0d0-0xffffff800850b0eb inclusive
// range: 0xffffff800850b0f0-0xffffff800850b107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800850ae28(int param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined4 local_18;
  undefined4 uStack_14;
  uint local_10;
  uint uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  if ((param_1 - 1U < 0x14) && ((byte)(&DAT_ffffff8008704410)[param_1] < 0x19)) {
    lVar6 = sp_el0;
    uVar5 = (ulong)(byte)(&DAT_ffffff8008704410)[param_1];
    bVar3 = CARRY8(param_2,uVar5);
    uVar1 = param_2 + uVar5;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
      uVar5 = FUN_ffffff800826f680(&local_18,param_2,uVar5);
    }
    if (uVar5 == 0) {
      lVar6 = -0x16;
      switch(param_1 - 1U) {
      case 0:
        iVar4 = FUN_ffffff80084c24d8(local_18,uStack_14,local_10);
        lVar6 = (long)iVar4;
        break;
      case 1:
        iVar4 = FUN_ffffff80084c2870(local_18,uStack_14,local_10);
        lVar6 = (long)iVar4;
        break;
      case 2:
        iVar4 = FUN_ffffff80084c2bd0(local_18,uStack_14,local_10);
        lVar6 = (long)iVar4;
        break;
      case 3:
        iVar4 = FUN_ffffff80084c2930(local_18);
        lVar6 = (long)iVar4;
        break;
      case 4:
        iVar4 = FUN_ffffff80084c29c0(local_18,uStack_14,local_10,0);
        lVar6 = (long)iVar4;
        break;
      case 5:
        iVar4 = FUN_ffffff80084c2c98(local_18,uStack_14,local_10);
        lVar6 = (long)iVar4;
        break;
      case 6:
        iVar4 = FUN_ffffff80084c2d58(local_18,uStack_14,local_10);
        lVar6 = (long)iVar4;
        break;
      case 7:
        iVar4 = FUN_ffffff80084c25c0(local_18,uStack_14,local_10,uStack_c);
        lVar6 = (long)iVar4;
        break;
      case 8:
        iVar4 = FUN_ffffff80084c2f50(local_18,uStack_14,local_10,uStack_c);
        lVar6 = (long)iVar4;
        break;
      case 9:
        iVar4 = FUN_ffffff80084c30f8(local_18,uStack_14,local_10,uStack_c | 0x80000000);
        lVar6 = (long)iVar4;
        break;
      case 10:
        iVar4 = FUN_ffffff80084c2e18(local_18,uStack_14,local_10,uStack_c,local_8,uStack_4);
        lVar6 = (long)iVar4;
        break;
      case 0xb:
        iVar4 = FUN_ffffff80084c2fa8
                          (local_18,uStack_14,local_10,uStack_c | 0x80000000,local_8,uStack_4);
        lVar6 = (long)iVar4;
        break;
      case 0xc:
        iVar4 = FUN_ffffff80084c32e0(local_18);
        lVar6 = (long)iVar4;
        break;
      case 0xd:
        iVar4 = FUN_ffffff800850a6b8(local_18,uStack_14,local_10,uStack_c,local_8);
        lVar6 = (long)iVar4;
        break;
      case 0xe:
        iVar4 = FUN_ffffff800850a908(local_18,uStack_14,local_10,uStack_c,local_8);
        lVar6 = (long)iVar4;
        break;
      case 0xf:
        iVar4 = FUN_ffffff80084c3368(local_18,uStack_14,local_10 | 0x80000000);
        lVar6 = (long)iVar4;
        break;
      case 0x10:
        iVar4 = FUN_ffffff80084c36a0(local_18,uStack_14,local_10 | 0x80000000);
        lVar6 = (long)iVar4;
        break;
      case 0x11:
        iVar4 = FUN_ffffff80084c29c0(local_18,uStack_14,local_10,uStack_c);
        lVar6 = (long)iVar4;
        break;
      case 0x12:
        iVar4 = FUN_ffffff800850ad58(local_18,uStack_14,local_10,uStack_c,local_8);
        lVar6 = (long)iVar4;
        break;
      case 0x13:
        iVar4 = FUN_ffffff80084c3450(local_18,uStack_14,local_10,uStack_c | 0x80000000);
        lVar6 = (long)iVar4;
      }
    }
    else {
      lVar6 = -0xe;
    }
  }
  else {
    lVar6 = -0x16;
  }
  return lVar6;
}

