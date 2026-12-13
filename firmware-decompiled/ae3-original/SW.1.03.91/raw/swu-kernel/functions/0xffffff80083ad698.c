// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083ad698
// address: 0xffffff80083ad698
// body: available
// range: 0xffffff80083ad698-0xffffff80083ad8cb inclusive
// range: 0xffffff80083ad8d0-0xffffff80083ad93b inclusive
// range: 0xffffff80083ad940-0xffffff80083ad97b inclusive
// range: 0xffffff80083ad980-0xffffff80083ad98b inclusive
// range: 0xffffff80083ad990-0xffffff80083ad9bb inclusive
// range: 0xffffff80083ad9c0-0xffffff80083ada1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083ad698(long param_1,long param_2,long param_3)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  
  lVar1 = param_1 + 0x210;
  FUN_ffffff8008014090();
  pcVar10 = *(code **)(*(long *)(param_1 + 0xc0) + 0x20);
  if (pcVar10 == (code *)0x0) {
    uVar7 = *(undefined8 *)(*(long *)(param_1 + 0xc0) + 8);
  }
  else {
    uVar7 = (*pcVar10)(param_1);
  }
  FUN_ffffff8008371470
            (&DAT_ffffff8008782b68,lVar1,s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
             uVar7);
  if (*(int *)(param_1 + 0x184) == 0) {
    FUN_ffffff8008371470
              (&DAT_ffffff8008796c78,lVar1,s_can_queue___0_no_longer_supporte_ffffff80087bf560);
    return -0x16;
  }
  if ((*(byte *)(param_1 + 0x1b1) >> 2 & 1) == 0) {
    lVar8 = FUN_ffffff800824ec38
                      (*(int *)(param_1 + 0x184),*(undefined4 *)(*(long *)(param_1 + 0xc0) + 0x104))
    ;
    *(long *)(param_1 + 0xd0) = lVar8;
    if (lVar8 == 0) {
      return -0xc;
    }
  }
  else {
    iVar6 = FUN_ffffff80083b60e8(param_1);
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  iVar6 = FUN_ffffff80083acd60(param_1);
  if (iVar6 != 0) goto LAB_ffffff80083ad914;
  if (*(long *)(param_1 + 0x210) == 0) {
    if (param_2 == 0) {
      *(undefined **)(param_1 + 0x210) = &DAT_ffffff8008a49130;
    }
    else {
      *(long *)(param_1 + 0x210) = param_2;
    }
  }
  if (param_3 == 0) {
    param_3 = *(long *)(param_1 + 0x210);
  }
  *(long *)(param_1 + 0x788) = param_3;
  piVar2 = (int *)(param_1 + 0x380);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = *piVar2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  FUN_ffffff80083834e8(lVar1,0);
  FUN_ffffff8008381db0(lVar1);
  if ((*(byte *)(param_1 + 700) >> 2 & 1) == 0) {
    *(byte *)(param_1 + 700) = *(byte *)(param_1 + 700) | 2;
  }
  iVar6 = FUN_ffffff8008371e00(lVar1);
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_1 + 0x208);
    if ((iVar6 != 2) && ((iVar6 == 1 || (iVar6 == 5)))) {
      *(undefined4 *)(param_1 + 0x208) = 2;
    }
    FUN_ffffff8008370450(*(undefined8 *)(param_1 + 0x210));
    if ((*(byte *)(param_1 + 0x56c) >> 2 & 1) == 0) {
      *(byte *)(param_1 + 0x56c) = *(byte *)(param_1 + 0x56c) | 2;
    }
    iVar6 = FUN_ffffff8008371e00(param_1 + 0x4c0);
    if (iVar6 == 0) {
      FUN_ffffff8008370450(lVar1);
      lVar8 = *(long *)(param_1 + 200);
      if (*(int *)(lVar8 + 0x150) == 0) {
LAB_ffffff80083ad7fc:
        if ((*(byte *)(lVar8 + 0x154) & 1) == 0) {
LAB_ffffff80083ad990:
          iVar6 = FUN_ffffff80083bb618(param_1);
          if (iVar6 == 0) {
            FUN_ffffff80083bcd58(param_1);
            FUN_ffffff80083bee30(param_1);
            return 0;
          }
          if (*(long *)(param_1 + 0x1c8) != 0) {
            FUN_ffffff800803c370();
          }
        }
        else {
          FUN_ffffff800827cb48
                    (param_1 + 0x1b2,0x14,s_scsi_wq__d_ffffff80087bf588,
                     *(undefined4 *)(param_1 + 0x158));
          lVar8 = FUN_ffffff800803f7d8
                            (s__02i__02i___s____s_ffffff80087de168 + 0x10,0xe000a,1,0,0,
                             param_1 + 0x1b2);
          *(long *)(param_1 + 0x1c8) = lVar8;
          if (lVar8 != 0) goto LAB_ffffff80083ad990;
          iVar6 = -0x16;
        }
        FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x780));
      }
      else {
        lVar8 = FUN_ffffff8008150d68((long)*(int *)(lVar8 + 0x150),0x24080c0);
        *(long *)(param_1 + 0x780) = lVar8;
        if (lVar8 != 0) {
          lVar8 = *(long *)(param_1 + 200);
          goto LAB_ffffff80083ad7fc;
        }
        iVar6 = -0xc;
      }
      FUN_ffffff8008370b40(param_1 + 0x4c0);
    }
    FUN_ffffff8008370b40(lVar1);
  }
  if ((*(byte *)(param_1 + 700) >> 2 & 1) == 0) {
    *(byte *)(param_1 + 700) = *(byte *)(param_1 + 700) & 0xfd;
  }
  FUN_ffffff8008383300(lVar1,1);
  FUN_ffffff80083834e8(lVar1,2);
  iVar11 = *(int *)(param_1 + 0x380);
  if (iVar11 != 0) {
    piVar3 = (int *)(param_1 + 0x380);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      iVar9 = *piVar3;
      if (*piVar3 != iVar11) goto LAB_ffffff80083ad8c0;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar5) {
        *piVar3 = iVar11 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar9 = iVar11;
LAB_ffffff80083ad8c0:
    if (iVar9 != iVar11) {
      do {
        if (iVar9 == 0) break;
        Hint_Prefetch(piVar2,2,0,1);
        do {
          iVar11 = *piVar2;
          if (*piVar2 != iVar9) goto LAB_ffffff80083ad8f4;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar11 = iVar9;
LAB_ffffff80083ad8f4:
        bVar5 = iVar9 != iVar11;
        iVar9 = iVar11;
      } while (bVar5);
    }
  }
  FUN_ffffff80083acfb0(param_1);
LAB_ffffff80083ad914:
  if ((*(byte *)(param_1 + 0x1b1) >> 2 & 1) != 0) {
    FUN_ffffff80083b61b0(param_1);
  }
  return iVar6;
}

