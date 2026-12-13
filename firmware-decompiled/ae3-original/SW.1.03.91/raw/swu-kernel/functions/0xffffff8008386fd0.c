// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ad0088 的操作。
// rea decompile_all
// name: FUN_ffffff8008386fd0
// address: 0xffffff8008386fd0
// body: available
// range: 0xffffff8008386fd0-0xffffff8008387043 inclusive
// range: 0xffffff8008387048-0xffffff80083871fb inclusive
// range: 0xffffff8008387350-0xffffff800838736b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008386fd0(int param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff8008099b58();
  FUN_ffffff80084686c0();
  FUN_ffffff8008389590();
  FUN_ffffff80080863e8();
  FUN_ffffff8008681820(&DAT_ffffff8008a49ff0);
  _DAT_ffffff8008ad0088 = 0;
  _DAT_ffffff8008ad0090 = param_1;
  do {
    plVar8 = DAT_ffffff8008a4a040;
    if ((undefined8 **)DAT_ffffff8008a4a038 == &DAT_ffffff8008a4a038) break;
    plVar7 = DAT_ffffff8008a4a040 + -0x17;
    FUN_ffffff8008370450(plVar7);
    FUN_ffffff8008681908(&DAT_ffffff8008a49ff0);
    *(undefined4 *)(plVar8 + 2) = 0;
    if (((*(byte *)((long)plVar8 + -0xc) >> 1 & 1) == 0) || (DAT_ffffff80089d2e30 == 0)) {
      iVar4 = FUN_ffffff80083853d8(plVar7,_DAT_ffffff8008ad0090,0);
      FUN_ffffff8008681820(&DAT_ffffff8008a49ff0);
      if (iVar4 != 0) {
        FUN_ffffff8008384780(plVar7,param_1,s_noirq_ffffff80087b9690,iVar4);
        lVar6 = plVar8[-0xd];
        if (lVar6 == 0) {
          lVar6 = plVar8[-0x15];
        }
        FUN_ffffff8008278a58((long)(int)_DAT_ffffff8008ad00c0 * 0x28 + -0x7ff752ff3c,lVar6,0x28);
        uVar1 = _DAT_ffffff8008ad00c0 + 1;
        uVar2 = uVar1 & 1;
        _DAT_ffffff8008ad00c0 = -uVar2;
        if (-1 < (int)uVar1) {
          _DAT_ffffff8008ad00c0 = uVar2;
        }
        FUN_ffffff80083704c8(plVar7);
        FUN_ffffff8008681908(&DAT_ffffff8008a49ff0);
        FUN_ffffff8008046f88();
        goto LAB_ffffff8008387164;
      }
    }
    else {
      FUN_ffffff8008370450(plVar7);
      FUN_ffffff8008046d20(FUN_ffffff8008385668,plVar7);
      FUN_ffffff8008681820(&DAT_ffffff8008a49ff0);
    }
    if (plVar8 != (long *)*plVar8) {
      lVar6 = *plVar8;
      plVar3 = (long *)plVar8[1];
      *(long **)(lVar6 + 8) = plVar3;
      *plVar3 = lVar6;
      DAT_ffffff8008a4a028[1] = (long)plVar8;
      *plVar8 = (long)DAT_ffffff8008a4a028;
      plVar8[1] = (long)&DAT_ffffff8008a4a028;
      DAT_ffffff8008a4a028 = plVar8;
    }
    FUN_ffffff80083704c8(plVar7);
  } while (_DAT_ffffff8008ad0088 == 0);
  FUN_ffffff8008681908(&DAT_ffffff8008a49ff0);
  FUN_ffffff8008046f88();
  iVar4 = _DAT_ffffff8008ad0088;
  if (_DAT_ffffff8008ad0088 == 0) {
    FUN_ffffff80083847f8(uVar5,param_1,s_suspend_noirq_ffffff800878a2a0 + 8);
  }
  else {
LAB_ffffff8008387164:
    uVar1 = _DAT_ffffff8008ad0120 + 1;
    lVar6 = (long)(int)_DAT_ffffff8008ad0120;
    uVar2 = uVar1 & 1;
    _DAT_ffffff8008ad0120 = -uVar2;
    if (-1 < (int)uVar1) {
      _DAT_ffffff8008ad0120 = uVar2;
    }
    _DAT_ffffff8008ad00b0 = _DAT_ffffff8008ad00b0 + 1;
    *(undefined4 *)(lVar6 * 4 + -0x7ff752fedc) = 5;
    if (param_1 - 1U < 8) {
      FUN_ffffff80083860c8(*(undefined4 *)(&DAT_ffffff80086eb740 + (ulong)(param_1 - 1U) * 4));
    }
    else {
      FUN_ffffff80083860c8(0);
    }
  }
  return iVar4;
}

