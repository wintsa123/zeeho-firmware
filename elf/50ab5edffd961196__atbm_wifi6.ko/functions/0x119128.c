// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00119128
// address: 0x119128
// body: available
// range: 0x119128-0x1194af inclusive
// range: 0x1194bc-0x119517 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00119128(long param_1,long param_2,long param_3,long param_4,int param_5,long *param_6,
                long param_7)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  
  _mcount();
  if ((*(char *)(param_1 + 0x283) != '\0') ||
     (((*(char *)(param_1 + 0x281) != '\0' && (*(char *)(param_1 + 0x282) == '\0')) ||
      (*(int *)(param_1 + 0xb68) != 0)))) {
    printk(&DAT_002b7e98);
    printk(&DAT_002b8068,atbm_log);
    return -0x10;
  }
  plVar7 = (long *)atbm_mem_zalloc(0xe8,0x24000c0);
  if (plVar7 == (long *)0x0) {
    return -0xc;
  }
  plVar7[5] = (long)(plVar7 + 5);
  plVar7[4] = 0xfffffffe0;
  plVar7[0x1a] = param_2;
  plVar7[0x10] = param_3;
  plVar7[0x11] = param_4;
  *(int *)(plVar7 + 0x15) = param_5;
  *(int *)((long)plVar7 + 0xac) = param_5;
  plVar7[0x16] = param_7;
  plVar7[0x18] = param_7;
  plVar7[6] = (long)(plVar7 + 5);
  plVar7[7] = (long)ieee80211_sw_roc_work;
  init_timer_key(plVar7 + 8,0x200000,0,0);
  plVar7[2] = (long)(plVar7 + 2);
  plVar7[3] = (long)(plVar7 + 2);
  plVar7[0xb] = (long)&delayed_work_timer_fn;
  plVar7[0xc] = (long)(plVar7 + 4);
  if (param_7 == 0) {
    lVar9 = *(long *)(param_1 + 0x14b8) + 1;
    *(long *)(param_1 + 0x14b8) = lVar9;
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1194b0);
      (*pcVar4)();
    }
    plVar7[0x17] = lVar9;
    *param_6 = lVar9;
  }
  else {
    *param_6 = param_7;
  }
  iVar6 = ieee80211_csa_busy(param_1);
  if (iVar6 == 0) {
    plVar12 = (long *)(param_1 + 0x1458);
    iVar6 = ieee80211_work_busy(param_1);
    if ((plVar12 == *(long **)(param_1 + 0x1458)) && (*(long *)(param_1 + 0xe88) == 0 && iVar6 == 0)
       ) {
      if (*(long *)(*(long *)(param_1 + 0x100) + 0x168) == 0) {
        ieee80211_queue_delayed_work(param_1,plVar7 + 4,0);
      }
      else {
        if (param_5 == 0) {
          param_5 = 100;
        }
        if (*(long *)(param_1 + 0xf28) != 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1194e4);
          (*pcVar4)();
        }
        if (*(long *)(param_1 + 0xf30) != 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1194e0);
          (*pcVar4)();
        }
        *(long *)(param_1 + 0x14c0) = param_4;
        __ieee80211_recalc_idle(param_1,100);
        plVar11 = plVar7 + 0x18;
        if (param_7 == 0) {
          plVar11 = plVar7 + 0x17;
        }
        iVar6 = (**(code **)(*(long *)(param_1 + 0x100) + 0x168))
                          (param_1,param_3 + 0xc70,param_4,0,param_5,*plVar11);
        if (iVar6 != 0) {
          *(undefined8 *)(param_1 + 0x14c0) = 0;
          __ieee80211_recalc_idle(param_1);
          atbm_mem_free(plVar7);
          return iVar6;
        }
        *(long *)(param_1 + 0x14c0) = param_4;
        *(undefined1 *)(plVar7 + 0x12) = 1;
      }
      goto LAB_00119348;
    }
    plVar11 = *(long **)(param_1 + 0x1458);
    bVar5 = plVar12 != plVar11;
    plVar12 = plVar11;
    if (bVar5) goto LAB_00119240;
  }
  else {
    plVar12 = *(long **)(param_1 + 0x1458);
    iVar6 = 0;
    plVar11 = plVar12;
    if (plVar12 == (long *)(param_1 + 0x1458)) goto LAB_00119348;
LAB_00119240:
    do {
      lVar9 = _jiffies;
      plVar12 = (long *)(param_1 + 0x1458);
      if ((param_4 == plVar11[0x11]) && (param_3 == plVar11[0x10])) {
        if ((char)plVar11[0x12] == '\0') {
          puVar10 = (undefined8 *)plVar11[3];
          plVar11[3] = (long)plVar7;
          *plVar7 = (long)(plVar11 + 2);
          plVar7[1] = (long)puVar10;
          *puVar10 = plVar7;
          uVar2 = *(uint *)(plVar11 + 0x15);
          if (*(uint *)(plVar11 + 0x15) < *(uint *)(plVar7 + 0x15)) {
            uVar2 = *(uint *)(plVar7 + 0x15);
          }
          *(uint *)(plVar11 + 0x15) = uVar2;
        }
        else {
          if (*(long *)(*(long *)(param_1 + 0x100) + 0x168) == 0) break;
          lVar1 = _jiffies + 2;
          if (*(char *)((long)plVar11 + 0x92) != '\0') {
            lVar3 = plVar11[0x13];
            lVar8 = __msecs_to_jiffies((int)plVar11[0x15] + (int)plVar11[0x14]);
            if (-1 < lVar1 - (lVar3 + lVar8)) break;
            ieee80211_handle_roc_started(plVar7);
            lVar3 = plVar7[0x15];
            lVar1 = plVar11[0x13];
            lVar8 = __msecs_to_jiffies((int)plVar11[0x15] + (int)plVar11[0x14]);
            iVar6 = jiffies_to_msecs((lVar1 - lVar9) + lVar8);
            if (0 < (int)lVar3 - iVar6) {
              lVar9 = *plVar11;
              *(long **)(lVar9 + 8) = plVar7;
              *plVar7 = lVar9;
              plVar7[1] = (long)plVar11;
              *plVar11 = (long)plVar7;
              return 0;
            }
          }
          puVar10 = (undefined8 *)plVar11[3];
          plVar11[3] = (long)plVar7;
          *plVar7 = (long)(plVar11 + 2);
          plVar7[1] = (long)puVar10;
          *puVar10 = plVar7;
        }
        return 0;
      }
      plVar11 = (long *)*plVar11;
      bVar5 = plVar12 != plVar11;
      plVar12 = plVar11;
    } while (bVar5);
  }
  if (iVar6 != 0) {
    if (((plVar12 == *(long **)(param_1 + 0x1458)) && (*(long *)(param_1 + 0xf28) == 0)) &&
       (*(long *)(param_1 + 0xf30) == 0)) {
      *(long **)(param_1 + 0xf28) = plVar7;
      *(long *)(param_1 + 0xf30) = param_3;
      plVar7[0x1c] = _jiffies;
      return 0;
    }
    atbm_mem_free(plVar7);
    return -0x10;
  }
LAB_00119348:
  puVar10 = *(undefined8 **)(param_1 + 0x1460);
  *(long **)(param_1 + 0x1460) = plVar7;
  *plVar7 = (long)plVar12;
  plVar7[1] = (long)puVar10;
  *puVar10 = plVar7;
  return 0;
}

