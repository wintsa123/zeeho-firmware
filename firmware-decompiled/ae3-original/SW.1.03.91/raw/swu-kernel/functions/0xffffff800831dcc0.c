// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800831dcc0
// address: 0xffffff800831dcc0
// body: available
// range: 0xffffff800831dcc0-0xffffff800831dfc3 inclusive
// range: 0xffffff800831dfc8-0xffffff800831dfeb inclusive
// range: 0xffffff800831dff0-0xffffff800831e003 inclusive
// range: 0xffffff800831e008-0xffffff800831e033 inclusive
// range: 0xffffff800831e038-0xffffff800831e0fb inclusive
// range: 0xffffff800831e100-0xffffff800831e10b inclusive
// range: 0xffffff800831e110-0xffffff800831e11b inclusive
// range: 0xffffff800831e120-0xffffff800831e12b inclusive
// range: 0xffffff800831e130-0xffffff800831e13b inclusive
// range: 0xffffff800831e140-0xffffff800831e14b inclusive
// range: 0xffffff800831e150-0xffffff800831e15b inclusive
// range: 0xffffff800831e160-0xffffff800831e16b inclusive
// range: 0xffffff800831e170-0xffffff800831e17b inclusive
// range: 0xffffff800831e180-0xffffff800831e18b inclusive
// range: 0xffffff800831e190-0xffffff800831e19b inclusive
// range: 0xffffff800831e1a0-0xffffff800831e1a3 inclusive
// range: 0xffffff800831e1a8-0xffffff800831e1ab inclusive
// range: 0xffffff800831e1b0-0xffffff800831e1cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800831dcc0(int *param_1)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int local_4;
  
  FUN_ffffff8008014090();
  if (param_1 == (int *)0x0) {
    return -0x13;
  }
  if (((*(ulong *)(param_1 + 0x10) & 1) != 0) && (*(long *)(param_1 + 0x24) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e10c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 1 & 1) != 0) && (*(long *)(param_1 + 0x26) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e11c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 3 & 1) != 0) && (*(long *)(param_1 + 0x28) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e12c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 2 & 1) != 0) && (*(long *)(param_1 + 0x2a) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e13c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 4 & 1) != 0) && (*(long *)(param_1 + 0x2c) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e14c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 5 & 1) != 0) && (*(long *)(param_1 + 0x2e) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e15c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 7 & 1) != 0) && (*(long *)(param_1 + 0x32) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e16c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 8 & 1) != 0) && (*(long *)(param_1 + 0x34) == 0)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e17c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 0xc & 1) != 0) && (*(long *)(param_1 + 0x38) == 0))
  {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e18c);
    (*pcVar3)();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x10) >> 0xd & 1) != 0) && (*(long *)(param_1 + 0x3a) == 0))
  {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e19c);
    (*pcVar3)();
  }
  if (*(long *)(param_1 + 0x48) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e1a4);
    (*pcVar3)();
  }
  if (*(long *)(param_1 + 0x4a) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e1ac);
    (*pcVar3)();
  }
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800831e1b4);
    (*pcVar3)();
  }
  FUN_ffffff800826f480(10,param_1 + 0x10);
  piVar5 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,4);
  if (piVar5 == (int *)0x0) {
    return -0xc;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a404e8);
  local_4 = FUN_ffffff8008273088(0xffffff8008accfe8,0,0,0,0x24000c0);
  if (-1 < local_4) {
    param_1[0x17] = local_4;
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
  if (0 < local_4) {
    local_4 = 0;
  }
  if (local_4 != 0) goto LAB_ffffff800831df9c;
  *piVar5 = 0;
  iVar4 = 0;
  piVar9 = param_1 + 2;
  piVar8 = *(int **)piVar9;
  if (piVar9 != piVar8) {
LAB_ffffff800831dec4:
    lVar7 = FUN_ffffff8008125258(0x10,8);
    *(long *)(piVar8 + 4) = lVar7;
    if (lVar7 == 0) {
      local_4 = -0xc;
    }
    else {
      lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2c8);
      *(long *)(piVar8 + -2) = lVar7;
      if (lVar7 == 0) {
        local_4 = -0xc;
        FUN_ffffff8008125298(*(undefined8 *)(piVar8 + 4));
        piVar8[4] = 0;
        piVar8[5] = 0;
      }
      else {
        piVar8[-4] = iVar4;
        iVar4 = iVar4 + 1;
        *(undefined ***)(lVar7 + 0x288) = &PTR_PTR_ffffff8008a40530;
        *(undefined8 *)(*(long *)(piVar8 + -2) + 8) = *(undefined8 *)(param_1 + 0x18);
        **(undefined8 **)(piVar8 + -2) = piVar8 + -8;
        *(int **)(*(long *)(piVar8 + -2) + 0x2c0) = piVar5;
        *(int *)(*(long *)(piVar8 + -2) + 0x2b8) = param_1[0x17];
        Hint_Prefetch(piVar5,2,0,1);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar2) {
            *piVar5 = *piVar5 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        FUN_ffffff80083701e0
                  (*(long *)(piVar8 + -2) + 8,s_dma_dchan_d_ffffff80087b12c8,param_1[0x17],
                   piVar8[-4]);
        local_4 = FUN_ffffff8008372390(*(long *)(piVar8 + -2) + 8);
        if (local_4 == 0) goto code_r0xffffff800831deb0;
        FUN_ffffff8008125298(*(undefined8 *)(piVar8 + 4));
        piVar8[4] = 0;
        piVar8[5] = 0;
        FUN_ffffff8008151e68(*(undefined8 *)(piVar8 + -2));
        Hint_Prefetch(piVar5,2,0,1);
        do {
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar2) {
            *piVar5 = *piVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
      }
    }
    goto LAB_ffffff800831dedc;
  }
  goto LAB_ffffff800831dfc8;
code_r0xffffff800831deb0:
  piVar6 = *(int **)piVar8;
  piVar8[6] = 0;
  piVar8 = piVar6;
  if (piVar9 == piVar6) goto LAB_ffffff800831e038;
  goto LAB_ffffff800831dec4;
LAB_ffffff800831e038:
  if (iVar4 != 0) {
    *param_1 = iVar4;
    FUN_ffffff8008681820(&DAT_ffffff8008a404e8);
    if ((_DAT_ffffff8008accfe0 != 0) && (((uint)*(undefined8 *)(param_1 + 0x10) >> 9 & 1) == 0)) {
      for (piVar8 = *(int **)(param_1 + 2); piVar9 != piVar8; piVar8 = *(int **)piVar8) {
        iVar4 = FUN_ffffff800831c7c8(piVar8 + -8);
        if (iVar4 == -0x13) {
          FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
          local_4 = -0x13;
          goto LAB_ffffff800831dedc;
        }
      }
    }
    piVar5 = param_1 + 6;
    *(undefined8 **)(param_1 + 6) = &DAT_ffffff8008a404d8;
    *(int **)(param_1 + 8) = DAT_ffffff8008a404e0;
    *(int **)DAT_ffffff8008a404e0 = piVar5;
    DAT_ffffff8008a404e0 = piVar5;
    if (((uint)*(undefined8 *)(param_1 + 0x10) >> 9 & 1) != 0) {
      param_1[1] = param_1[1] + 1;
    }
    FUN_ffffff800831cfc8();
    FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
    return 0;
  }
LAB_ffffff800831dfc8:
  local_4 = -0x13;
  FUN_ffffff8008371618
            (*(undefined8 *)(param_1 + 0x18),s__s__device_has_no_channels__ffffff80087b12a8,
             s_dma_async_device_register_ffffff80086ddc28);
LAB_ffffff800831dedc:
  if (*piVar5 != 0) {
    for (piVar5 = *(int **)(param_1 + 2); piVar9 != piVar5; piVar5 = *(int **)piVar5) {
      if (*(long *)(piVar5 + 4) != 0) {
        FUN_ffffff8008681820(&DAT_ffffff8008a404e8);
        **(undefined8 **)(piVar5 + -2) = 0;
        FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
        FUN_ffffff8008370d60(*(long *)(piVar5 + -2) + 8);
        FUN_ffffff8008125298(*(undefined8 *)(piVar5 + 4));
      }
    }
    return local_4;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a404e8);
  FUN_ffffff8008272408(0xffffff8008accfe8,param_1[0x17]);
  FUN_ffffff8008681908(&DAT_ffffff8008a404e8);
LAB_ffffff800831df9c:
  FUN_ffffff8008151e68(piVar5);
  return local_4;
}

