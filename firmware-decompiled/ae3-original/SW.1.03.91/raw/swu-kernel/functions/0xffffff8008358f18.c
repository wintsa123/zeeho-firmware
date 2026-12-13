// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008358f18
// address: 0xffffff8008358f18
// body: available
// range: 0xffffff8008358f18-0xffffff8008359043 inclusive
// range: 0xffffff8008359048-0xffffff8008359057 inclusive
// range: 0xffffff8008359108-0xffffff80083591ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008358f18(undefined8 param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  if ((_DAT_ffffff8008acf60c < 1) && (0 < DAT_ffffff8008a4619c)) {
    DAT_ffffff8008a4619c = DAT_ffffff8008a4619c + -1;
    iVar5 = FUN_ffffff8008277110(&DAT_ffffff8008a46128,s_urandom_read_ffffff80086e9a20);
    if (iVar5 != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b5570,lVar6 + 0x5c8,param_3);
    }
    uVar7 = FUN_ffffff8008683c10(0xffffff8008acf600);
    _DAT_ffffff8008acf608 = 0;
    FUN_ffffff8008684008(0xffffff8008acf600,uVar7);
  }
  if (0x1ffffff < param_3) {
    param_3 = 0x1ffffff;
  }
  if (param_3 == 0) {
    iVar5 = 0x40;
    lVar6 = 0;
  }
  else {
    uVar8 = 0x40;
    puVar3 = (ulong *)sp_el0;
    lVar10 = 0;
    uVar9 = param_3;
    do {
      if ((0x100 < param_3) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        if ((*puVar3 & 1) != 0) {
          lVar6 = (long)(int)lVar10;
          iVar5 = (int)uVar8;
          if (lVar10 == 0) {
            lVar6 = -0x200;
          }
          goto LAB_ffffff8008359008;
        }
        FUN_ffffff800867fc20();
      }
      FUN_ffffff8008358db0(auStack_40);
      iVar5 = (int)uVar9;
      if (0x40 < iVar5) {
        iVar5 = 0x40;
      }
      uVar8 = (ulong)iVar5;
      bVar4 = CARRY8(param_2,uVar8);
      uVar1 = param_2 + uVar8;
      uVar2 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar2 = puVar3[1];
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) && uVar1 != uVar2 + !bVar4)
      {
        if (uVar8 != 0) goto LAB_ffffff8008359004;
      }
      else {
        lVar6 = FUN_ffffff800826fd00(param_2,auStack_40,uVar8);
        if (lVar6 != 0) {
LAB_ffffff8008359004:
          lVar6 = -0xe;
          goto LAB_ffffff8008359008;
        }
      }
      uVar9 = uVar9 - uVar8;
      param_2 = param_2 + uVar8;
      lVar10 = lVar10 + uVar8;
    } while (uVar9 != 0);
    lVar6 = (long)(int)lVar10;
  }
LAB_ffffff8008359008:
  FUN_ffffff8008358e78(auStack_40,iVar5);
  FUN_ffffff8008278c80(auStack_40,0x40);
  return lVar6;
}

