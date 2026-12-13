// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084666c0
// address: 0xffffff80084666c0
// body: available
// range: 0xffffff80084666c0-0xffffff80084667f3 inclusive
// range: 0xffffff80084667f8-0xffffff8008466817 inclusive
// range: 0xffffff800846681c-0xffffff800846682b inclusive
// range: 0xffffff8008466830-0xffffff800846695b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084666c0(long param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x58) != 0) {
    return -0x10;
  }
  lVar10 = *(long *)(param_1 + 0x50);
  plVar6 = (long *)(**(code **)(lVar10 + 0xa0))();
  if (plVar6 == (long *)0x0) {
    return -0xc;
  }
  *plVar6 = param_1;
  FUN_ffffff8008071340(plVar6 + 1,s__policy_dbs_>timer_mutex_ffffff80087d9600,0xffffff8008ad4a70);
  *(undefined4 *)(plVar6 + 8) = 0;
  plVar6[0xd] = (long)(plVar6 + 0xd);
  plVar6[9] = 0;
  plVar6[0xb] = (long)FUN_ffffff8008466150;
  plVar6[0xc] = 0xfffffffe0;
  plVar6[0xe] = (long)(plVar6 + 0xd);
  iVar4 = -1;
  plVar6[0xf] = (long)FUN_ffffff8008465e60;
  while( true ) {
    iVar4 = FUN_ffffff80082858d0(param_1 + 8,4,(long)(iVar4 + 1));
    if (DAT_ffffff80089bda00 <= iVar4) break;
    *(long **)(&DAT_ffffff80089825d0 + (&DAT_ffffff80089be8c8)[iVar4]) = plVar6;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a65440);
  lVar9 = *(long *)(lVar10 + 0x90);
  if (lVar9 == 0) {
    lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa0);
    if (lVar9 == 0) {
      iVar4 = -0xc;
    }
    else {
      FUN_ffffff8008466ab0(lVar9,plVar6 + 0x11);
      iVar4 = (**(code **)(lVar10 + 0xb0))(lVar9);
      if (iVar4 == 0) {
        uVar8 = *(uint *)(param_1 + 0x30) / 1000;
        if (uVar8 == 0) {
          uVar5 = 1000;
          uVar8 = 0x14;
        }
        else {
          uVar5 = uVar8 * 1000;
          uVar8 = uVar8 * 0x14;
        }
        uVar1 = *(uint *)(lVar9 + 0x88);
        if (*(uint *)(lVar9 + 0x88) < uVar8) {
          uVar1 = uVar8;
        }
        *(uint *)(lVar9 + 0x88) = uVar1;
        if (uVar1 < uVar5) {
          uVar1 = uVar5;
        }
        *(uint *)(lVar9 + 0x90) = uVar1;
        cVar3 = FUN_ffffff800845b4d0();
        if (cVar3 == '\0') {
          *(long *)(lVar10 + 0x90) = lVar9;
        }
        plVar6[0x10] = lVar9;
        *(long **)(param_1 + 0x58) = plVar6;
        *(undefined **)(lVar10 + 0x70) = &DAT_ffffff80086fb4a0;
        uVar7 = FUN_ffffff800845b528(param_1);
        iVar4 = FUN_ffffff8008274b68
                          (lVar9,lVar10 + 0x68,uVar7,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                           lVar10);
        if (iVar4 == 0) goto LAB_ffffff80084667d0;
        FUN_ffffff80080fcfec(&DAT_ffffff80087d9620,iVar4);
        *(undefined8 *)(param_1 + 0x58) = 0;
        cVar3 = FUN_ffffff800845b4d0();
        if (cVar3 == '\0') {
          *(undefined8 *)(lVar10 + 0x90) = 0;
        }
        (**(code **)(lVar10 + 0xb8))(lVar9);
        FUN_ffffff8008151e68(lVar9);
      }
    }
    FUN_ffffff8008466590(plVar6,lVar10 + 0xa8);
  }
  else {
    cVar3 = FUN_ffffff800845b4d0();
    if (cVar3 != '\0') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008466818);
      (*pcVar2)();
    }
    plVar6[0x10] = lVar9;
    *(long **)(param_1 + 0x58) = plVar6;
    iVar4 = 0;
    FUN_ffffff8008466a48(lVar9,plVar6 + 0x11);
  }
LAB_ffffff80084667d0:
  FUN_ffffff8008681908(&DAT_ffffff8008a65440);
  return iVar4;
}

