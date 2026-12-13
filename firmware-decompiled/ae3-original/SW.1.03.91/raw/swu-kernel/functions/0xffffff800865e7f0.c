// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800865e7f0
// address: 0xffffff800865e7f0
// body: available
// range: 0xffffff800865e7f0-0xffffff800865ea1b inclusive
// range: 0xffffff800865ea20-0xffffff800865ea2b inclusive
// range: 0xffffff800865ea30-0xffffff800865ea33 inclusive
// range: 0xffffff800865ea38-0xffffff800865ea3b inclusive
// range: 0xffffff800865ea68-0xffffff800865ea6b inclusive
// range: 0xffffff800865ea70-0xffffff800865ea73 inclusive
// range: 0xffffff800865ea78-0xffffff800865ea97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800865e7f0
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,int param_7,undefined8 param_8,
               undefined8 *param_9)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_1 + 0x300);
  if ((int)plVar7[1] != 2 && (int)plVar7[1] != 8) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865ea3c);
    (*pcVar4)();
  }
  if (*plVar7 == 0) {
LAB_ffffff800865ea30:
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865ea34);
    (*pcVar4)();
  }
  FUN_ffffff8008658fa0
            (*plVar7 + -0x2a0,param_1,param_2,param_3,param_4,param_5,param_6,param_7,0x24000c0);
  if (param_9 == (undefined8 *)0x0 && param_7 == 0) {
    lVar5 = *plVar7;
    if (lVar5 == 0) goto LAB_ffffff800865ea30;
    if ((*(long *)(*(long *)(lVar5 + -0x2a0) + 0x150) == 0) && (DAT_ffffff8008a8b6e2 == '\0')) {
      DAT_ffffff8008a8b6e2 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865ea98);
      (*pcVar4)();
    }
    param_9 = (undefined8 *)
              FUN_ffffff8008638fd8
                        (lVar5,0,param_2,(long)plVar7 + 0x7a,*(undefined1 *)((long)plVar7 + 0x9a),
                         (int)plVar7[0x16],2);
    if (param_9 != (undefined8 *)0x0) {
      piVar6 = (int *)(param_9 + -3);
      Hint_Prefetch(piVar6,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = *piVar6 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
  if (plVar7[0x1a] != 0) {
    piVar6 = (int *)(plVar7[0x1a] + 0x50);
    Hint_Prefetch(piVar6,2,0,1);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar1 + -1 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865ea6c);
      (*pcVar4)();
    }
    FUN_ffffff80086394d8(*plVar7,plVar7[0x1a] + 0x68);
    plVar7[0x1a] = 0;
  }
  if (param_7 == 0) {
    if (param_9 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865ea1c);
      (*pcVar4)();
    }
    plVar7[0x1a] = (long)(param_9 + -0xd);
    if ((*(uint *)(*plVar7 + 0x34) >> 0x18 & 1) == 0) {
      FUN_ffffff8008634168(plVar7);
    }
    FUN_ffffff8008086b80();
    lVar5 = FUN_ffffff8008632ce8(param_9,7);
    if (lVar5 == 0) {
      FUN_ffffff8008086d88();
    }
    else {
      lVar5 = FUN_ffffff800811e8e0(lVar5,(ulong)*(byte *)(lVar5 + 1) + 2,0x2080020);
      FUN_ffffff8008086d88();
      if (lVar5 != 0) {
        FUN_ffffff8008637e48(*plVar7,*(undefined4 *)*param_9,lVar5 + 2,*(undefined1 *)(lVar5 + 1));
        FUN_ffffff8008151e68(lVar5);
      }
    }
    return;
  }
  FUN_ffffff80081276e8(plVar7[0x15]);
  *(undefined1 *)((long)plVar7 + 0x9a) = 0;
  plVar7[0x15] = 0;
  if (param_9 != (undefined8 *)0x0) {
    piVar6 = (int *)(param_9 + -3);
    Hint_Prefetch(piVar6,2,0,1);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar1 + -1 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865ea74);
      (*pcVar4)();
    }
    FUN_ffffff80086394d8(*plVar7,param_9);
  }
  FUN_ffffff800865e1d8(plVar7 + 0x14);
  return;
}

