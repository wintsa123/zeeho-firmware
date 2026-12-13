// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008375628
// address: 0xffffff8008375628
// body: available
// range: 0xffffff8008375628-0xffffff800837580b inclusive
// range: 0xffffff8008375810-0xffffff800837585b inclusive
// range: 0xffffff8008375860-0xffffff8008375873 inclusive
// range: 0xffffff8008375878-0xffffff800837587b inclusive
// range: 0xffffff8008375880-0xffffff80083758cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008375628(undefined8 *param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if ((*(byte *)((long)param_2 + 0x4c) >> 1 & 1) == 0) {
    return 0xffffffed;
  }
  if (*param_2 != 0) {
    FUN_ffffff8008383108(*param_2,4);
  }
  FUN_ffffff80083831e0(param_2);
  iVar3 = _DAT_ffffff8008acffe0;
  if (DAT_ffffff8008acffe5 != '\0') {
    uVar8 = 0xfffffdfb;
    FUN_ffffff8008375030(param_2 + 1);
    goto LAB_ffffff80083757ac;
  }
  Hint_Prefetch(0xffffff8008acffd8,2,0,1);
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008acffd8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008acffd8 = _DAT_ffffff8008acffd8 + 1;
    }
  } while (cVar1 != '\0');
  if (param_2 + 0x4a != (long *)param_2[0x4a]) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800837587c);
    (*pcVar6)();
  }
  param_2[0x12] = (long)param_1;
  iVar4 = FUN_ffffff800839c4e0(param_2);
  if (iVar4 == 0) {
    iVar5 = FUN_ffffff8008374cd8(param_2);
    if (iVar5 != 0) {
      lVar7 = param_2[10];
      if (lVar7 == 0) {
        lVar7 = param_2[2];
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087b87e0,s_really_probe_ffffff80086eb428,lVar7);
LAB_ffffff80083756e8:
      if (param_2[0x11] != 0) {
        FUN_ffffff8008045050(*(long *)(param_2[0x11] + 0x90) + 0xf8,8,param_2);
      }
      goto LAB_ffffff8008375704;
    }
    if ((((param_2[0x39] != 0) && (pcVar6 = *(code **)(param_2[0x39] + 0xc0), pcVar6 != (code *)0x0)
         ) && (iVar4 = (*pcVar6)(param_2), iVar4 != 0)) ||
       (((pcVar6 = *(code **)(param_2[0x11] + 0x48), pcVar6 != (code *)0x0 ||
         (pcVar6 = (code *)param_1[7], pcVar6 != (code *)0x0)) &&
        (iVar4 = (*pcVar6)(param_2), iVar4 != 0)))) goto LAB_ffffff80083756e8;
    FUN_ffffff80082a0eb8(param_2);
    if ((param_2[0x39] != 0) && (pcVar6 = *(code **)(param_2[0x39] + 200), pcVar6 != (code *)0x0)) {
      (*pcVar6)(param_2);
    }
    uVar8 = 1;
    FUN_ffffff80083752b8(param_2);
  }
  else {
LAB_ffffff8008375704:
    FUN_ffffff800837a4a0(param_2);
    FUN_ffffff8008374d90(param_2);
    param_2[0x12] = 0;
    param_2[0x14] = 0;
    if ((param_2[0x39] != 0) && (pcVar6 = *(code **)(param_2[0x39] + 0xd0), pcVar6 != (code *)0x0))
    {
      (*pcVar6)(param_2);
    }
    FUN_ffffff8008383e40(param_2);
    if ((iVar4 == -0x13) || (iVar4 == -6)) {
LAB_ffffff8008375860:
      uVar8 = 0;
    }
    else if (iVar4 == -0x205) {
      FUN_ffffff8008375030(param_2 + 1);
      if (iVar3 == _DAT_ffffff8008acffe0) goto LAB_ffffff8008375860;
      uVar8 = 0;
      if (DAT_ffffff8008acffe4 != '\0') {
        FUN_ffffff8008374f48();
      }
    }
    else {
      lVar7 = param_2[10];
      if (lVar7 == 0) {
        lVar7 = param_2[2];
      }
      uVar8 = 0;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b8808,*param_1,lVar7,iVar4);
    }
  }
  Hint_Prefetch(0xffffff8008acffd8,2,0,1);
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008acffd8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008acffd8 = _DAT_ffffff8008acffd8 + -1;
    }
  } while (cVar1 != '\0');
  FUN_ffffff800806db08(&DAT_ffffff8008a490a8,3,1,0);
LAB_ffffff80083757ac:
  FUN_ffffff80083829f0(param_2,1);
  if (*param_2 != 0) {
    FUN_ffffff80083829f0(*param_2,5);
  }
  return uVar8;
}

