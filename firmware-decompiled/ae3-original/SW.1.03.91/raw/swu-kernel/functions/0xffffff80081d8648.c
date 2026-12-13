// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081d8648
// address: 0xffffff80081d8648
// body: available
// range: 0xffffff80081d8648-0xffffff80081d875b inclusive
// range: 0xffffff80081d8760-0xffffff80081d8793 inclusive
// range: 0xffffff80081d8798-0xffffff80081d87ab inclusive
// range: 0xffffff80081d87b0-0xffffff80081d87c3 inclusive
// range: 0xffffff80081d87c8-0xffffff80081d87f3 inclusive
// range: 0xffffff80081d87f8-0xffffff80081d880f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081d8648(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  code *pcVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(*(long *)(param_1 + 200) + 0x80);
  if (plVar8[0x12] == 0) {
    lVar9 = plVar8[0x11];
    if (0x1000 < param_3) {
      param_3 = 0x1000;
    }
  }
  else {
    if ((ulong)plVar8[0x12] < param_3) {
      return -7;
    }
    lVar9 = plVar8[0x11];
  }
  if (lVar9 == 0) {
    lVar9 = FUN_ffffff8008150d68(param_3 + 1,0x24000c0);
    if (lVar9 == 0) {
      return -0xc;
    }
  }
  else {
    FUN_ffffff8008681820(plVar8 + 9);
  }
  lVar5 = sp_el0;
  bVar4 = CARRY8(param_2,param_3);
  uVar2 = param_2 + param_3;
  uVar3 = 0;
  if (!bVar4 || uVar2 == 0) {
    uVar3 = *(ulong *)(lVar5 + 8);
  }
  if (bVar4) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar6 = param_3;
  if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar4) || uVar2 == uVar3 + !bVar4) {
    uVar6 = FUN_ffffff800826f680(lVar9,param_2,param_3);
  }
  if (uVar6 == 0) {
    plVar1 = plVar8 + 4;
    *(undefined1 *)(lVar9 + param_3) = 0;
    FUN_ffffff8008681820(plVar1);
    lVar5 = FUN_ffffff80081d7040(*plVar8);
    if (lVar5 == 0) {
      lVar5 = -0x13;
      FUN_ffffff8008681908(plVar1);
    }
    else {
      pcVar7 = *(code **)(*(long *)(*plVar8 + 0x40) + 0x48);
      if (pcVar7 == (code *)0x0) {
        FUN_ffffff80081d70c0();
        lVar5 = -0x16;
        FUN_ffffff8008681908(plVar1);
      }
      else {
        lVar5 = (*pcVar7)(plVar8,lVar9,param_3,*param_4);
        FUN_ffffff80081d70c0(*plVar8);
        FUN_ffffff8008681908(plVar1);
        if (0 < lVar5) {
          *param_4 = *param_4 + lVar5;
        }
      }
    }
  }
  else {
    lVar5 = -0xe;
    FUN_ffffff8008270600(lVar9 + (param_3 - uVar6),0,uVar6);
  }
  if (plVar8[0x11] == lVar9) {
    FUN_ffffff8008681908(plVar8 + 9);
  }
  else {
    FUN_ffffff8008151e68(lVar9);
  }
  return lVar5;
}

