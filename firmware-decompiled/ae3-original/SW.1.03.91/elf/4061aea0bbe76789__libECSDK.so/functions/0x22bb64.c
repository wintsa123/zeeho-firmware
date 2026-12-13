// 功能：功能未能确认；可见对 std::__throw_system_error、_M_initialize_map 的调用。
// rea decompile_all
// name: FUN_0022bb64
// address: 0x22bb64
// body: available
// range: 0x22bb64-0x22bb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022bd64) */
/* WARNING: Removing unreachable block (ram,0x0022bd24) */
/* WARNING: Removing unreachable block (ram,0x0022bd34) */

int FUN_0022bb64(long param_1,int param_2)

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
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 *puStack_20;
  undefined8 uStack_18;
  long lStack_10;
  undefined8 uStack_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 800);
  iVar15 = pthread_mutex_lock(__mutex);
  if (iVar15 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar15);
  }
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  puStack_20 = (undefined8 *)0x0;
  uStack_18 = 0;
  lStack_10 = 0;
  uStack_8 = 0;
  std::
  _Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::_M_initialize_map((_Deque_base<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                       *)&uStack_50,0);
  psVar16 = *(shared_ptr **)(param_1 + 0xb0);
  while (*(shared_ptr **)(param_1 + 0xd0) != psVar16) {
    while( true ) {
      if (**(int **)psVar16 != param_2) {
        if (puStack_20 == (undefined8 *)(lStack_10 + -0x10)) {
          std::
          deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
          ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
                    ((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                      *)&uStack_50,psVar16);
          psVar16 = *(shared_ptr **)(param_1 + 0xb0);
        }
        else {
          if (puStack_20 != (undefined8 *)0x0) {
            lVar17 = *(long *)(psVar16 + 8);
            *puStack_20 = *(int **)psVar16;
            puStack_20[1] = lVar17;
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
              psVar16 = *(shared_ptr **)(param_1 + 0xb0);
            }
          }
          puStack_20 = puStack_20 + 2;
        }
      }
      if (psVar16 == (shared_ptr *)(*(long *)(param_1 + 0xc0) + -0x10)) break;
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
        psVar16 = *(shared_ptr **)(param_1 + 0xb0);
      }
      psVar16 = psVar16 + 0x10;
      *(shared_ptr **)(param_1 + 0xb0) = psVar16;
      if (*(shared_ptr **)(param_1 + 0xd0) == psVar16) goto LAB_0022bca8;
    }
    std::
    deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
    ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                        *)(param_1 + 0xa0));
    psVar16 = *(shared_ptr **)(param_1 + 0xb0);
  }
LAB_0022bca8:
  uVar3 = *(undefined8 *)(param_1 + 0xa0);
  uVar8 = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = uStack_50;
  *(undefined8 *)(param_1 + 0xa8) = uStack_48;
  uVar4 = *(undefined8 *)(param_1 + 0xb0);
  uVar9 = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0xb0) = uStack_40;
  *(undefined8 *)(param_1 + 0xb8) = uStack_38;
  uVar5 = *(undefined8 *)(param_1 + 0xc0);
  uVar10 = *(undefined8 *)(param_1 + 200);
  uVar6 = *(undefined8 *)(param_1 + 0xd0);
  uVar11 = *(undefined8 *)(param_1 + 0xd8);
  uVar7 = *(undefined8 *)(param_1 + 0xe0);
  uVar12 = *(undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xc0) = uStack_30;
  *(undefined8 *)(param_1 + 200) = uStack_28;
  *(undefined8 **)(param_1 + 0xd0) = puStack_20;
  *(undefined8 *)(param_1 + 0xd8) = uStack_18;
  *(long *)(param_1 + 0xe0) = lStack_10;
  *(undefined8 *)(param_1 + 0xe8) = uStack_8;
  uStack_50 = uVar3;
  uStack_48 = uVar8;
  uStack_40 = uVar4;
  uStack_38 = uVar9;
  uStack_30 = uVar5;
  uStack_28 = uVar10;
  puStack_20 = (undefined8 *)uVar6;
  uStack_18 = uVar11;
  lStack_10 = uVar7;
  uStack_8 = uVar12;
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)&uStack_50);
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  iVar15 = pthread_mutex_unlock(__mutex);
  return iVar15;
}

