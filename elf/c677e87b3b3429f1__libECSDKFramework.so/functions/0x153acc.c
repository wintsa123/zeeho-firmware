// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: FUN_00153acc
// address: 0x153acc
// body: available
// range: 0x153acc-0x153acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00153de4) */
/* WARNING: Removing unreachable block (ram,0x00153df4) */

undefined8 FUN_00153acc(long param_1,long *param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  AEvent *pAVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined4 *puStack_58;
  long *plStack_38;
  AEvent *pAStack_30;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd8));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  if (*(char *)(param_1 + 0x108) == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:registerCarCmds_no initialized");
    uVar11 = 0xffffffff;
  }
  else {
    ecLog(0x10,2,&DAT_00198d20,"[ECSDKAPPManagerImpl]:registerCarCmds");
    pAStack_30 = (AEvent *)0x0;
    plStack_28 = (long *)0x0;
    plVar8 = operator_new(0x50);
    plVar8[1] = 0x100000001;
    *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
    AEvent::AEvent((AEvent *)(plVar8 + 2),0xe00,0);
    plStack_28 = plVar8;
    pAVar9 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
    apuStack_20[0] = auStack_10;
    pAStack_30 = pAVar9;
    FUN_0014d108((string *)apuStack_20,&DAT_00199920,&DAT_00199924);
    plVar8 = operator_new(0x20);
    puVar12 = (undefined4 *)*param_2;
    puVar14 = (undefined4 *)param_2[1];
    uVar13 = (long)puVar14 - (long)puVar12;
    *plVar8 = (long)&PTR__Content_001cd978;
    plVar8[1] = 0;
    uVar10 = ((long)uVar13 >> 3) * -0x1111111111111111;
    plVar8[2] = 0;
    plVar8[3] = 0;
    if (uVar10 == 0) {
      puStack_58 = (undefined4 *)0x0;
    }
    else {
      if (0x222222222222222 < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puStack_58 = operator_new(uVar13);
      puVar12 = (undefined4 *)*param_2;
      puVar14 = (undefined4 *)param_2[1];
    }
    plVar8[1] = (long)puStack_58;
    plVar8[2] = (long)puStack_58;
    plVar8[3] = (long)puStack_58 + uVar13;
    if (puVar12 != puVar14) {
      do {
        if (puStack_58 != (undefined4 *)0x0) {
          *puStack_58 = *puVar12;
          *(undefined4 **)(puStack_58 + 2) = puStack_58 + 6;
          FUN_0014d108(puStack_58 + 2,*(long *)(puVar12 + 2),
                       *(long *)(puVar12 + 2) + *(long *)(puVar12 + 4));
          *(undefined4 **)(puStack_58 + 10) = puStack_58 + 0xe;
          FUN_0014d108(puStack_58 + 10,*(long *)(puVar12 + 10),
                       *(long *)(puVar12 + 10) + *(long *)(puVar12 + 0xc));
          *(undefined4 **)(puStack_58 + 0x12) = puStack_58 + 0x16;
          FUN_0014d108(puStack_58 + 0x12,*(long *)(puVar12 + 0x12),
                       *(long *)(puVar12 + 0x12) + *(long *)(puVar12 + 0x14));
          uVar3 = *(undefined1 *)(puVar12 + 0x1a);
          puStack_58[0x1b] = puVar12[0x1b];
          *(undefined1 *)(puStack_58 + 0x1a) = uVar3;
          puStack_58[0x1c] = puVar12[0x1c];
        }
        puVar12 = puVar12 + 0x1e;
        puStack_58 = puStack_58 + 0x1e;
      } while (puVar14 != puVar12);
    }
    plVar8[2] = (long)puStack_58;
    plStack_38 = plVar8;
    AEvent::setVariant(pAVar9,(string *)apuStack_20,(ECVariant *)&plStack_38);
    if (plStack_38 != (long *)0x0) {
      (**(code **)(*plStack_38 + 8))();
    }
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    pAVar9 = pAStack_30;
    apuStack_20[0] = auStack_10;
    FUN_0014d108((string *)apuStack_20,&DAT_0019a7f8,&DAT_0019a7fc);
    AEvent::setInt32(pAVar9,(string *)apuStack_20,param_3);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    (**(code **)(*(long *)(param_1 + 8) + 0x20))(param_1 + 8,&pAStack_30);
    plVar8 = plStack_28;
    if (plStack_28 != (long *)0x0) {
      plVar1 = plStack_28 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *(int *)plVar1 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 == 1) {
        (**(code **)(*plStack_28 + 0x10))(plStack_28);
        piVar2 = (int *)((long)plVar8 + 0xc);
        do {
          iVar7 = *piVar2;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    uVar11 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd8));
  return uVar11;
}

