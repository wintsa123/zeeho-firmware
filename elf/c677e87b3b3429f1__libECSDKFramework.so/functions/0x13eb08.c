// 功能：ECAudioPlayManage：处理 PhoneAudioInterrupt 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayManage::onPhoneAudioInterrupt
// address: 0x13eb08
// body: available
// range: 0x13eb08-0x13ee6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013ed38) */
/* WARNING: Removing unreachable block (ram,0x0013ed48) */
/* ECSDKFrameWork::ECAudioPlayManage::onPhoneAudioInterrupt(ECSDKFrameWork::ECAudioType) */

void __thiscall
ECSDKFrameWork::ECAudioPlayManage::onPhoneAudioInterrupt(ECAudioPlayManage *this,int param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ECAudioPlayManage *pEVar7;
  ECAudioPlayManage *pEVar8;
  ECAudioPlayManage *pEVar9;
  ECAudioPlayManage *pEVar10;
  ECAudioPlayManage *pEVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  int local_34;
  int *local_30;
  int *local_28;
  int *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 local_8;
  
  local_34 = param_2;
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onPhoneAudioInterrupt:%u",param_2);
  pEVar10 = *(ECAudioPlayManage **)(this + 0x10);
  if (pEVar10 != (ECAudioPlayManage *)0x0) {
    pEVar9 = this + 8;
    pEVar8 = pEVar10;
    pEVar11 = pEVar9;
    do {
      while (pEVar7 = pEVar8, *(int *)(pEVar7 + 0x20) < local_34) {
        pEVar8 = *(ECAudioPlayManage **)(pEVar7 + 0x18);
        if (*(ECAudioPlayManage **)(pEVar7 + 0x18) == (ECAudioPlayManage *)0x0) goto LAB_0013eb78;
      }
      pEVar8 = *(ECAudioPlayManage **)(pEVar7 + 0x10);
      pEVar11 = pEVar7;
    } while (*(ECAudioPlayManage **)(pEVar7 + 0x10) != (ECAudioPlayManage *)0x0);
LAB_0013eb78:
    if ((pEVar9 != pEVar11) && (*(int *)(pEVar11 + 0x20) <= local_34)) {
      local_18 = (undefined8 *)0x0;
      puStack_10 = (undefined8 *)0x0;
      local_8 = 0;
      pEVar8 = pEVar9;
      do {
        while (*(int *)(pEVar10 + 0x20) < local_34) {
          pEVar10 = *(ECAudioPlayManage **)(pEVar10 + 0x18);
          if (pEVar10 == (ECAudioPlayManage *)0x0) goto LAB_0013ebc0;
        }
        pEVar11 = pEVar10 + 0x10;
        pEVar8 = pEVar10;
        pEVar10 = *(ECAudioPlayManage **)pEVar11;
      } while (*(ECAudioPlayManage **)pEVar11 != (ECAudioPlayManage *)0x0);
LAB_0013ebc0:
      if ((pEVar9 == pEVar8) || (local_34 < *(int *)(pEVar8 + 0x20))) {
        local_30 = &local_34;
                    /* try { // try from 0013ebec to 0013eceb has its CatchHandler @ 0013ee6c */
        pEVar8 = (ECAudioPlayManage *)FUN_0013e620(this,pEVar8);
      }
      ECAudioDataArray::getBuffer(*(ECAudioDataArray **)(pEVar8 + 0x28),(vector *)&local_18);
      puVar13 = puStack_10;
      pEVar10 = this + 0x98;
      if (puStack_10 != local_18) {
        puVar12 = local_18;
        do {
          pEVar9 = pEVar10;
          if (*(ECAudioPlayManage **)(this + 0xa0) == (ECAudioPlayManage *)0x0) {
LAB_0013ec5c:
            local_28 = &local_34;
            pEVar9 = (ECAudioPlayManage *)FUN_0013e6e0(this + 0x90,pEVar9,&local_28);
          }
          else {
            pEVar8 = *(ECAudioPlayManage **)(this + 0xa0);
            do {
              while (*(int *)(pEVar8 + 0x20) < local_34) {
                pEVar8 = *(ECAudioPlayManage **)(pEVar8 + 0x18);
                if (pEVar8 == (ECAudioPlayManage *)0x0) goto LAB_0013ec48;
              }
              pEVar11 = pEVar8 + 0x10;
              pEVar9 = pEVar8;
              pEVar8 = *(ECAudioPlayManage **)pEVar11;
            } while (*(ECAudioPlayManage **)pEVar11 != (ECAudioPlayManage *)0x0);
LAB_0013ec48:
            if ((pEVar9 == pEVar10) || (local_34 < *(int *)(pEVar9 + 0x20))) goto LAB_0013ec5c;
          }
          ECAudioPlayBuffer::reduceCacheFrameCount
                    (*(ECAudioPlayBuffer **)(pEVar9 + 0x28),*(int *)*puVar12);
          puVar12 = puVar12 + 2;
        } while (puVar13 != puVar12);
      }
      if (*(ECAudioPlayManage **)(this + 0xa0) == (ECAudioPlayManage *)0x0) {
        local_20 = &local_34;
                    /* try { // try from 0013ee64 to 0013ee67 has its CatchHandler @ 0013ee6c */
        pEVar9 = (ECAudioPlayManage *)FUN_0013e6e0(this + 0x90,pEVar10);
      }
      else {
        pEVar9 = pEVar10;
        pEVar8 = *(ECAudioPlayManage **)(this + 0xa0);
        do {
          while (*(int *)(pEVar8 + 0x20) < local_34) {
            pEVar8 = *(ECAudioPlayManage **)(pEVar8 + 0x18);
            if (pEVar8 == (ECAudioPlayManage *)0x0) goto LAB_0013ecb8;
          }
          pEVar11 = pEVar8 + 0x10;
          pEVar9 = pEVar8;
          pEVar8 = *(ECAudioPlayManage **)pEVar11;
        } while (*(ECAudioPlayManage **)pEVar11 != (ECAudioPlayManage *)0x0);
LAB_0013ecb8:
        if ((pEVar9 == pEVar10) || (local_34 < *(int *)(pEVar9 + 0x20))) {
          local_20 = &local_34;
          pEVar9 = (ECAudioPlayManage *)FUN_0013e6e0(this + 0x90,pEVar9);
        }
      }
      ECAudioPlayBuffer::interrupt(*(ECAudioPlayBuffer **)(pEVar9 + 0x28));
      puVar12 = puStack_10;
      puVar13 = local_18;
      if (local_18 != puStack_10) {
        do {
          while (plVar14 = (long *)puVar13[1], plVar14 == (long *)0x0) {
LAB_0013ed20:
            puVar13 = puVar13 + 2;
            if (puVar12 == puVar13) goto LAB_0013ed88;
          }
          plVar1 = plVar14 + 1;
          do {
            lVar6 = *plVar1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar5) {
              *(int *)plVar1 = (int)lVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if ((int)lVar6 != 1) goto LAB_0013ed20;
          (**(code **)(*plVar14 + 0x10))(plVar14);
          piVar2 = (int *)((long)plVar14 + 0xc);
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
          puVar13 = puVar13 + 2;
          (**(code **)(*plVar14 + 0x18))(plVar14);
        } while (puVar12 != puVar13);
LAB_0013ed88:
        puVar12 = local_18;
      }
      if (puVar12 != (undefined8 *)0x0) {
        operator_delete(puVar12);
      }
    }
  }
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onPhoneAudioInterrupt:%u end",local_34);
  return;
}

