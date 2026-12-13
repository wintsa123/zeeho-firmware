// 功能：功能未能确认；可见对 DataMemoryBarrier、memcpy 的调用。
// rea decompile_all
// name: __atomic_store
// address: 0x101e30
// body: available
// range: 0x101e30-0x10202b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6dcbe19b240d60ce25c32ab0655a13ae94b9b5cc4ecc8e37b791c0938c1803c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __atomic_store(ulong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  undefined8 local_20;
  undefined8 local_10;
  
  if (param_1 == 4) {
    if (((ulong)param_2 & 3) == 0) {
      *(undefined4 *)param_2 = *(undefined4 *)param_3;
      return;
    }
  }
  else if (param_1 < 5) {
    if (param_1 == 1) {
      *(undefined1 *)param_2 = *(undefined1 *)param_3;
      return;
    }
    if (param_1 == 0) {
      return;
    }
    if (param_1 == 2) {
      if (((ulong)param_2 & 1) == 0) {
        *(undefined2 *)param_2 = *(undefined2 *)param_3;
        return;
      }
    }
    else if (param_1 != 3) goto LAB_00101f40;
    if (param_1 + ((ulong)param_2 & 3) < 5) {
      piVar6 = (int *)((ulong)param_2 & 0xfffffffffffffffc);
      DataMemoryBarrier(2,3);
      pvVar4 = (void *)((long)&local_10 + ((ulong)param_2 & 3));
      local_20._0_4_ = *piVar6;
      while( true ) {
        local_10._0_4_ = (int)local_20;
        local_10._4_4_ = local_20._4_4_;
        pvVar4 = memcpy(pvVar4,param_3,param_1);
        iVar1 = *piVar6;
        bVar3 = false;
        if (iVar1 == (int)local_20) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = (int)local_10;
            cVar2 = ExclusiveMonitorsStatus();
          }
          bVar3 = cVar2 == '\0';
        }
        if (bVar3) break;
        local_20._0_4_ = iVar1;
      }
      goto LAB_00101ee0;
    }
  }
  else {
    if (param_1 == 8) {
      if (((ulong)param_2 & 7) == 0) {
        *param_2 = *param_3;
        return;
      }
      goto LAB_00101f40;
    }
    if (7 < param_1) {
      if ((param_1 == 0x10) && (((ulong)param_2 & 0xf) == 0)) {
        __atomic_store_16(param_2,param_2,*param_3,param_3[1],param_4);
        return;
      }
      goto LAB_00101f40;
    }
  }
  if (8 < param_1 + ((ulong)param_2 & 7)) {
LAB_00101f40:
    FUN_00102788(param_2,param_1);
    memcpy(param_2,param_3,param_1);
    FUN_001027e8(param_2,param_1);
    return;
  }
  plVar7 = (long *)((ulong)param_2 & 0xfffffffffffffff8);
  DataMemoryBarrier(2,3);
  pvVar4 = (void *)((long)&local_10 + ((ulong)param_2 & 7));
  local_20 = *plVar7;
  while( true ) {
    local_10 = local_20;
    pvVar4 = memcpy(pvVar4,param_3,param_1);
    lVar5 = *plVar7;
    bVar3 = false;
    if (lVar5 == local_20) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar7,0x10);
      if (bVar3) {
        *plVar7 = local_10;
        cVar2 = ExclusiveMonitorsStatus();
      }
      bVar3 = cVar2 == '\0';
    }
    if (bVar3) break;
    local_20 = lVar5;
  }
LAB_00101ee0:
  DataMemoryBarrier(2,3);
  return;
}

