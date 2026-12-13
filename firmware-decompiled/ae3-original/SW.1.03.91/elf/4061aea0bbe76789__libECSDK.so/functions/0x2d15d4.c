// 功能：功能未能确认；可见对 _M_initialize_map、__errno_location 的调用。
// rea decompile_all
// name: FUN_002d15d4
// address: 0x2d15d4
// body: available
// range: 0x2d15d4-0x2d1d23 inclusive
// range: 0x2d1d48-0x2d1d4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2d1d20 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d1d48 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002d15d4(atransport *param_1)

{
  undefined8 *puVar1;
  atransport aVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  int iVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  apacket *paVar23;
  timespec local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (undefined8 *)0x0;
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = (undefined8 *)0x0;
  local_20 = (undefined8 *)0x0;
  puStack_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = (undefined8 *)0x0;
  std::_Deque_base<apacket*,std::allocator<apacket*>>::_M_initialize_map
            ((_Deque_base<apacket*,std::allocator<apacket*>> *)&local_50,0);
  piVar20 = __errno_location();
  iVar19 = *piVar20;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
                    /* try { // try from 002d1658 to 002d16af has its CatchHandler @ 002d1d4c */
  ecLog(2,1,"DEBUG","%s: starting transport input thread, reading from fd %d",
        *(undefined8 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x30));
  *piVar20 = iVar19;
  bVar3 = false;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar20 = iVar19;
  do {
    if (param_1[0x134] == (atransport)0x0) {
LAB_002d17b8:
      if (*(long *)(param_1 + 0xb0) != 0) {
                    /* try { // try from 002d17c4 to 002d1817 has its CatchHandler @ 002d1d4c */
        close_all_sockets(param_1);
      }
      iVar19 = *piVar20;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar20 = iVar19;
      ecLog(2,2,&DAT_003e7610,"%s: transport input thread is exiting, fd %d",
            *(undefined8 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x30));
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar20 = iVar19;
      kick_transport(param_1);
      FUN_002cece0(param_1);
      local_60.tv_nsec = local_60.tv_nsec & 0xffffffffffffff00;
      local_60.tv_sec = (__time_t)&DAT_00550d10;
      iVar19 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00550d10);
      if (iVar19 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar19);
      }
      local_60.tv_nsec = CONCAT71(local_60.tv_nsec._1_7_,1);
      while (((long)DAT_00550d70 - (long)DAT_00550d78 >> 3) +
             (((long)DAT_00550d88 - (long)DAT_00550d68 >> 3) + -1) * 0x40 +
             ((long)DAT_00550d60 - (long)DAT_00550d50 >> 3) != 0) {
        paVar23 = (apacket *)*DAT_00550d50;
        if (DAT_00550d50 == DAT_00550d60 + -1) {
          operator_delete(DAT_00550d58);
          DAT_00550d50 = (undefined8 *)DAT_00550d68[1];
          DAT_00550d60 = DAT_00550d50 + 0x40;
          DAT_00550d58 = DAT_00550d50;
          DAT_00550d68 = DAT_00550d68 + 1;
        }
        else {
          DAT_00550d50 = DAT_00550d50 + 1;
        }
        iVar19 = *piVar20;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar20 = iVar19;
                    /* try { // try from 002d18a4 to 002d18bb has its CatchHandler @ 002d1d54 */
        ecLog(2,2,&DAT_003e7610,"transport input thread is exiting, release send cache packet %p",
              paVar23);
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar20 = iVar19;
        put_apacket(paVar23);
      }
      if (((char)local_60.tv_nsec != '\0') &&
         ((pthread_mutex_t *)local_60.tv_sec != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock((pthread_mutex_t *)local_60.tv_sec);
      }
      while (((long)local_20 - (long)puStack_18 >> 3) +
             (((long)local_8 - (long)local_28 >> 3) + -1) * 0x40 +
             ((long)local_30 - (long)local_40 >> 3) != 0) {
        paVar23 = (apacket *)*local_40;
        if (local_40 == local_30 + -1) {
          operator_delete(local_38);
          local_40 = (undefined8 *)local_28[1];
          local_30 = local_40 + 0x40;
          local_38 = local_40;
          local_28 = local_28 + 1;
        }
        else {
          local_40 = local_40 + 1;
        }
        iVar19 = *piVar20;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar20 = iVar19;
                    /* try { // try from 002d1950 to 002d1d23 has its CatchHandler @ 002d1d4c */
        ecLog(2,2,&DAT_003e7610,"transport input thread is exiting, release recv cache packet %p",
              paVar23);
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar20 = iVar19;
        put_apacket(paVar23);
      }
      iVar19 = *piVar20;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar20 = iVar19;
      ecLog(2,2,&DAT_003e7610,"transport input thread is exited");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar20 = iVar19;
      std::_Deque_base<apacket*,std::allocator<apacket*>>::~_Deque_base
                ((_Deque_base<apacket*,std::allocator<apacket*>> *)&local_50);
      return 0;
    }
    iVar19 = *piVar20;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","%s: input_thread read_packet+",*(undefined8 *)(param_1 + 0x90));
    *piVar20 = iVar19;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar20 = iVar19;
    iVar19 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00550d10);
    if (iVar19 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d1d48 to 002d1d4b has its CatchHandler @ 002d1d4c */
      std::__throw_system_error(iVar19);
    }
    if (param_1[0x134] == (atransport)0x0) {
LAB_002d1ce8:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00550d10);
      goto LAB_002d17b8;
    }
    if (DAT_00550d70 == DAT_00550d50) {
      do {
        lVar21 = std::chrono::_V2::system_clock::now();
        lVar21 = lVar21 + 100000000;
        if (DAT_00550d50 == DAT_00550d70) {
          do {
            local_60.tv_sec = lVar21 / 1000000000;
            local_60.tv_nsec = lVar21 % 1000000000;
                    /* try { // try from 002d1788 to 002d178b has its CatchHandler @ 002d1d24 */
            pthread_cond_timedwait
                      ((pthread_cond_t *)&DAT_00550d90,(pthread_mutex_t *)&DAT_00550d10,&local_60);
            lVar22 = std::chrono::_V2::system_clock::now();
            if (lVar21 <= lVar22) goto LAB_002d1714;
          } while (DAT_00550d70 == DAT_00550d50);
          aVar2 = param_1[0x134];
        }
        else {
LAB_002d1714:
          aVar2 = param_1[0x134];
        }
        if (aVar2 == (atransport)0x0) goto LAB_002d1ce8;
      } while (DAT_00550d70 == DAT_00550d50);
    }
    puVar8 = local_28;
    puVar7 = local_30;
    puVar6 = local_38;
    puVar5 = local_40;
    puVar1 = local_8 + 1;
    puVar9 = DAT_00550d50;
    puVar10 = DAT_00550d58;
    puVar11 = DAT_00550d60;
    puVar12 = DAT_00550d68;
    puVar13 = DAT_00550d70;
    puVar14 = DAT_00550d78;
    uVar15 = local_50;
    uVar16 = uStack_48;
    DAT_00550d50 = local_40;
    DAT_00550d58 = local_38;
    DAT_00550d60 = local_30;
    DAT_00550d68 = local_28;
    DAT_00550d70 = local_20;
    DAT_00550d78 = puStack_18;
    puVar17 = local_8;
    puVar18 = DAT_00550d80;
    local_8 = DAT_00550d88;
    DAT_00550d80 = local_10;
    local_50 = DAT_00550d40;
    uStack_48 = DAT_00550d48;
    puVar4 = local_28;
    while( true ) {
      local_10 = puVar18;
      DAT_00550d88 = puVar17;
      DAT_00550d48 = uVar16;
      DAT_00550d40 = uVar15;
      puStack_18 = puVar14;
      local_20 = puVar13;
      local_28 = puVar12;
      local_30 = puVar11;
      local_38 = puVar10;
      local_40 = puVar9;
      puVar4 = puVar4 + 1;
      if (puVar1 <= puVar4) break;
      operator_delete((void *)*puVar4);
      puVar9 = local_40;
      puVar10 = local_38;
      puVar11 = local_30;
      puVar12 = local_28;
      puVar13 = local_20;
      puVar14 = puStack_18;
      uVar15 = DAT_00550d40;
      uVar16 = DAT_00550d48;
      puVar17 = DAT_00550d88;
      puVar18 = local_10;
    }
    DAT_00550d70 = puVar5;
    DAT_00550d78 = puVar6;
    DAT_00550d80 = puVar7;
    DAT_00550d88 = puVar8;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00550d10);
    while (local_20 != local_40) {
      paVar23 = (apacket *)*local_40;
      if (local_40 == local_30 + -1) {
        operator_delete(local_38);
        local_40 = (undefined8 *)local_28[1];
        local_30 = local_40 + 0x40;
        local_38 = local_40;
        local_28 = local_28 + 1;
      }
      else {
        local_40 = local_40 + 1;
      }
      printMessage("input_thread",(amessage *)(paVar23 + 0x18));
      iVar19 = *piVar20;
      if (*(int *)(paVar23 + 0x18) == 0x434e5953) {
        if (*(int *)(paVar23 + 0x1c) == 0) {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar20 = iVar19;
          ecLog(2,2,&DAT_003e7610,"%s: transport SYNC offline",*(undefined8 *)(param_1 + 0x90));
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar20 = iVar19;
          put_apacket(paVar23);
          goto LAB_002d17b8;
        }
        if (*(int *)(paVar23 + 0x20) != *(int *)(param_1 + 0x6c)) {
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","%s: transport ignoring SYNC %d != %d",*(undefined8 *)(param_1 + 0x90),
                *(undefined4 *)(paVar23 + 0x20),*(undefined4 *)(param_1 + 0x6c));
          goto LAB_002d1b9c;
        }
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","%s: transport SYNC online",*(undefined8 *)(param_1 + 0x90));
        *piVar20 = iVar19;
        bVar3 = true;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar20 = iVar19;
      }
      else if (bVar3) {
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","%s: transport got packet, sending to remote",
              *(undefined8 *)(param_1 + 0x90));
        *piVar20 = iVar19;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar20 = iVar19;
        (**(code **)(param_1 + 0x18))(paVar23,param_1);
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","%s: transport ignoring packet while offline",
              *(undefined8 *)(param_1 + 0x90));
LAB_002d1b9c:
        *piVar20 = iVar19;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar20 = iVar19;
      }
      put_apacket(paVar23);
    }
  } while( true );
}

