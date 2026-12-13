// 功能：ECSDKMirrorManagerImpl：启动 Mirror。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKMirrorManagerImpl::startMirror
// address: 0x1705f8
// body: available
// range: 0x1705f8-0x170ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x170ab0 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x170ab4 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00170a78) */
/* WARNING: Removing unreachable block (ram,0x00170a88) */
/* WARNING: Removing unreachable block (ram,0x00170a48) */
/* WARNING: Removing unreachable block (ram,0x00170a58) */
/* ECSDKFrameWork::ECSDKMirrorManagerImpl::startMirror() */

undefined8 __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::startMirror(ECSDKMirrorManagerImpl *this)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  AEvent *this_00;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  code *pcVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long *local_38;
  AEvent *local_30;
  long *local_28;
  undefined1 *local_20;
  long *local_18;
  undefined1 auStack_10 [16];
  
  ecLog(0x10,2,&DAT_00198d20,"[ECSDKMirrorManagerImpl]:startMirror");
  iVar9 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar9);
  }
  if (this[0x38] == (ECSDKMirrorManagerImpl)0x0) {
                    /* try { // try from 00170770 to 001707b3 has its CatchHandler @ 00170b98 */
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:startMirror_no initialized");
    uVar19 = 0xffffffff;
  }
  else {
                    /* try { // try from 00170658 to 00170693 has its CatchHandler @ 00170b98 */
    plVar11 = (long *)ECSDKFramework::getInstance();
    uVar10 = (**(code **)(*plVar11 + 0x90))();
    if ((uVar10 & 0xfffffffd) == 5) {
      lVar12 = ECSDKFramework::getInstance();
      pcVar20 = *(code **)(*(long *)(lVar12 + 8) + 0x20);
      local_20 = (undefined1 *)0x0;
      local_18 = (long *)0x0;
      plVar11 = operator_new(0x50);
      plVar11[1] = 0x100000001;
      *plVar11 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001706b8 to 001706bb has its CatchHandler @ 00170b14 */
      AEvent::AEvent((AEvent *)(plVar11 + 2),0x10,0);
      local_18 = plVar11;
      local_20 = (undefined1 *)
                 (**(code **)(*plVar11 + 0x20))(plVar11,&std::_Sp_make_shared_tag::typeinfo);
                    /* try { // try from 001706e4 to 001706e7 has its CatchHandler @ 00170b78 */
      (*pcVar20)(lVar12 + 8);
      plVar11 = local_18;
      if (local_18 != (long *)0x0) {
        plVar1 = local_18 + 1;
        do {
          lVar12 = *plVar1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar8) {
            *(int *)plVar1 = (int)lVar12 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*local_18 + 0x10))(local_18);
          piVar2 = (int *)((long)plVar11 + 0xc);
          do {
            iVar9 = *piVar2;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar8) {
              *piVar2 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
      uVar19 = 0;
    }
    else {
      local_30 = (AEvent *)0x0;
      local_28 = (long *)0x0;
      plVar11 = operator_new(0x50);
      plVar11[1] = 0x100000001;
      *plVar11 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 001707d8 to 001707db has its CatchHandler @ 00170afc */
      AEvent::AEvent((AEvent *)(plVar11 + 2),10,0);
      local_28 = plVar11;
      this_00 = (AEvent *)
                (**(code **)(*plVar11 + 0x20))(plVar11,&std::_Sp_make_shared_tag::typeinfo);
      local_20 = auStack_10;
      local_30 = this_00;
                    /* try { // try from 00170828 to 0017082b has its CatchHandler @ 00170b38 */
      FUN_0016fa40((string *)&local_20,"mirrorConfig","");
                    /* try { // try from 00170830 to 00170833 has its CatchHandler @ 00170b30 */
      plVar11 = operator_new(0x80);
      puVar18 = *(undefined8 **)(this + 0x68);
      puVar17 = *(undefined8 **)(this + 0x70);
      uVar21 = (long)puVar17 - (long)puVar18;
      uVar4 = *(undefined4 *)(this + 0x40);
      *plVar11 = (long)&PTR__Content_001cea88;
      *(undefined4 *)(plVar11 + 1) = uVar4;
      uVar5 = *(undefined4 *)(this + 0x58);
      uVar6 = *(undefined4 *)(this + 0x54);
      uVar4 = *(undefined4 *)(this + 0x48);
      *(undefined4 *)((long)plVar11 + 0xc) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(plVar11 + 2) = uVar4;
      uVar4 = *(undefined4 *)(this + 0x50);
      *(undefined4 *)((long)plVar11 + 0x14) = *(undefined4 *)(this + 0x4c);
      *(undefined4 *)(plVar11 + 3) = uVar4;
      *(undefined4 *)((long)plVar11 + 0x1c) = uVar6;
      *(undefined4 *)(plVar11 + 4) = uVar5;
      uVar13 = ((long)uVar21 >> 1) * 0x2e8ba2e8ba2e8ba3;
      *(undefined2 *)(plVar11 + 5) = *(undefined2 *)(this + 0x60);
      plVar11[6] = 0;
      plVar11[7] = 0;
      plVar11[8] = 0;
      puVar14 = (undefined8 *)0x0;
      if (uVar13 != 0) {
        if (0xba2e8ba2e8ba2e8 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00170ab4 to 00170ab7 has its CatchHandler @ 00170ab8 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 001708c8 to 001708cb has its CatchHandler @ 00170ab8 */
        puVar14 = operator_new(uVar21);
        puVar18 = *(undefined8 **)(this + 0x68);
        puVar17 = *(undefined8 **)(this + 0x70);
      }
      plVar11[6] = (long)puVar14;
      plVar11[7] = (long)puVar14;
      plVar11[8] = (long)puVar14 + uVar21;
      if (puVar18 != puVar17) {
        puVar15 = puVar18;
        puVar16 = puVar14;
        do {
          if (puVar16 != (undefined8 *)0x0) {
            uVar19 = puVar15[1];
            *puVar16 = *puVar15;
            puVar16[1] = uVar19;
            *(undefined8 *)((long)puVar16 + 0xe) = *(undefined8 *)((long)puVar15 + 0xe);
          }
          puVar15 = (undefined8 *)((long)puVar15 + 0x16);
          puVar16 = (undefined8 *)((long)puVar16 + 0x16);
        } while (puVar15 != puVar17);
        puVar14 = (undefined8 *)
                  ((long)puVar14 +
                  ((((ulong)((long)puVar15 - ((long)puVar18 + 0x16)) >> 1) * 0x2e8ba2e8ba2e8ba3 &
                   0x7fffffffffffffff) + 1) * 0x16);
      }
      lVar23 = *(long *)(this + 0x80);
      lVar22 = *(long *)(this + 0x88);
      plVar11[7] = (long)puVar14;
      lVar12 = *(long *)(this + 0x98);
      lVar3 = *(long *)(this + 0xa0);
      uVar4 = *(undefined4 *)(this + 0x90);
      plVar11[9] = lVar23;
      plVar11[10] = lVar22;
      *(undefined4 *)(plVar11 + 0xb) = uVar4;
      plVar11[0xc] = (long)(plVar11 + 0xe);
                    /* try { // try from 00170974 to 00170977 has its CatchHandler @ 00170b60 */
      FUN_0016fa40(plVar11 + 0xc,lVar12,lVar12 + lVar3);
      local_38 = plVar11;
                    /* try { // try from 00170988 to 0017098b has its CatchHandler @ 00170b40 */
      AEvent::setVariant(this_00,(string *)&local_20,(ECVariant *)&local_38);
      if (local_38 != (long *)0x0) {
        (**(code **)(*local_38 + 8))();
      }
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
                    /* try { // try from 001709b4 to 001709cf has its CatchHandler @ 00170b38 */
      lVar12 = ECSDKFramework::getInstance();
      (**(code **)(*(long *)(lVar12 + 8) + 0x20))(lVar12 + 8,&local_30);
      plVar11 = local_28;
      if (local_28 != (long *)0x0) {
        plVar1 = local_28 + 1;
        do {
          lVar12 = *plVar1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar8) {
            *(int *)plVar1 = (int)lVar12 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if ((int)lVar12 == 1) {
          (**(code **)(*local_28 + 0x10))(local_28);
          piVar2 = (int *)((long)plVar11 + 0xc);
          do {
            iVar9 = *piVar2;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar8) {
              *piVar2 = iVar9 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar9 == 1) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
      uVar19 = 0;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return uVar19;
}

