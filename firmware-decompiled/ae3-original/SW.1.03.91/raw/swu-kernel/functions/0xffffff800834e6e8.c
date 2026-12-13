// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800834e6e8
// address: 0xffffff800834e6e8
// body: available
// range: 0xffffff800834e6e8-0xffffff800834e823 inclusive
// range: 0xffffff800834e828-0xffffff800834e843 inclusive
// range: 0xffffff800834e848-0xffffff800834e8a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800834e6e8(long param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_2 + 0x1a0);
  if (param_1 != 0) {
    FUN_ffffff800826f480(1,param_1 + 0x1e0);
  }
  if ((*(ulong *)(param_2 + 0xf0) & 1) != 0) {
    FUN_ffffff800826f450(0,param_2 + 0xf0);
    if (((lVar7 == 0) || (lVar8 = *(long *)(lVar7 + 0xe0), lVar8 == 0)) ||
       ((int)*(short *)(lVar8 + 0x42) != *(int *)(lVar7 + 0x114))) {
      if (param_1 != 0) goto LAB_ffffff800834e874;
LAB_ffffff800834e87c:
      FUN_ffffff800834cd30(lVar7,0,6);
    }
    else {
      if (param_1 == 0) goto LAB_ffffff800834e87c;
      *(undefined4 *)(lVar8 + 0x44) = *(undefined4 *)(param_1 + 0x138);
LAB_ffffff800834e874:
      if ((*(uint *)(param_1 + 0x138) >> 10 & 1) != 0) goto LAB_ffffff800834e87c;
    }
    FUN_ffffff800834e690(param_2);
  }
  FUN_ffffff800826f450(1,param_2 + 0xf0);
  iVar6 = *(int *)(param_2 + 0x180);
  if (iVar6 != 0) {
    piVar1 = (int *)(param_2 + 0x180);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      if (*piVar1 != iVar6) goto LAB_ffffff800834e76c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    iVar5 = iVar6;
LAB_ffffff800834e76c:
    if (iVar6 != iVar5) {
      do {
        if (iVar5 == 0) goto LAB_ffffff800834e7b4;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar6 = *piVar1;
          if (*piVar1 != iVar5) goto LAB_ffffff800834e79c;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar6 = iVar5;
LAB_ffffff800834e79c:
        bVar3 = iVar6 != iVar5;
        iVar5 = iVar6;
      } while (bVar3);
    }
    if (*(long *)(param_2 + 0x1a0) != 0) {
      uVar4 = FUN_ffffff8008683c10();
      goto LAB_ffffff800834e7b8;
    }
  }
LAB_ffffff800834e7b4:
  uVar4 = 0;
LAB_ffffff800834e7b8:
  lVar8 = *(long *)(param_2 + 0x170);
  *(undefined8 *)(param_2 + 0x170) = 0;
  if (lVar7 != 0) {
    FUN_ffffff8008684008(lVar7,uVar4);
    piVar1 = (int *)(*(long *)(lVar7 + 0xa8) + 0x180);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar6 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      FUN_ffffff800806db08(*(long *)(lVar7 + 0xa8) + 0x188,3,1,0);
    }
  }
  if (lVar8 != 0) {
    FUN_ffffff8008107a28(lVar8,0);
  }
  return;
}

