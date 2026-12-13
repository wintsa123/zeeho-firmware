// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008204380
// address: 0xffffff8008204380
// body: available
// range: 0xffffff8008204380-0xffffff8008204493 inclusive
// range: 0xffffff8008204498-0xffffff80082046fb inclusive
// range: 0xffffff8008204700-0xffffff800820484f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008204380(long param_1,long *param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  
  FUN_ffffff8008014090();
  if ((int)param_2[4] != 0) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_tnc_delete_ffffff80086b9838,0x95d,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((param_3 < 0) || (*(int *)(param_1 + 0x970) <= param_3)) {
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_tnc_delete_ffffff80086b9838,0x95e,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
  }
  lVar11 = (long)param_3;
  if (param_2[(lVar11 + 2) * 4 + 1] != 0) {
    FUN_ffffff8008151e68();
    param_2[(lVar11 + 2) * 4 + 1] = 0;
  }
  uVar5 = FUN_ffffff8008217418
                    (param_1,(int)param_2[lVar11 * 4 + 10],0x80000001,(int)param_2[lVar11 * 4 + 0xb]
                     ,0,0);
  if (uVar5 != 0) {
    FUN_ffffff8008221628(param_1,param_2);
    return (ulong)uVar5;
  }
  iVar6 = *(int *)((long)param_2 + 0x24) + -1;
  if (param_3 < iVar6) {
    do {
      param_3 = param_3 + 1;
      lVar9 = lVar11 + 2;
      lVar11 = (long)param_3;
      plVar1 = param_2 + lVar9 * 4;
      plVar12 = param_2 + (lVar11 + 2) * 4;
      lVar9 = plVar12[1];
      *plVar1 = *plVar12;
      plVar1[1] = lVar9;
      lVar9 = plVar12[3];
      plVar1[2] = plVar12[2];
      plVar1[3] = lVar9;
    } while (param_3 != iVar6);
  }
  *(int *)((long)param_2 + 0x24) = iVar6;
  if (iVar6 < 1) {
    plVar1 = (long *)(param_1 + 0x9b0);
    do {
      while( true ) {
        if (((uint)param_2[2] >> 2 & 1) == 0) {
          uVar8 = param_2[2];
        }
        else {
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_tnc_delete_ffffff80086b9838,0x978,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
          uVar8 = param_2[2];
        }
        if ((uVar8 & 1) == 0) {
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_tnc_delete_ffffff80086b9838,0x979,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
        }
        uVar5 = *(uint *)(param_2 + 5);
        uVar8 = (ulong)uVar5;
        plVar12 = (long *)*param_2;
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = *plVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        uVar7 = FUN_ffffff8008204300(param_1,param_2);
        if ((int)uVar7 != 0) goto LAB_ffffff8008204794;
        if (param_2[1] != 0) break;
        FUN_ffffff8008151e68(param_2);
        iVar6 = *(int *)((long)plVar12 + 0x24);
        param_2 = plVar12;
        if (iVar6 != 1) goto LAB_ffffff8008204588;
      }
      plVar10 = (long *)(param_1 + 0x9b8);
      param_2[2] = param_2[2] | 4;
      Hint_Prefetch(plVar10,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar4) {
          *plVar10 = *plVar10 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      Hint_Prefetch(0xffffff8008abc508,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008abc508,0x10);
        if (bVar4) {
          cVar3 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008abc508 = _DAT_ffffff8008abc508 + 1;
        }
      } while (cVar3 != '\0');
      iVar6 = *(int *)((long)plVar12 + 0x24);
      param_2 = plVar12;
    } while (iVar6 == 1);
LAB_ffffff8008204588:
    iVar6 = iVar6 + -1;
    *(int *)((long)plVar12 + 0x24) = iVar6;
    if ((int)plVar12[4] == 0) {
      lVar11 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_tnc_delete_ffffff80086b9838,0x98f,
                 *(undefined4 *)(lVar11 + 0x408));
      FUN_ffffff8008271810();
      iVar6 = *(int *)((long)plVar12 + 0x24);
    }
    uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
    if ((int)uVar5 < iVar6) {
      do {
        uVar5 = uVar5 + 1;
        plVar10 = plVar12 + ((long)(int)uVar5 + 2) * 4;
        lVar11 = plVar10[1];
        *(long *)((long)plVar12 + uVar7 + 0x40) = *plVar10;
        *(long *)((long)plVar12 + uVar7 + 0x48) = lVar11;
        lVar11 = plVar10[3];
        lVar9 = *(long *)((long)plVar12 + uVar7 + 0x48);
        *(long *)((long)plVar12 + uVar7 + 0x50) = plVar10[2];
        *(long *)((long)plVar12 + uVar7 + 0x58) = lVar11;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0x28) = (int)uVar8;
          iVar6 = *(int *)((long)plVar12 + 0x24);
        }
        uVar8 = (ulong)uVar5;
        uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5;
      } while ((int)uVar5 < iVar6);
    }
    if (*plVar12 == 0) {
      while( true ) {
        if (iVar6 != 1) {
          return 0;
        }
        if ((int)plVar12[4] == 0) {
          return 0;
        }
        uVar7 = plVar12[9];
        if (uVar7 == 0) {
          uVar7 = FUN_ffffff800821d358(param_1,plVar12 + 8,plVar12,0);
        }
        if (0xfffffffffffff000 < uVar7) break;
        plVar10 = (long *)FUN_ffffff8008202730(param_1,plVar12 + 8);
        if ((long *)0xfffffffffffff000 < plVar10) {
          return (ulong)plVar10 & 0xffffffff;
        }
        *plVar10 = 0;
        *(undefined4 *)(plVar10 + 5) = 0;
        if ((*(int *)(param_1 + 0x428) != 0) &&
           (uVar7 = FUN_ffffff8008201d98
                              (param_1,*(undefined4 *)(param_1 + 0x420),
                               *(undefined4 *)(param_1 + 0x424)), (int)uVar7 != 0)) break;
        *(int *)(param_1 + 0x420) = (int)plVar12[10];
        *(undefined4 *)(param_1 + 0x424) = *(undefined4 *)((long)plVar12 + 0x54);
        lVar11 = plVar12[0xb];
        *(long **)(param_1 + 0x418) = plVar10;
        *(int *)(param_1 + 0x428) = (int)lVar11;
        if (((uint)plVar12[2] >> 2 & 1) != 0) {
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_tnc_delete_ffffff80086b9838,0x9b0,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
        }
        if ((plVar12[2] & 1U) == 0) {
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_tnc_delete_ffffff80086b9838,0x9b1,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
        }
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = *plVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (plVar12[1] == 0) {
          FUN_ffffff8008151e68(plVar12);
        }
        else {
          plVar2 = (long *)(param_1 + 0x9b8);
          plVar12[2] = plVar12[2] | 4;
          Hint_Prefetch(plVar2,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar4) {
              *plVar2 = *plVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          Hint_Prefetch(0xffffff8008abc508,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008abc508,0x10);
            if (bVar4) {
              cVar3 = ExclusiveMonitorsStatus();
              _DAT_ffffff8008abc508 = _DAT_ffffff8008abc508 + 1;
            }
          } while (cVar3 != '\0');
        }
        iVar6 = *(int *)((long)plVar10 + 0x24);
        plVar12 = plVar10;
      }
LAB_ffffff8008204794:
      return uVar7 & 0xffffffff;
    }
  }
  return 0;
}

