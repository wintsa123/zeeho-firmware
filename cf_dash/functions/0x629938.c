// 功能：功能未能确认；记录 Notifidata 日志“Clearing all notifications on power off”。
// rea decompile_all
// name: FUN_00629938
// address: 0x629938
// body: available
// range: 0x629938-0x629ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x629ecc to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00629eb4) */

void FUN_00629938(long param_1)

{
  pthread_rwlock_t *__rwlock;
  char cVar1;
  bool bVar2;
  int iVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  QArrayData *local_8;
  
  _mmi_vlog(6,"Notifidata",0x112,"Clearing all notifications on power off");
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x318));
  if (iVar3 != 0) goto LAB_00629ecc;
  FUN_0062f3d0(param_1 + 0x2e0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x318));
  if (*(long *)(param_1 + 0x268) != 0) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x40))(*(long **)(param_1 + 0x68),0x22);
    *(undefined8 *)(param_1 + 0x268) = 0;
  }
  __rwlock = (pthread_rwlock_t *)(param_1 + 0x1d0);
  iVar3 = pthread_rwlock_wrlock(__rwlock);
  if (iVar3 != 0x23) {
    plVar4 = *(long **)(param_1 + 0x240);
    plVar6 = *(long **)(param_1 + 0x248);
    if (plVar4 != plVar6) {
      do {
        while (*plVar4 != 0) {
                    /* try { // try from 00629a0c to 00629a83 has its CatchHandler @ 00629f04 */
          (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                    (*(long **)(param_1 + 0x68),*(undefined4 *)((long)plVar4 + 0x14));
          plVar4 = plVar4 + 0xd;
          if (plVar6 == plVar4) goto LAB_00629a1c;
        }
        plVar4 = plVar4 + 0xd;
      } while (plVar6 != plVar4);
LAB_00629a1c:
      plVar6 = *(long **)(param_1 + 0x240);
      plVar4 = *(long **)(param_1 + 0x248);
      if (plVar4 != plVar6) {
        plVar5 = plVar6;
        do {
          if ((long *)plVar5[8] != plVar5 + 10) {
            operator_delete((long *)plVar5[8]);
          }
          if ((long *)plVar5[4] != plVar5 + 6) {
            operator_delete((long *)plVar5[4]);
          }
          plVar5 = plVar5 + 0xd;
        } while (plVar5 != plVar4);
      }
    }
    *(undefined1 *)(param_1 + 0x1b0) = 0;
    *(undefined1 *)(param_1 + 0x1b1) = 0;
    *(undefined1 *)(param_1 + 0x1b3) = 0;
    *(long **)(param_1 + 0x248) = plVar6;
    local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629a94 to 00629a97 has its CatchHandler @ 00629f10 */
    FUN_00626ca0(param_1,&local_8);
    if (*(int *)local_8 == 0) {
LAB_00629dd0:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar3 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_00629dd0;
    }
                    /* try { // try from 00629ac8 to 00629acb has its CatchHandler @ 00629f04 */
    local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629ad8 to 00629adb has its CatchHandler @ 00629f0c */
    FUN_00626d00(param_1,&local_8);
    if (*(int *)local_8 == 0) {
LAB_00629e18:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar3 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_00629e18;
    }
                    /* try { // try from 00629b0c to 00629b0f has its CatchHandler @ 00629f04 */
    local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629b1c to 00629b1f has its CatchHandler @ 00629f20 */
    FUN_00626d60(param_1,&local_8);
    if (*(int *)local_8 == 0) {
LAB_00629e00:
      QArrayData::deallocate(local_8,2,8);
    }
    else if (*(int *)local_8 != -1) {
      do {
        iVar3 = *(int *)local_8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar2) {
          *(int *)local_8 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 + -1 == 0) goto LAB_00629e00;
    }
    pthread_rwlock_unlock(__rwlock);
    iVar3 = pthread_rwlock_wrlock(__rwlock);
    if (iVar3 != 0x23) {
      for (plVar4 = *(long **)(param_1 + 0x288); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        while (plVar4[2] == 0) {
          plVar4 = (long *)*plVar4;
          if (plVar4 == (long *)0x0) goto LAB_00629b9c;
        }
                    /* try { // try from 00629b90 to 00629baf has its CatchHandler @ 00629f1c */
        (**(code **)(**(long **)(param_1 + 0x68) + 0x40))(*(long **)(param_1 + 0x68),(int)plVar4[1])
        ;
      }
LAB_00629b9c:
      FUN_0062f468(param_1 + 0x278);
      local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629bbc to 00629bbf has its CatchHandler @ 00629f18 */
      FUN_006269e0(param_1,&local_8);
      if (*(int *)local_8 == 0) {
LAB_00629e78:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar3 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) goto LAB_00629e78;
      }
                    /* try { // try from 00629bf0 to 00629bf3 has its CatchHandler @ 00629f1c */
      local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629c00 to 00629c03 has its CatchHandler @ 00629ed0 */
      FUN_00626a40(param_1,&local_8);
      if (*(int *)local_8 == 0) {
LAB_00629e60:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar3 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) goto LAB_00629e60;
      }
                    /* try { // try from 00629c34 to 00629c73 has its CatchHandler @ 00629f1c */
      FUN_00626900(param_1,0);
      FUN_00626920(param_1,0);
      FUN_00626940(param_1,0);
      FUN_00626980(param_1,0);
      FUN_006269a0(param_1,0);
      FUN_006269c0(param_1,0);
      pthread_rwlock_unlock(__rwlock);
      FUN_00628030(param_1);
      plVar4 = *(long **)(param_1 + 0x2c8);
      if (plVar4 != (long *)0x0) {
        if (*plVar4 == 0) {
          this = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x2d0);
          *(undefined8 *)(param_1 + 0x2c8) = 0;
          *(undefined8 *)(param_1 + 0x2d0) = 0;
        }
        else {
          (**(code **)(**(long **)(param_1 + 0x68) + 0x40))
                    (*(long **)(param_1 + 0x68),*(undefined4 *)((long)plVar4 + 0x14));
          *(undefined8 *)(param_1 + 0x2c8) = 0;
          this = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x2d0);
          *(undefined8 *)(param_1 + 0x2d0) = 0;
        }
        if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
        }
      }
      local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629cc0 to 00629cc3 has its CatchHandler @ 00629f00 */
      FUN_00628348(param_1,&local_8);
      if (*(int *)local_8 == 0) {
LAB_00629e48:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar3 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) goto LAB_00629e48;
      }
      local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629d04 to 00629d07 has its CatchHandler @ 00629eec */
      FUN_00627a80(param_1,&local_8);
      if (*(int *)local_8 == 0) {
LAB_00629e30:
        QArrayData::deallocate(local_8,2,8);
      }
      else if (*(int *)local_8 != -1) {
        do {
          iVar3 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 == 0) goto LAB_00629e30;
      }
      if (*(long *)(param_1 + 0x260) != 0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x40))(*(long **)(param_1 + 0x68),0x7e);
        *(undefined8 *)(param_1 + 0x260) = 0;
      }
      FUN_00626960(param_1,0);
      local_8 = (QArrayData *)QString::fromAscii_helper("",0);
                    /* try { // try from 00629d78 to 00629d7b has its CatchHandler @ 00629f14 */
      FUN_00626aa0(param_1,&local_8);
      if (*(int *)local_8 != 0) {
        if (*(int *)local_8 == -1) goto LAB_00629da4;
        do {
          iVar3 = *(int *)local_8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *(int *)local_8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 + -1 != 0) goto LAB_00629da4;
      }
      QArrayData::deallocate(local_8,2,8);
LAB_00629da4:
      local_8 = (QArrayData *)((ulong)local_8 & 0xffffffffffffff00);
      FUN_00626f00(param_1,&local_8);
      *(undefined1 *)(param_1 + 0x1b4) = 0;
      return;
    }
  }
  iVar3 = 0x23;
LAB_00629ecc:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar3);
}

