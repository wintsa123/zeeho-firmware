// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083834e8
// address: 0xffffff80083834e8
// body: available
// range: 0xffffff80083834e8-0xffffff8008383563 inclusive
// range: 0xffffff8008383568-0xffffff800838378f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083834e8(long *param_1,uint param_2)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  byte bVar13;
  
  FUN_ffffff8008014090();
  lVar12 = *param_1;
  if ((param_2 & 0xfffffffd) != 0) {
    return 0xffffffea;
  }
  plVar1 = param_1 + 0x16;
  uVar5 = FUN_ffffff8008683c10(plVar1);
  if ((*(int *)((long)param_1 + 0x184) == 0) && ((*(byte *)(param_1 + 0x2f) & 7) == 0)) {
    uVar11 = 0xfffffff5;
LAB_ffffff8008383540:
    FUN_ffffff8008684008(plVar1,uVar5);
    return uVar11;
  }
  if (param_2 == *(uint *)(param_1 + 0x30)) {
LAB_ffffff8008383604:
    lVar6 = DAT_ffffff80089b6a80;
    lVar8 = param_1[0x35];
    param_1[0x35] = DAT_ffffff80089b6a80;
    if ((*(byte *)(param_1 + 0x2f) & 7) != 0) {
      *(uint *)(param_1 + 0x30) = param_2;
      *(undefined4 *)((long)param_1 + 0x184) = 0;
      FUN_ffffff8008684008(plVar1,uVar5);
      return 0;
    }
    lVar6 = lVar6 - lVar8;
    bVar13 = 0;
  }
  else {
    if (param_2 != 2) {
      if (lVar12 != 0) {
        lVar6 = lVar12 + 0xb0;
        FUN_ffffff8008683b40(lVar6);
        if ((((*(byte *)(lVar12 + 0x178) & 7) == 0) && ((*(byte *)(lVar12 + 0x179) & 1) == 0)) &&
           (*(int *)(lVar12 + 0x180) != 0)) {
          lVar8 = param_1[10];
          if (lVar8 == 0) {
            lVar8 = param_1[2];
          }
          lVar9 = *(long *)(lVar12 + 0x50);
          if (lVar9 == 0) {
            lVar9 = *(long *)(lVar12 + 0x10);
          }
          uVar11 = 0xfffffff0;
          FUN_ffffff8008371618
                    (param_1,s_runtime_PM_trying_to_activate_ch_ffffff80087b93f0,lVar8,lVar9);
          FUN_ffffff8008683fb8(lVar6);
          goto LAB_ffffff8008383540;
        }
        if ((int)param_1[0x30] == 2) {
          piVar2 = (int *)(lVar12 + 0x174);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        FUN_ffffff8008683fb8(lVar6);
      }
      goto LAB_ffffff8008383604;
    }
    if (lVar12 == 0) goto LAB_ffffff8008383604;
    iVar10 = *(int *)(lVar12 + 0x174);
    if (iVar10 != 0) {
      piVar2 = (int *)(lVar12 + 0x174);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar7 = *piVar2;
        if (*piVar2 != iVar10) goto LAB_ffffff80083836ec;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar10 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar7 = iVar10;
LAB_ffffff80083836ec:
      if (iVar7 != iVar10) {
        do {
          if (iVar7 == 0) break;
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar10 = *piVar2;
            if (*piVar2 != iVar7) goto LAB_ffffff800838371c;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar10 = iVar7;
LAB_ffffff800838371c:
          bVar4 = iVar7 != iVar10;
          iVar7 = iVar10;
        } while (bVar4);
      }
    }
    lVar6 = DAT_ffffff80089b6a80;
    lVar8 = param_1[0x35];
    bVar13 = *(byte *)(lVar12 + 0x179) & 1 ^ 1;
    param_1[0x35] = DAT_ffffff80089b6a80;
    if ((*(byte *)(param_1 + 0x2f) & 7) != 0) goto LAB_ffffff8008383640;
    lVar6 = lVar6 - lVar8;
  }
  if ((int)param_1[0x30] == 2) {
    param_1[0x34] = param_1[0x34] + lVar6;
  }
  else {
    param_1[0x33] = param_1[0x33] + lVar6;
  }
LAB_ffffff8008383640:
  *(uint *)(param_1 + 0x30) = param_2;
  *(undefined4 *)((long)param_1 + 0x184) = 0;
  FUN_ffffff8008684008(plVar1,uVar5);
  if (bVar13 == 0) {
    return 0;
  }
  FUN_ffffff80083829f0(lVar12,1);
  return 0;
}

