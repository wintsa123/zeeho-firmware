// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800834fec8
// address: 0xffffff800834fec8
// body: available
// range: 0xffffff800834fec8-0xffffff800834ff43 inclusive
// range: 0xffffff800834ff48-0xffffff800834ffb3 inclusive
// range: 0xffffff800834ffb8-0xffffff80083500b3 inclusive
// range: 0xffffff80083500b8-0xffffff8008350123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800834fec8(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x288);
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008350124);
    (*pcVar5)();
  }
  iVar10 = *(int *)(lVar9 + 0x180);
  if (iVar10 != 0) {
    piVar1 = (int *)(lVar9 + 0x180);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar8 = *piVar1;
      if (*piVar1 != iVar10) goto LAB_ffffff800834ff38;
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar10 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar8 = iVar10;
LAB_ffffff800834ff38:
    if (iVar10 != iVar8) {
      do {
        if (iVar8 == 0) goto LAB_ffffff800834ff84;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          if (*piVar1 != iVar8) goto LAB_ffffff800834ff6c;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar8 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar10 = iVar8;
LAB_ffffff800834ff6c:
        bVar6 = iVar10 != iVar8;
        iVar8 = iVar10;
      } while (bVar6);
    }
    lVar11 = *(long *)(lVar9 + 0x1a0);
    if (lVar11 != 0) {
      uVar7 = FUN_ffffff8008683c10(lVar11);
      if (*(long *)(lVar9 + 0x170) == 0) {
        FUN_ffffff8008684008(lVar11,uVar7);
        piVar1 = (int *)(*(long *)(lVar11 + 0xa8) + 0x180);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar10 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar10 + -1 == 0) {
          FUN_ffffff800806db08(*(long *)(lVar11 + 0xa8) + 0x188,3,1,0);
          return 0;
        }
        return 0;
      }
      iVar10 = 0;
      uVar3 = *(uint *)(lVar9 + 0x178);
      while( true ) {
        iVar8 = -uVar3 + 0xfff;
        uVar2 = iVar8 + *(int *)(lVar9 + 0x17c) & 0xfff;
        if (iVar8 < (int)uVar2) {
          uVar2 = -uVar3 + 0x1000;
        }
        if ((int)param_3 < (int)uVar2) {
          uVar2 = param_3;
        }
        param_3 = param_3 - uVar2;
        if ((int)uVar2 < 1) break;
        iVar10 = iVar10 + uVar2;
        FUN_ffffff8008270300(*(long *)(lVar9 + 0x170) + (long)(int)uVar3,param_2);
        uVar3 = uVar2 + *(int *)(lVar9 + 0x178) & 0xfff;
        *(uint *)(lVar9 + 0x178) = uVar3;
        param_2 = param_2 + (int)uVar2;
      }
      FUN_ffffff800834fcd8(*(undefined8 *)(param_1 + 0x288));
      FUN_ffffff8008684008(lVar11,uVar7);
      piVar1 = (int *)(*(long *)(lVar11 + 0xa8) + 0x180);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar8 = *piVar1;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar8 + -1 == 0) {
        FUN_ffffff800806db08(*(long *)(lVar11 + 0xa8) + 0x188,3,1,0);
        return iVar10;
      }
      return iVar10;
    }
  }
LAB_ffffff800834ff84:
  if (*(long *)(lVar9 + 0x170) == 0) {
    return 0;
  }
  FUN_ffffff800834fcd8(*(undefined8 *)(param_1 + 0x288));
  return 0;
}

