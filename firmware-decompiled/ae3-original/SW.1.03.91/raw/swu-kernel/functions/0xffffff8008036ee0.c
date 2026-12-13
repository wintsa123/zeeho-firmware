// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008036ee0
// address: 0xffffff8008036ee0
// body: available
// range: 0xffffff8008036ee0-0xffffff800803705b inclusive
// range: 0xffffff8008037060-0xffffff80080370a3 inclusive
// range: 0xffffff80080370a8-0xffffff800803710b inclusive
// range: 0xffffff8008037110-0xffffff8008037127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008036ee0(int param_1,undefined4 param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  int *piVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_3 != 0) {
    lVar7 = sp_el0;
    bVar4 = 0xffffffffffffffef < param_3;
    uVar1 = param_3 + 0x10;
    uVar3 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar4)) && uVar1 != uVar3 + !bVar4)
       || (lVar7 = FUN_ffffff800826f680(&local_30,param_3,0x10), lVar7 != 0)) {
      return -0xe;
    }
    local_10 = local_30;
    uStack_8 = uStack_28;
  }
  FUN_ffffff8008086b80();
  lVar7 = sp_el0;
  if (param_1 != 0) {
    lVar7 = FUN_ffffff8008040bb8(param_1);
  }
  if (lVar7 == 0) {
    FUN_ffffff8008086d88();
    return -3;
  }
  lVar10 = sp_el0;
  if (lVar7 != lVar10) {
    lVar8 = *(long *)(lVar7 + 0x5b8);
    iVar6 = *(int *)(*(long *)(lVar10 + 0x5c0) + 4);
    if (((((iVar6 != *(int *)(lVar8 + 0x14)) || (iVar6 != *(int *)(lVar8 + 0xc))) ||
         (iVar6 != *(int *)(lVar8 + 4))) ||
        (((iVar6 = *(int *)(*(long *)(lVar10 + 0x5c0) + 8), iVar6 != *(int *)(lVar8 + 0x18) ||
          (iVar6 != *(int *)(lVar8 + 0x10))) || (iVar6 != *(int *)(lVar8 + 8))))) &&
       (cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar8 + 0x58),0x18), cVar5 == '\0')) {
      FUN_ffffff8008086d88();
      return -1;
    }
  }
  piVar2 = (int *)(lVar7 + 0x28);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = *piVar2 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  FUN_ffffff8008086d88();
  if (param_3 == 0) {
    puVar9 = (undefined8 *)0x0;
    if (param_4 == 0) goto LAB_ffffff80080370d8;
LAB_ffffff8008036fdc:
    iVar6 = FUN_ffffff8008036c80(lVar7,param_2,puVar9,&local_20);
    if (iVar6 == 0) {
      lVar10 = sp_el0;
      local_40 = local_20;
      uStack_38 = uStack_18;
      bVar4 = 0xffffffffffffffef < param_4;
      uVar1 = param_4 + 0x10;
      uVar3 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar3 = *(ulong *)(lVar10 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar4) || uVar1 == uVar3 + !bVar4)
      {
        lVar10 = 0;
        lVar8 = FUN_ffffff800826fd00(param_4,&local_40,0x10);
        if (lVar8 == 0) goto LAB_ffffff8008037020;
      }
      lVar10 = -0xe;
      goto LAB_ffffff8008037020;
    }
  }
  else {
    puVar9 = &local_10;
    if (param_4 != 0) goto LAB_ffffff8008036fdc;
LAB_ffffff80080370d8:
    iVar6 = FUN_ffffff8008036c80(lVar7,param_2,puVar9,0);
  }
  lVar10 = (long)iVar6;
LAB_ffffff8008037020:
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar6 = *piVar2;
    cVar5 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = iVar6 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_ffffff800801d080(lVar7);
    return lVar10;
  }
  return lVar10;
}

