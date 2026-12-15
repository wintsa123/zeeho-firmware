// 功能：功能未能确认；可见对 ecLog、ECSDKFrameWork::ECAudioDataArray::getBuffer 的调用。
// rea decompile_all
// name: FUN_0013eb04
// address: 0x13eb04
// body: available
// range: 0x13eb04-0x13eb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013ed38) */
/* WARNING: Removing unreachable block (ram,0x0013ed48) */

void FUN_0013eb04(long param_1,int param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  int iStack_34;
  int *piStack_30;
  int *piStack_28;
  int *piStack_20;
  undefined8 *puStack_18;
  undefined8 *puStack_10;
  undefined8 uStack_8;
  
  iStack_34 = param_2;
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onPhoneAudioInterrupt:%u",param_2);
  lVar9 = *(long *)(param_1 + 0x10);
  if (lVar9 != 0) {
    lVar8 = param_1 + 8;
    lVar7 = lVar9;
    lVar10 = lVar8;
    do {
      while (lVar6 = lVar7, *(int *)(lVar6 + 0x20) < iStack_34) {
        lVar7 = *(long *)(lVar6 + 0x18);
        if (*(long *)(lVar6 + 0x18) == 0) goto LAB_0013eb78;
      }
      lVar7 = *(long *)(lVar6 + 0x10);
      lVar10 = lVar6;
    } while (*(long *)(lVar6 + 0x10) != 0);
LAB_0013eb78:
    if ((lVar8 != lVar10) && (*(int *)(lVar10 + 0x20) <= iStack_34)) {
      puStack_18 = (undefined8 *)0x0;
      puStack_10 = (undefined8 *)0x0;
      uStack_8 = 0;
      lVar7 = lVar8;
      do {
        while (*(int *)(lVar9 + 0x20) < iStack_34) {
          lVar9 = *(long *)(lVar9 + 0x18);
          if (lVar9 == 0) goto LAB_0013ebc0;
        }
        plVar13 = (long *)(lVar9 + 0x10);
        lVar7 = lVar9;
        lVar9 = *plVar13;
      } while (*plVar13 != 0);
LAB_0013ebc0:
      if ((lVar8 == lVar7) || (iStack_34 < *(int *)(lVar7 + 0x20))) {
        piStack_30 = &iStack_34;
        lVar7 = FUN_0013e620(param_1,lVar7);
      }
      ECSDKFrameWork::ECAudioDataArray::getBuffer
                (*(ECAudioDataArray **)(lVar7 + 0x28),(vector *)&puStack_18);
      puVar12 = puStack_10;
      lVar9 = param_1 + 0x98;
      if (puStack_10 != puStack_18) {
        puVar11 = puStack_18;
        do {
          lVar8 = lVar9;
          if (*(long *)(param_1 + 0xa0) == 0) {
LAB_0013ec5c:
            piStack_28 = &iStack_34;
            lVar8 = FUN_0013e6e0(param_1 + 0x90,lVar8,&piStack_28);
          }
          else {
            lVar7 = *(long *)(param_1 + 0xa0);
            do {
              while (*(int *)(lVar7 + 0x20) < iStack_34) {
                lVar7 = *(long *)(lVar7 + 0x18);
                if (lVar7 == 0) goto LAB_0013ec48;
              }
              plVar13 = (long *)(lVar7 + 0x10);
              lVar8 = lVar7;
              lVar7 = *plVar13;
            } while (*plVar13 != 0);
LAB_0013ec48:
            if ((lVar8 == lVar9) || (iStack_34 < *(int *)(lVar8 + 0x20))) goto LAB_0013ec5c;
          }
          ECSDKFrameWork::ECAudioPlayBuffer::reduceCacheFrameCount
                    (*(ECAudioPlayBuffer **)(lVar8 + 0x28),*(int *)*puVar11);
          puVar11 = puVar11 + 2;
        } while (puVar12 != puVar11);
      }
      if (*(long *)(param_1 + 0xa0) == 0) {
        piStack_20 = &iStack_34;
        lVar8 = FUN_0013e6e0(param_1 + 0x90,lVar9);
      }
      else {
        lVar8 = lVar9;
        lVar7 = *(long *)(param_1 + 0xa0);
        do {
          while (*(int *)(lVar7 + 0x20) < iStack_34) {
            lVar7 = *(long *)(lVar7 + 0x18);
            if (lVar7 == 0) goto LAB_0013ecb8;
          }
          plVar13 = (long *)(lVar7 + 0x10);
          lVar8 = lVar7;
          lVar7 = *plVar13;
        } while (*plVar13 != 0);
LAB_0013ecb8:
        if ((lVar8 == lVar9) || (iStack_34 < *(int *)(lVar8 + 0x20))) {
          piStack_20 = &iStack_34;
          lVar8 = FUN_0013e6e0(param_1 + 0x90,lVar8);
        }
      }
      ECSDKFrameWork::ECAudioPlayBuffer::interrupt(*(ECAudioPlayBuffer **)(lVar8 + 0x28));
      puVar11 = puStack_10;
      puVar12 = puStack_18;
      if (puStack_18 != puStack_10) {
        do {
          while (plVar13 = (long *)puVar12[1], plVar13 == (long *)0x0) {
LAB_0013ed20:
            puVar12 = puVar12 + 2;
            if (puVar11 == puVar12) goto LAB_0013ed88;
          }
          plVar1 = plVar13 + 1;
          do {
            lVar9 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar9 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar9 != 1) goto LAB_0013ed20;
          (**(code **)(*plVar13 + 0x10))(plVar13);
          piVar2 = (int *)((long)plVar13 + 0xc);
          do {
            iVar3 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 != 1) goto LAB_0013ed20;
          puVar12 = puVar12 + 2;
          (**(code **)(*plVar13 + 0x18))(plVar13);
        } while (puVar11 != puVar12);
LAB_0013ed88:
        puVar11 = puStack_18;
      }
      if (puVar11 != (undefined8 *)0x0) {
        operator_delete(puVar11);
      }
    }
  }
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onPhoneAudioInterrupt:%u end",iStack_34);
  return;
}

