// 功能：P2CService：清除 MUSICAudioQueue。
// rea decompile_all
// name: CarbitECSDK::P2CService::clearMUSICAudioQueue
// address: 0x22c130
// body: available
// range: 0x22c130-0x22c3cf inclusive
// range: 0x22c40c-0x22c41f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22c41c to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022c338) */
/* WARNING: Removing unreachable block (ram,0x0022c2f8) */
/* WARNING: Removing unreachable block (ram,0x0022c308) */
/* CarbitECSDK::P2CService::clearMUSICAudioQueue() */

int __thiscall CarbitECSDK::P2CService::clearMUSICAudioQueue(P2CService *this)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char cVar13;
  bool bVar14;
  int iVar15;
  shared_ptr *psVar16;
  long lVar17;
  long *plVar18;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  __mutex = (pthread_mutex_t *)(this + 0x380);
  iVar15 = pthread_mutex_lock(__mutex);
  if (iVar15 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar15);
  }
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = (undefined8 *)0x0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
                    /* try { // try from 0022c190 to 0022c193 has its CatchHandler @ 0022c3f4 */
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&local_50,0);
  psVar16 = *(shared_ptr **)(this + 0x150);
  while (*(shared_ptr **)(this + 0x170) != psVar16) {
    while( true ) {
      if (**(int **)psVar16 != 0x60000030) {
        if (local_20 == (undefined8 *)(local_10 + -0x10)) {
                    /* try { // try from 0022c34c to 0022c34f has its CatchHandler @ 0022c3d0 */
          std::
          deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
          ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
                    ((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                      *)&local_50,psVar16);
          psVar16 = *(shared_ptr **)(this + 0x150);
        }
        else {
          if (local_20 != (undefined8 *)0x0) {
            lVar17 = *(long *)(psVar16 + 8);
            *local_20 = *(int **)psVar16;
            local_20[1] = lVar17;
            if (lVar17 != 0) {
              piVar1 = (int *)(lVar17 + 8);
              do {
                cVar13 = '\x01';
                bVar14 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar14) {
                  *piVar1 = *piVar1 + 1;
                  cVar13 = ExclusiveMonitorsStatus();
                }
              } while (cVar13 != '\0');
              psVar16 = *(shared_ptr **)(this + 0x150);
            }
          }
          local_20 = local_20 + 2;
        }
      }
      if (psVar16 == (shared_ptr *)(*(long *)(this + 0x160) + -0x10)) break;
      plVar18 = *(long **)(psVar16 + 8);
      if (plVar18 != (long *)0x0) {
        plVar2 = plVar18 + 1;
        do {
          lVar17 = *plVar2;
          cVar13 = '\x01';
          bVar14 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar14) {
            *(int *)plVar2 = (int)lVar17 + -1;
            cVar13 = ExclusiveMonitorsStatus();
          }
        } while (cVar13 != '\0');
        if ((int)lVar17 == 1) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
          piVar1 = (int *)((long)plVar18 + 0xc);
          do {
            iVar15 = *piVar1;
            cVar13 = '\x01';
            bVar14 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar14) {
              *piVar1 = iVar15 + -1;
              cVar13 = ExclusiveMonitorsStatus();
            }
          } while (cVar13 != '\0');
          if (iVar15 == 1) {
            (**(code **)(*plVar18 + 0x18))(plVar18);
          }
        }
        psVar16 = *(shared_ptr **)(this + 0x150);
      }
      psVar16 = psVar16 + 0x10;
      *(shared_ptr **)(this + 0x150) = psVar16;
      if (*(shared_ptr **)(this + 0x170) == psVar16) goto LAB_0022c278;
    }
    std::
    deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
    ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                        *)(this + 0x140));
    psVar16 = *(shared_ptr **)(this + 0x150);
  }
LAB_0022c278:
  uVar3 = *(undefined8 *)(this + 0x140);
  uVar8 = *(undefined8 *)(this + 0x148);
  *(undefined8 *)(this + 0x140) = local_50;
  *(undefined8 *)(this + 0x148) = uStack_48;
  uVar4 = *(undefined8 *)(this + 0x150);
  uVar9 = *(undefined8 *)(this + 0x158);
  *(undefined8 *)(this + 0x150) = local_40;
  *(undefined8 *)(this + 0x158) = uStack_38;
  uVar5 = *(undefined8 *)(this + 0x160);
  uVar10 = *(undefined8 *)(this + 0x168);
  uVar6 = *(undefined8 *)(this + 0x170);
  uVar11 = *(undefined8 *)(this + 0x178);
  uVar7 = *(undefined8 *)(this + 0x180);
  uVar12 = *(undefined8 *)(this + 0x188);
  *(undefined8 *)(this + 0x160) = local_30;
  *(undefined8 *)(this + 0x168) = uStack_28;
  *(undefined8 **)(this + 0x170) = local_20;
  *(undefined8 *)(this + 0x178) = uStack_18;
  *(long *)(this + 0x180) = local_10;
  *(undefined8 *)(this + 0x188) = uStack_8;
  local_50 = uVar3;
  uStack_48 = uVar8;
  local_40 = uVar4;
  uStack_38 = uVar9;
  local_30 = uVar5;
  uStack_28 = uVar10;
  local_20 = (undefined8 *)uVar6;
  uStack_18 = uVar11;
  local_10 = uVar7;
  uStack_8 = uVar12;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&local_50);
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar15 = pthread_mutex_unlock(__mutex);
  return iVar15;
}

