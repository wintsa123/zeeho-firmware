// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008350828
// address: 0xffffff8008350828
// body: available
// range: 0xffffff8008350828-0xffffff80083508bb inclusive
// range: 0xffffff80083508c0-0xffffff80083509b3 inclusive
// range: 0xffffff80083509b8-0xffffff80083509f3 inclusive
// range: 0xffffff80083509f8-0xffffff8008350a1b inclusive
// range: 0xffffff8008350a20-0xffffff8008350a33 inclusive
// range: 0xffffff8008350a38-0xffffff8008350a6b inclusive
// range: 0xffffff8008350a70-0xffffff8008350ae7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008350828(long param_1,long param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  code *pcVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_2 + 0x1a0);
  if (*(int *)(lVar9 + 0x104) != 0) {
    if (*(int *)(param_2 + 0x168) != 0) {
      if ((lVar9 != 0) &&
         (pcVar8 = *(code **)(*(long *)(lVar9 + 0x108) + 0x80), pcVar8 != (code *)0x0)) {
        (*pcVar8)(lVar9,0);
      }
      *(undefined4 *)(param_2 + 0x168) = 0;
    }
    lVar5 = FUN_ffffff80081099b0(0x24000c0);
    if (lVar5 == 0) {
      iVar4 = -0xc;
      goto LAB_ffffff80083509d0;
    }
    iVar4 = *(int *)(param_2 + 0x180);
    if (iVar4 == 0) {
LAB_ffffff80083508fc:
      uVar6 = 0;
    }
    else {
      piVar1 = (int *)(param_2 + 0x180);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        if (*piVar1 != iVar4) goto LAB_ffffff80083508b0;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar4 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar4;
LAB_ffffff80083508b0:
      if (iVar4 != iVar7) {
        do {
          if (iVar7 == 0) goto LAB_ffffff80083508fc;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar4 = *piVar1;
            if (*piVar1 != iVar7) goto LAB_ffffff80083508e4;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = iVar7 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar4 = iVar7;
LAB_ffffff80083508e4:
          bVar2 = iVar4 != iVar7;
          iVar7 = iVar4;
        } while (bVar2);
      }
      if (*(long *)(param_2 + 0x1a0) == 0) goto LAB_ffffff80083508fc;
      uVar6 = FUN_ffffff8008683c10();
    }
    if (*(long *)(param_2 + 0x170) == 0) {
      *(long *)(param_2 + 0x170) = lVar5;
      *(undefined4 *)(param_2 + 0x178) = 0;
      *(undefined4 *)(param_2 + 0x17c) = 0;
      if (lVar9 != 0) {
        FUN_ffffff8008684008(lVar9,uVar6);
        piVar1 = (int *)(*(long *)(lVar9 + 0xa8) + 0x180);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar4 + -1 == 0) {
          FUN_ffffff800806db08(*(long *)(lVar9 + 0xa8) + 0x188,3,1,0);
        }
      }
    }
    else {
      if (lVar9 != 0) {
        FUN_ffffff8008684008(lVar9,uVar6);
        piVar1 = (int *)(*(long *)(lVar9 + 0xa8) + 0x180);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar4 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar4 + -1 == 0) {
          FUN_ffffff800806db08(*(long *)(lVar9 + 0xa8) + 0x188,3,1,0);
        }
      }
      FUN_ffffff8008107a28(lVar5,0);
    }
    iVar4 = (**(code **)(*(long *)(lVar9 + 0x108) + 0x58))(lVar9);
    if (iVar4 == 0) {
      lVar5 = *(long *)(lVar9 + 0xe0);
      if (((lVar5 != 0) && ((int)*(short *)(lVar5 + 0x42) == *(int *)(lVar9 + 0x114))) &&
         (*(int *)(lVar5 + 0x44) != 0)) {
        *(int *)(param_1 + 0x138) = *(int *)(lVar5 + 0x44);
        *(undefined4 *)(*(long *)(lVar9 + 0xe0) + 0x44) = 0;
      }
      FUN_ffffff8008350130(param_1,*(undefined8 *)(param_2 + 0x1a0),0);
      if ((param_3 != 0) && ((*(uint *)(param_1 + 0x138) & 0x100f) != 0)) {
        FUN_ffffff800834cd30(lVar9,6,0);
      }
      return 0;
    }
    cVar3 = FUN_ffffff800802b418(0x15);
    if (cVar3 == '\0') goto LAB_ffffff80083509d0;
  }
  iVar4 = 1;
LAB_ffffff80083509d0:
  FUN_ffffff800826f480(1,param_1 + 0x1e0);
  return iVar4;
}

