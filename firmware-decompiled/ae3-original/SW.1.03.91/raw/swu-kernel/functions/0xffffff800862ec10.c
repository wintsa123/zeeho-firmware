// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800862ec10
// address: 0xffffff800862ec10
// body: available
// range: 0xffffff800862ec10-0xffffff800862eff3 inclusive
// range: 0xffffff800862eff8-0xffffff800862f03b inclusive
// range: 0xffffff800862f040-0xffffff800862f043 inclusive
// range: 0xffffff800862f048-0xffffff800862f05b inclusive
// range: 0xffffff800862f060-0xffffff800862f063 inclusive
// range: 0xffffff800862f068-0xffffff800862f06b inclusive
// range: 0xffffff800862f070-0xffffff800862f073 inclusive
// range: 0xffffff800862f078-0xffffff800862f07b inclusive
// range: 0xffffff800862f080-0xffffff800862f083 inclusive
// range: 0xffffff800862f088-0xffffff800862f08b inclusive
// range: 0xffffff800862f090-0xffffff800862f093 inclusive
// range: 0xffffff800862f098-0xffffff800862f09b inclusive
// range: 0xffffff800862f0a0-0xffffff800862f0a3 inclusive
// range: 0xffffff800862f0a8-0xffffff800862f0ab inclusive
// range: 0xffffff800862f0b0-0xffffff800862f0b3 inclusive
// range: 0xffffff800862f0b8-0xffffff800862f0bb inclusive
// range: 0xffffff800862f0c0-0xffffff800862f0c3 inclusive
// range: 0xffffff800862f0c8-0xffffff800862f0ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800862ec10(long *param_1,int param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  if ((param_1[6] != 0) && ((param_1[8] == 0 || (param_1[9] == 0)))) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f044);
    (*pcVar3)();
  }
  if ((param_1[0x26] != 0) &&
     (((param_1[0x27] == 0 || (param_1[0x28] == 0)) || (param_1[0x29] == 0)))) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f03c);
    (*pcVar3)();
  }
  if ((param_1[0x2a] != 0) && (param_1[0x2b] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f0bc);
    (*pcVar3)();
  }
  if ((param_1[0x2c] != 0) && (param_1[0x2d] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f0c4);
    (*pcVar3)();
  }
  if ((param_1[3] != 0) && (param_1[4] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f09c);
    (*pcVar3)();
  }
  if ((param_1[0xe] != 0) && (param_1[0xf] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f0a4);
    (*pcVar3)();
  }
  if ((param_1[0x13] != 0) && (param_1[0x14] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f0ac);
    (*pcVar3)();
  }
  if ((param_1[0x1c] != 0) && (param_1[0x1d] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f0b4);
    (*pcVar3)();
  }
  if ((param_1[0x4b] != 0) && (param_1[0x4c] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f05c);
    (*pcVar3)();
  }
  if ((param_1[0xb] != 0) && (param_1[0xd] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f064);
    (*pcVar3)();
  }
  if ((param_1[0x1e] != 0) && (param_1[0x1f] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f06c);
    (*pcVar3)();
  }
  if ((*param_1 != 0) && (param_1[1] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f074);
    (*pcVar3)();
  }
  if ((param_1[0x43] != 0) && (param_1[0x44] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f07c);
    (*pcVar3)();
  }
  if ((param_1[0x39] != 0) && (param_1[0x3a] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f084);
    (*pcVar3)();
  }
  if ((param_1[0x58] != 0) && (param_1[0x59] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f08c);
    (*pcVar3)();
  }
  if ((param_1[0x56] != 0) && (param_1[0x57] == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800862f094);
    (*pcVar3)();
  }
  plVar5 = (long *)FUN_ffffff8008150d68((long)(param_2 + 0x6e0),0x24080c0);
  if (plVar5 == (long *)0x0) {
    return (long *)0x0;
  }
  *plVar5 = (long)param_1;
  Hint_Prefetch(0xffffff8008adccb8,2,0,1);
  do {
    iVar6 = _DAT_ffffff8008adccb8;
    iVar4 = _DAT_ffffff8008adccb8 + 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008adccb8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      _DAT_ffffff8008adccb8 = iVar4;
    }
  } while (cVar1 != '\0');
  DataMemoryBarrier(2,3);
  *(int *)((long)plVar5 + 0x6c) = iVar4;
  if (iVar4 < 0) {
    Hint_Prefetch(0xffffff8008adccb8,2,0,1);
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008adccb8,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        _DAT_ffffff8008adccb8 = _DAT_ffffff8008adccb8 + -1;
      }
    } while (cVar1 != '\0');
    FUN_ffffff8008151e68();
    return (long *)0x0;
  }
  *(int *)((long)plVar5 + 0x6c) = iVar6;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    FUN_ffffff80084f33e8();
    iVar4 = FUN_ffffff800862eaa0((long)plVar5 + 0x6c,param_3);
    if (iVar4 < 0) {
      FUN_ffffff80084f3410();
      iVar6 = *(int *)((long)plVar5 + 0x6c);
    }
    else {
      iVar4 = FUN_ffffff80083701e0
                        (plVar5 + 0x78,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_3);
      FUN_ffffff80084f3410();
      if (iVar4 == 0) goto LAB_ffffff800862edc4;
      iVar6 = *(int *)((long)plVar5 + 0x6c);
    }
  }
  iVar4 = FUN_ffffff80083701e0(plVar5 + 0x78,s_phy_d_ffffff80087eda28,iVar6);
  if (iVar4 < 0) {
    FUN_ffffff8008151e68(plVar5);
    return (long *)0x0;
  }
LAB_ffffff800862edc4:
  plVar5[0xd2] = (long)(plVar5 + 0xd2);
  plVar5[0xd3] = (long)(plVar5 + 0xd2);
  plVar5[0x13] = (long)(plVar5 + 0x13);
  plVar5[0x14] = (long)(plVar5 + 0x13);
  plVar5[0x1f] = (long)(plVar5 + 0x1f);
  *(undefined2 *)(plVar5 + 0x15) = 0;
  *(undefined2 *)((long)plVar5 + 0xaa) = 0;
  *(undefined2 *)(plVar5 + 0x1e) = 0;
  *(undefined2 *)((long)plVar5 + 0xf2) = 0;
  plVar5[0x20] = (long)(plVar5 + 0x1f);
  plVar5[0x28] = (long)(plVar5 + 0x28);
  plVar5[0x27] = 0xfffffffe0;
  plVar5[0x29] = (long)(plVar5 + 0x28);
  plVar5[0x2c] = (long)(plVar5 + 0x2c);
  plVar5[0x2a] = (long)FUN_ffffff800863a7b0;
  plVar5[0x2b] = 0xfffffffe0;
  plVar5[0x2d] = (long)(plVar5 + 0x2c);
  plVar5[0x16] = (long)(plVar5 + 0x16);
  plVar5[0x1a] = (long)(plVar5 + 0x1a);
  plVar5[0x1b] = (long)(plVar5 + 0x1a);
  plVar5[0x1c] = (long)FUN_ffffff800865bff0;
  plVar5[0x17] = (long)(plVar5 + 0x16);
  plVar5[0x19] = 0xfffffffe0;
  plVar5[0x2e] = (long)FUN_ffffff800863a7e8;
  plVar5[0x38] = 0xfffffffe0;
  plVar5[0x39] = (long)(plVar5 + 0x39);
  *(undefined2 *)(plVar5 + 0x18) = 0;
  *(undefined2 *)((long)plVar5 + 0xc2) = 0;
  plVar5[0x3a] = (long)(plVar5 + 0x39);
  plVar5[0x3b] = (long)FUN_ffffff800865ca50;
  FUN_ffffff80080921b8(plVar5 + 0x3c,0x200000,0,0);
  plVar5[0x3f] = (long)FUN_ffffff800803c040;
  plVar5[0x40] = (long)(plVar5 + 0x38);
  FUN_ffffff8008370138(plVar5 + 0x78);
  plVar5[0x8b] = (long)plVar5;
  plVar5[200] = (long)&DAT_ffffff8008a78870;
  if ((*(byte *)((long)plVar5 + 0x46c) >> 2 & 1) == 0) {
    *(byte *)((long)plVar5 + 0x46c) = *(byte *)((long)plVar5 + 0x46c) | 2;
  }
  plVar5[0x47] = (long)(plVar5 + 0x47);
  plVar5[0x48] = (long)(plVar5 + 0x47);
  plVar5[0x4a] = (long)(plVar5 + 0x4a);
  plVar5[0x49] = 0xfffffffe0;
  *(undefined2 *)(plVar5 + 0x46) = 0;
  *(undefined2 *)((long)plVar5 + 0x232) = 0;
  plVar5[0x4b] = (long)(plVar5 + 0x4a);
  plVar5[0x4e] = (long)(plVar5 + 0x4e);
  plVar5[0x4c] = (long)FUN_ffffff8008630658;
  plVar5[0x4d] = 0xfffffffe0;
  plVar5[0x4f] = (long)(plVar5 + 0x4e);
  plVar5[8] = (long)(plVar5 + 8);
  plVar5[0x31] = (long)(plVar5 + 0x31);
  plVar5[5] = -0x7ff79cfda0;
  plVar5[6] = -0x13;
  *(uint *)((long)plVar5 + 0x2d4) = *(uint *)((long)plVar5 + 0x2d4) | 0x10;
  plVar5[7] = 0xfffffffe0;
  plVar5[0x30] = 0xfffffffe0;
  plVar5[0x50] = (long)FUN_ffffff800862e580;
  plVar5[0xd4] = (long)&DAT_ffffff8008a6a400;
  plVar5[10] = (long)FUN_ffffff800862e3b8;
  plVar5[9] = (long)(plVar5 + 8);
  plVar5[0x32] = (long)(plVar5 + 0x31);
  plVar5[0x33] = (long)&LAB_ffffff800865eaa0;
  plVar5[0x34] = 0xfffffffe0;
  plVar5[0x35] = (long)(plVar5 + 0x35);
  plVar5[0x36] = (long)(plVar5 + 0x35);
  plVar5[0x37] = (long)FUN_ffffff800862e548;
  FUN_ffffff800806d8e8(plVar5 + 0x10,s__rdev_>dev_wait_ffffff80087eda30,&DAT_ffffff8008adccc0);
  *(undefined1 *)((long)plVar5 + 0x31c) = 0;
  *(undefined4 *)((long)plVar5 + 0x2fc) = 0xffffffff;
  *(undefined4 *)((long)plVar5 + 0x314) = 0xffffffff;
  *(undefined4 *)(plVar5 + 99) = 0xffffffff;
  *(undefined1 *)(plVar5 + 0x62) = 7;
  *(undefined1 *)((long)plVar5 + 0x311) = 4;
  *(undefined1 *)((long)plVar5 + 0x6ca) = 1;
  *(undefined4 *)(plVar5 + 0x5f) = 1;
  return plVar5 + 0x54;
}

