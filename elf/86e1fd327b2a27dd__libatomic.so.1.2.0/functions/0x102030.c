// 功能：功能未能确认；可见对 DataMemoryBarrier、memcmp 的调用。
// rea decompile_all
// name: __atomic_compare_exchange
// address: 0x102030
// body: available
// range: 0x102030-0x10233f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6dcbe19b240d60ce25c32ab0655a13ae94b9b5cc4ecc8e37b791c0938c1803c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __atomic_compare_exchange(ulong param_1,long *param_2,long *param_3,long *param_4)

{
  long *__src;
  short sVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  void *__s1;
  long local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  if (param_1 == 4) {
    if (((ulong)param_2 & 3) == 0) {
      lVar11 = *param_3;
      lVar9 = *param_4;
      do {
        iVar7 = (int)*param_2;
        bVar5 = iVar7 == (int)lVar11;
        if (!bVar5) break;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar3) {
          *(int *)param_2 = (int)lVar9;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (bVar5) {
        return true;
      }
      *(int *)param_3 = iVar7;
      return false;
    }
  }
  else if (param_1 < 5) {
    if (param_1 == 1) {
      lVar11 = *param_4;
      lVar9 = *param_3;
      do {
        cVar4 = (char)*param_2;
        bVar5 = cVar4 == (char)lVar9;
        if (!bVar5) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar3) {
          *(char *)param_2 = (char)lVar11;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (bVar5) {
        return true;
      }
      *(char *)param_3 = cVar4;
      return false;
    }
    if (param_1 == 0) {
      return true;
    }
    if (param_1 == 2) {
      if (((ulong)param_2 & 1) == 0) {
        lVar11 = *param_4;
        lVar9 = *param_3;
        do {
          sVar1 = (short)*param_2;
          bVar5 = sVar1 == (short)lVar9;
          if (!bVar5) break;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(param_2,0x10);
          if (bVar3) {
            *(short *)param_2 = (short)lVar11;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (bVar5) {
          return true;
        }
        *(short *)param_3 = sVar1;
        return false;
      }
    }
    else if (param_1 != 3) goto LAB_0010217c;
    uVar8 = (ulong)param_2 & 3;
    if (param_1 + uVar8 < 5) {
      piVar12 = (int *)((ulong)param_2 & 0xfffffffffffffffc);
      DataMemoryBarrier(2,3);
      local_20 = CONCAT44(local_20._4_4_,*piVar12);
      __s1 = (void *)((long)&local_20 + uVar8);
      while (iVar7 = memcmp(__s1,param_3,param_1), iVar7 == 0) {
        local_10 = local_20;
        uStack_8 = uStack_18;
        memcpy((void *)((long)&local_10 + uVar8),param_4,param_1);
        iVar7 = *piVar12;
        bVar5 = false;
        if (iVar7 == (int)local_20) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar5) {
            *piVar12 = (int)local_10;
            cVar4 = ExclusiveMonitorsStatus();
          }
          bVar5 = cVar4 == '\0';
        }
        if (bVar5) {
LAB_00102108:
          DataMemoryBarrier(2,3);
          return true;
        }
        local_20 = CONCAT44(local_20._4_4_,iVar7);
      }
      goto LAB_0010231c;
    }
  }
  else {
    if (param_1 == 8) {
      if (((ulong)param_2 & 7) == 0) {
        lVar11 = *param_3;
        lVar9 = *param_4;
        do {
          lVar10 = *param_2;
          if (lVar10 != lVar11) break;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_2,0x10);
          if (bVar5) {
            *param_2 = lVar9;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (lVar10 == lVar11) {
          return true;
        }
        *param_3 = lVar10;
        return false;
      }
      goto LAB_0010217c;
    }
    if (7 < param_1) {
      if ((param_1 == 0x10) && (((ulong)param_2 & 0xf) == 0)) {
        uVar6 = __atomic_compare_exchange_16(param_2,param_3,*param_4,param_4[1]);
        return (bool)uVar6;
      }
      goto LAB_0010217c;
    }
  }
  uVar8 = (ulong)param_2 & 7;
  if (8 < param_1 + uVar8) {
LAB_0010217c:
    FUN_00102788(param_2,param_1);
    iVar7 = memcmp(param_2,param_3,param_1);
    __src = param_2;
    if (iVar7 == 0) {
      __src = param_4;
      param_3 = param_2;
    }
    memcpy(param_3,__src,param_1);
    FUN_001027e8(param_2,param_1);
    return iVar7 == 0;
  }
  param_2 = (long *)((ulong)param_2 & 0xfffffffffffffff8);
  DataMemoryBarrier(2,3);
  __s1 = (void *)((long)&local_20 + uVar8);
  local_20 = *param_2;
  while (iVar7 = memcmp(__s1,param_3,param_1), iVar7 == 0) {
    local_10 = local_20;
    uStack_8 = uStack_18;
    memcpy((void *)((long)&local_10 + uVar8),param_4,param_1);
    lVar11 = *param_2;
    bVar5 = false;
    if (lVar11 == local_20) {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_2,0x10);
      if (bVar5) {
        *param_2 = local_10;
        cVar4 = ExclusiveMonitorsStatus();
      }
      bVar5 = cVar4 == '\0';
    }
    if (bVar5) goto LAB_00102108;
    local_20 = lVar11;
  }
LAB_0010231c:
  DataMemoryBarrier(2,3);
  memcpy(param_3,__s1,param_1);
  return false;
}

