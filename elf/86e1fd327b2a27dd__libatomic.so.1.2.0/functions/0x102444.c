// 功能：功能未能确认；可见对 DataMemoryBarrier、memcpy 的调用。
// rea decompile_all
// name: FUN_00102444
// address: 0x102444
// body: available
// range: 0x102444-0x102447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6dcbe19b240d60ce25c32ab0655a13ae94b9b5cc4ecc8e37b791c0938c1803c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102444(ulong param_1,undefined8 *param_2,undefined1 (*param_3) [16],
                 undefined1 (*param_4) [16])

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  long lStack_20;
  undefined8 uStack_18;
  long lStack_10;
  undefined8 uStack_8;
  
  if (param_1 == 4) {
    if (((ulong)param_2 & 3) == 0) {
      uVar4 = *(undefined4 *)*param_3;
      do {
        uVar1 = *(undefined4 *)param_2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar9) {
          *(undefined4 *)param_2 = uVar4;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      *(undefined4 *)*param_4 = uVar1;
      return;
    }
  }
  else if (param_1 < 5) {
    if (param_1 == 1) {
      uVar5 = (*param_3)[0];
      do {
        uVar2 = *(undefined1 *)param_2;
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(param_2,0x10);
        if (bVar9) {
          *(undefined1 *)param_2 = uVar5;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      (*param_4)[0] = uVar2;
      return;
    }
    if (param_1 == 0) {
      return;
    }
    if (param_1 == 2) {
      if (((ulong)param_2 & 1) == 0) {
        uVar6 = *(undefined2 *)*param_3;
        do {
          uVar3 = *(undefined2 *)param_2;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(param_2,0x10);
          if (bVar9) {
            *(undefined2 *)param_2 = uVar6;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        *(undefined2 *)*param_4 = uVar3;
        return;
      }
    }
    else if (param_1 != 3) goto LAB_001024b8;
    uVar16 = (ulong)param_2 & 3;
    if (param_1 + uVar16 < 5) {
      piVar15 = (int *)((ulong)param_2 & 0xfffffffffffffffc);
      DataMemoryBarrier(2,3);
      pvVar10 = (void *)((long)&lStack_10 + uVar16);
      lStack_20 = CONCAT44(lStack_20._4_4_,*piVar15);
      while( true ) {
        lStack_10 = lStack_20;
        uStack_8 = uStack_18;
        pvVar10 = memcpy(pvVar10,param_3,param_1);
        iVar7 = *piVar15;
        bVar9 = false;
        if (iVar7 == (int)lStack_20) {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar9) {
            *piVar15 = (int)lStack_10;
            cVar8 = ExclusiveMonitorsStatus();
          }
          bVar9 = cVar8 == '\0';
        }
        if (bVar9) break;
        lStack_20 = CONCAT44(lStack_20._4_4_,iVar7);
      }
      goto LAB_00102688;
    }
  }
  else {
    if (param_1 == 8) {
      if (((ulong)param_2 & 7) == 0) {
        uVar12 = *(undefined8 *)*param_3;
        do {
          uVar11 = *param_2;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(param_2,0x10);
          if (bVar9) {
            *param_2 = uVar12;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        *(undefined8 *)*param_4 = uVar11;
        return;
      }
      goto LAB_001024b8;
    }
    if (7 < param_1) {
      if ((param_1 == 0x10) && (((ulong)param_2 & 0xf) == 0)) {
        auVar17 = __atomic_exchange_16
                            (param_2,param_2,*(undefined8 *)*param_3,
                             *(undefined8 *)((long)*param_3 + 8));
        *param_4 = auVar17;
        return;
      }
      goto LAB_001024b8;
    }
  }
  if (param_1 + ((ulong)param_2 & 7) < 9) {
    uVar16 = (ulong)param_2 & 7;
    plVar14 = (long *)((ulong)param_2 & 0xfffffffffffffff8);
    DataMemoryBarrier(2,3);
    pvVar10 = (void *)((long)&lStack_10 + uVar16);
    lStack_20 = *plVar14;
    while( true ) {
      lStack_10 = lStack_20;
      uStack_8 = uStack_18;
      pvVar10 = memcpy(pvVar10,param_3,param_1);
      lVar13 = *plVar14;
      bVar9 = false;
      if (lVar13 == lStack_20) {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar14,0x10);
        if (bVar9) {
          *plVar14 = lStack_10;
          cVar8 = ExclusiveMonitorsStatus();
        }
        bVar9 = cVar8 == '\0';
      }
      if (bVar9) break;
      lStack_20 = lVar13;
    }
LAB_00102688:
    DataMemoryBarrier(2,3);
    memcpy(param_4,(void *)((long)&lStack_20 + uVar16),param_1);
    return;
  }
LAB_001024b8:
  FUN_00102788(param_2,param_1);
  if (param_4 == param_3) {
    FUN_00102340(param_1,param_2,param_4);
  }
  else {
    memcpy(param_4,param_2,param_1);
    memcpy(param_2,param_3,param_1);
  }
  FUN_001027e8(param_2,param_1);
  return;
}

