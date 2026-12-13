// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_00266e9c
// address: 0x266e9c
// body: available
// range: 0x266e9c-0x266e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00267884) */
/* WARNING: Removing unreachable block (ram,0x00267894) */
/* WARNING: Removing unreachable block (ram,0x002673e0) */
/* WARNING: Removing unreachable block (ram,0x002679d8) */
/* WARNING: Removing unreachable block (ram,0x0026780c) */

void FUN_00266e9c(long param_1)

{
  undefined8 __mutex;
  char *pcVar1;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *p_Var2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar18;
  long *plVar17;
  ulong uVar19;
  char *pcVar20;
  undefined8 uVar21;
  code *pcVar22;
  int iVar23;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *p_Var24;
  _List_node_base *p_Var25;
  ulong uVar26;
  _List_node_base *p_Var27;
  void *pvVar28;
  void *pvVar29;
  undefined1 auStack_50 [24];
  long lStack_38;
  _List_node_base *p_Stack_30;
  _List_node_base *p_Stack_28;
  long lStack_20;
  unique_lock<std::mutex> auStack_18 [8];
  char acStack_10 [16];
  
  ecLog(1,1,"DEBUG",0x3fe000);
  if (*(long *)(param_1 + 0x120) == 0) {
    ecLog(1,1,"DEBUG","[OTAManager]otaNotifyLoop: mListener is null, end");
    return;
  }
  __mutex = param_1 + 0x238;
  pcVar1 = (char *)(param_1 + 0x128);
  cVar4 = *pcVar1;
joined_r0x00266f0c:
  if (cVar4 != '\0') {
    auStack_50[8] = 0;
    lStack_20 = 0;
    auStack_50._0_8_ = __mutex;
    p_Stack_30 = (_List_node_base *)&p_Stack_30;
    p_Stack_28 = (_List_node_base *)&p_Stack_30;
    iVar8 = pthread_mutex_lock((pthread_mutex_t *)__mutex);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar8);
    }
    auStack_50[8] = '\x01';
    while ((*pcVar1 != '\0' && (*(long **)(param_1 + 0x220) == (long *)(param_1 + 0x220)))) {
      lVar13 = std::chrono::_V2::system_clock::now();
      auStack_50._16_8_ = (lVar13 + 1000000000) / 1000000000;
      lStack_38 = (lVar13 + 1000000000) % 1000000000;
      pthread_cond_timedwait
                ((pthread_cond_t *)(param_1 + 0x268),(pthread_mutex_t *)auStack_50._0_8_,
                 (timespec *)(auStack_50 + 0x10));
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 != '\0') {
      p_Var2 = (_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                *)(param_1 + 0x220);
      p_Var24 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                  **)(param_1 + 0x220);
      for (p_Var25 = p_Stack_30; p_Var25 != (_List_node_base *)&p_Stack_30;
          p_Var25 = *(_List_node_base **)p_Var25) {
        if (p_Var24 == p_Var2) goto LAB_00267820;
        *(undefined4 *)(p_Var25 + 0x10) = *(undefined4 *)(p_Var24 + 0x10);
        std::
        vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        ::operator=((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                     *)(p_Var25 + 0x18),(vector *)(p_Var24 + 0x18));
        p_Var24 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                    **)p_Var24;
      }
      if (p_Var24 != p_Var2) {
        acStack_10[8] = '\0';
        acStack_10[9] = '\0';
        acStack_10[10] = '\0';
        acStack_10[0xb] = '\0';
        acStack_10[0xc] = '\0';
        acStack_10[0xd] = '\0';
        acStack_10[0xe] = '\0';
        acStack_10[0xf] = '\0';
        auStack_18 = (unique_lock<std::mutex>  [8])auStack_18;
        acStack_10._0_8_ = auStack_18;
        do {
          p_Var25 = operator_new(0x30);
          lVar13 = *(long *)(p_Var24 + 0x18);
          lVar14 = *(long *)(p_Var24 + 0x20);
          *(undefined4 *)(p_Var25 + 0x10) = *(undefined4 *)(p_Var24 + 0x10);
          uVar19 = lVar14 - lVar13;
          *(undefined8 *)(p_Var25 + 0x18) = 0;
          *(undefined8 *)(p_Var25 + 0x20) = 0;
          *(undefined8 *)(p_Var25 + 0x28) = 0;
          puVar10 = (undefined8 *)0x0;
          if ((long)uVar19 >> 4 != 0) {
            if (0xfffffffffffffff < (ulong)((long)uVar19 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar10 = operator_new(uVar19);
          }
          *(undefined8 **)(p_Var25 + 0x18) = puVar10;
          *(undefined8 **)(p_Var25 + 0x20) = puVar10;
          *(ulong *)(p_Var25 + 0x28) = (long)puVar10 + uVar19;
          puVar9 = *(undefined8 **)(p_Var24 + 0x18);
          puVar11 = *(undefined8 **)(p_Var24 + 0x20);
          if (puVar9 != puVar11) {
            puVar12 = puVar9;
            puVar15 = puVar10;
            do {
              if (puVar15 != (undefined8 *)0x0) {
                lVar13 = puVar12[1];
                *puVar15 = *puVar12;
                puVar15[1] = lVar13;
                if (lVar13 != 0) {
                  piVar3 = (int *)(lVar13 + 8);
                  do {
                    cVar4 = '\x01';
                    bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
                    if (bVar7) {
                      *piVar3 = *piVar3 + 1;
                      cVar4 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar4 != '\0');
                }
              }
              puVar12 = puVar12 + 2;
              puVar15 = puVar15 + 2;
            } while (puVar11 != puVar12);
            puVar10 = (undefined8 *)
                      ((long)puVar10 +
                      ((long)puVar11 - (long)(puVar9 + 2) & 0xfffffffffffffff0U) + 0x10);
          }
          *(undefined8 **)(p_Var25 + 0x20) = puVar10;
          std::__detail::_List_node_base::_M_hook(p_Var25,(_List_node_base *)auStack_18);
          p_Var24 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                      **)p_Var24;
          acStack_10._8_8_ = acStack_10._8_8_ + 1;
        } while (p_Var2 != p_Var24);
        if (auStack_18 != (unique_lock<std::mutex>  [8])auStack_18) {
          std::__detail::_List_node_base::_M_transfer
                    ((_List_node_base *)&p_Stack_30,(_List_node_base *)auStack_18,
                     (_List_node_base *)auStack_18);
          uVar21 = acStack_10._8_8_;
          acStack_10[8] = '\0';
          acStack_10[9] = '\0';
          acStack_10[10] = '\0';
          acStack_10[0xb] = '\0';
          acStack_10[0xc] = '\0';
          acStack_10[0xd] = '\0';
          acStack_10[0xe] = '\0';
          acStack_10[0xf] = '\0';
          lStack_20 = lStack_20 + uVar21;
        }
        std::__cxx11::
        _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                    *)auStack_18);
      }
      std::__cxx11::
      _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
      ::_M_clear(p_Var2);
      *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        **)(param_1 + 0x220) = p_Var2;
      *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        **)(param_1 + 0x228) = p_Var2;
      *(undefined8 *)(param_1 + 0x230) = 0;
      goto joined_r0x00267160;
    }
    if (auStack_50[8] != '\0') {
      std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)auStack_50);
    }
    std::__cxx11::
    _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                *)&p_Stack_30);
  }
  acStack_10._0_8_ = acStack_10._0_8_ & 0xffffffffffffff00;
  auStack_18 = (unique_lock<std::mutex>  [8])__mutex;
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)__mutex);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  p_Var2 = (_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
            *)(param_1 + 0x220);
  acStack_10[0] = '\x01';
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear(p_Var2);
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)(param_1 + 0x220) = p_Var2;
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)(param_1 + 0x228) = p_Var2;
  *(undefined8 *)(param_1 + 0x230) = 0;
  if (acStack_10[0] != '\0') {
    std::unique_lock<std::mutex>::unlock(auStack_18);
  }
  ecLog(1,1,"DEBUG","[OTAManager]otaNotifyLoop: end");
  return;
LAB_00267820:
  do {
    p_Var27 = *(_List_node_base **)p_Var25;
    lStack_20 = lStack_20 + -1;
    std::__detail::_List_node_base::_M_unhook(p_Var25);
    pvVar28 = *(void **)(p_Var25 + 0x18);
    pvVar29 = *(void **)(p_Var25 + 0x20);
    if (pvVar28 != pvVar29) {
      do {
        while (plVar16 = *(long **)((long)pvVar28 + 8), plVar16 == (long *)0x0) {
LAB_0026786c:
          pvVar28 = (void *)((long)pvVar28 + 0x10);
          if (pvVar29 == pvVar28) goto LAB_002678d8;
        }
        plVar17 = plVar16 + 1;
        do {
          lVar13 = *plVar17;
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar7) {
            *(int *)plVar17 = (int)lVar13 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if ((int)lVar13 != 1) goto LAB_0026786c;
        (**(code **)(*plVar16 + 0x10))(plVar16);
        piVar3 = (int *)((long)plVar16 + 0xc);
        do {
          iVar8 = *piVar3;
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar7) {
            *piVar3 = iVar8 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar8 != 1) goto LAB_0026786c;
        pvVar28 = (void *)((long)pvVar28 + 0x10);
        (**(code **)(*plVar16 + 0x18))(plVar16);
      } while (pvVar29 != pvVar28);
LAB_002678d8:
      pvVar29 = *(void **)(p_Var25 + 0x18);
    }
    if (pvVar29 != (void *)0x0) {
      operator_delete(pvVar29);
    }
    operator_delete(p_Var25);
    p_Var25 = p_Var27;
  } while (p_Var27 != (_List_node_base *)&p_Stack_30);
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear(p_Var2);
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)(param_1 + 0x220) = p_Var2;
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)(param_1 + 0x228) = p_Var2;
  *(undefined8 *)(param_1 + 0x230) = 0;
joined_r0x00267160:
  p_Var25 = p_Stack_30;
  if ((auStack_50[8] != '\0') && ((pthread_mutex_t *)auStack_50._0_8_ != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)auStack_50._0_8_);
    p_Var25 = p_Stack_30;
  }
joined_r0x00267174:
  if (p_Var25 != (_List_node_base *)&p_Stack_30) {
    do {
      iVar8 = *(int *)(p_Var25 + 0x10);
      uVar19 = *(long *)(p_Var25 + 0x20) - *(long *)(p_Var25 + 0x18) >> 4;
      if (*(long *)(p_Var25 + 0x20) - *(long *)(p_Var25 + 0x18) == 0) {
        ecLog(1,4,"ERROR","[OTAManager]otaNotifyLoop:  result size = %d < 1");
      }
      else {
        if (iVar8 == 0) goto code_r0x002671c0;
        if (iVar8 == 3) {
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCompleted begin");
          pcVar22 = *(code **)(**(long **)(param_1 + 0x120) + 0xf0);
          if (pcVar22 != CarbitECSDK::IECCallback::onOTAUpdateCompleted) {
            lVar13 = **(long **)(p_Var25 + 0x18);
            (*pcVar22)(*(long **)(param_1 + 0x120),*(undefined8 *)(lVar13 + 0x18),
                       *(undefined8 *)(lVar13 + 0x130),*(undefined8 *)(lVar13 + 0x110),
                       *(undefined8 *)(lVar13 + 0x150),*(undefined4 *)(lVar13 + 0x188));
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCompleted end");
        }
        else if (iVar8 == 2) {
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateProgress begin");
          pcVar22 = *(code **)(**(long **)(param_1 + 0x120) + 0xe8);
          if (pcVar22 != CarbitECSDK::IECCallback::onOTAUpdateProgress) {
            lVar13 = **(long **)(p_Var25 + 0x18);
            (*pcVar22)(*(undefined4 *)(lVar13 + 0x170),*(long **)(param_1 + 0x120),
                       *(undefined8 *)(lVar13 + 0x18),*(undefined4 *)(lVar13 + 0x174),
                       *(undefined4 *)(lVar13 + 0x178));
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateProgress end");
        }
        else if (iVar8 == 4) {
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateError begin");
          pcVar22 = *(code **)(**(long **)(param_1 + 0x120) + 0xf8);
          if (pcVar22 != CarbitECSDK::IECCallback::onOTAUpdateError) {
            (*pcVar22)(*(long **)(param_1 + 0x120),
                       *(undefined4 *)(**(long **)(p_Var25 + 0x18) + 400),
                       *(undefined8 *)(**(long **)(p_Var25 + 0x18) + 0x18));
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateError end");
        }
        else if (iVar8 == 1) {
          if (0x124924924924924 < uVar19) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          puVar10 = operator_new__(uVar19 * 0x70);
          plVar16 = *(long **)(p_Var25 + 0x18);
          lVar13 = *(long *)(p_Var25 + 0x20);
          if ((ulong)(lVar13 - (long)plVar16) >> 4 != 0) {
            puVar9 = puVar10;
            plVar17 = plVar16;
            do {
              plVar18 = plVar17 + 2;
              lVar14 = *plVar17;
              uVar21 = *(undefined8 *)(lVar14 + 0x58);
              *puVar9 = *(undefined8 *)(lVar14 + 0x18);
              uVar5 = *(undefined4 *)(lVar14 + 0x60);
              puVar9[1] = *(undefined8 *)(lVar14 + 0x38);
              puVar9[2] = uVar21;
              *(undefined4 *)(puVar9 + 3) = uVar5;
              puVar9[4] = *(undefined8 *)(lVar14 + 0x68);
              puVar9[5] = *(undefined8 *)(lVar14 + 0x88);
              puVar9[6] = *(undefined8 *)(lVar14 + 0xa8);
              puVar9[7] = *(undefined8 *)(lVar14 + 200);
              puVar9[8] = *(undefined8 *)(lVar14 + 0xe8);
              *(undefined1 *)(puVar9 + 9) = *(undefined1 *)(lVar14 + 0x108);
              puVar9[10] = "";
              puVar9[0xb] = "";
              puVar9[0xc] = "";
              *(undefined1 *)(puVar9 + 0xd) = 0;
              puVar9 = puVar9 + 0xe;
              plVar17 = plVar18;
            } while ((long *)((long)plVar16 + (lVar13 - (long)plVar16)) != plVar18);
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateRequestDownload begin");
          pcVar22 = *(code **)(**(long **)(param_1 + 0x120) + 0xe0);
          if (pcVar22 != CarbitECSDK::IECCallback::onOTAUpdateRequestDownload) {
            (*pcVar22)(*(long **)(param_1 + 0x120),puVar10,
                       (ulong)(*(long *)(p_Var25 + 0x20) - *(long *)(p_Var25 + 0x18)) >> 4 &
                       0xffffffff);
          }
          ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateRequestDownload end");
          operator_delete__(puVar10);
        }
      }
      p_Var25 = *(_List_node_base **)p_Var25;
      if (p_Var25 == (_List_node_base *)&p_Stack_30) break;
    } while( true );
  }
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
              *)&p_Stack_30);
  cVar4 = *pcVar1;
  goto joined_r0x00266f0c;
code_r0x002671c0:
  acStack_10._0_8_ = acStack_10._0_8_ & 0xffffffffffffff00;
  auStack_18 = (unique_lock<std::mutex>  [8])(param_1 + 0x3a0);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)auStack_18);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  acStack_10[0] = '\x01';
  uVar19 = *(ulong *)(param_1 + 0x398);
  if (0x124924924924924 < (ulong)(long)(int)uVar19) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  uVar26 = (long)(int)uVar19 * 0x70;
  puVar9 = operator_new__(uVar26);
  memset(puVar9,0,uVar26);
  plVar16 = *(long **)(param_1 + 0x388);
  puVar10 = puVar9;
  while ((long *)(param_1 + 0x388) != plVar16) {
    lVar13 = plVar16[2];
    uVar21 = *(undefined8 *)(lVar13 + 0x58);
    *puVar10 = *(undefined8 *)(lVar13 + 0x18);
    uVar5 = *(undefined4 *)(lVar13 + 0x60);
    puVar10[1] = *(undefined8 *)(lVar13 + 0x38);
    puVar10[2] = uVar21;
    *(undefined4 *)(puVar10 + 3) = uVar5;
    puVar10[4] = *(undefined8 *)(lVar13 + 0x68);
    puVar10[5] = *(undefined8 *)(lVar13 + 0x88);
    puVar10[6] = *(undefined8 *)(lVar13 + 0xa8);
    puVar10[7] = *(undefined8 *)(lVar13 + 200);
    puVar10[8] = *(undefined8 *)(lVar13 + 0xe8);
    *(undefined1 *)(puVar10 + 9) = *(undefined1 *)(lVar13 + 0x108);
    plVar16 = (long *)*plVar16;
    puVar10[10] = *(undefined8 *)(lVar13 + 0x110);
    puVar10[0xb] = *(undefined8 *)(lVar13 + 0x130);
    puVar10[0xc] = *(undefined8 *)(lVar13 + 0x150);
    *(undefined1 *)(puVar10 + 0xd) = 0;
    puVar10 = puVar10 + 0xe;
  }
  if ((acStack_10[0] != '\0') && (auStack_18 != (unique_lock<std::mutex>  [8])0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)auStack_18);
  }
  acStack_10[0] = '\0';
  auStack_18 = (unique_lock<std::mutex>  [8])(param_1 + 0x178);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)auStack_18);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  acStack_10[0] = 1;
  uVar26 = *(ulong *)(param_1 + 0x170);
  iVar8 = (int)uVar26;
  if (0x124924924924924 < (ulong)(long)iVar8) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  puVar10 = operator_new__((long)iVar8 * 0x70);
  memset(puVar10,0,(long)iVar8 * 0x70);
  plVar16 = *(long **)(param_1 + 0x160);
  if ((long *)(param_1 + 0x160) != plVar16) {
    iVar23 = 0;
    puVar11 = puVar10;
    do {
      if (iVar23 < iVar8) {
        lVar13 = plVar16[2];
        uVar21 = *(undefined8 *)(lVar13 + 0x58);
        *puVar11 = *(undefined8 *)(lVar13 + 0x18);
        uVar5 = *(undefined4 *)(lVar13 + 0x60);
        puVar11[1] = *(undefined8 *)(lVar13 + 0x38);
        puVar11[2] = uVar21;
        *(undefined4 *)(puVar11 + 3) = uVar5;
        puVar11[4] = *(undefined8 *)(lVar13 + 0x68);
        puVar11[5] = *(undefined8 *)(lVar13 + 0x88);
        puVar11[6] = *(undefined8 *)(lVar13 + 0xa8);
        puVar11[7] = *(undefined8 *)(lVar13 + 200);
        puVar11[8] = *(undefined8 *)(lVar13 + 0xe8);
        *(undefined1 *)(puVar11 + 9) = *(undefined1 *)(lVar13 + 0x108);
        if (*(int *)(lVar13 + 0x10) == 2) {
          puVar11[10] = *(undefined8 *)(lVar13 + 0x110);
          puVar11[0xb] = *(undefined8 *)(lVar13 + 0x130);
          pcVar20 = *(char **)(lVar13 + 0x150);
        }
        else {
          pcVar20 = "";
          puVar11[10] = "";
          puVar11[0xb] = "";
        }
        uVar6 = *(undefined1 *)(lVar13 + 0x18d);
        puVar11[0xc] = pcVar20;
        *(undefined1 *)(puVar11 + 0xd) = uVar6;
      }
      plVar16 = (long *)*plVar16;
      iVar23 = iVar23 + 1;
      puVar11 = puVar11 + 0xe;
    } while (plVar16 != (long *)(param_1 + 0x160));
  }
  if ((acStack_10[0] != '\0') && (auStack_18 != (unique_lock<std::mutex>  [8])0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)auStack_18);
  }
  ecLog(1,2,&DAT_003e7610,
        "[OTAManager]otaNotifyLoop: downloadableLength=%d, downloadedLength=%d, errCode = %d",
        uVar26 & 0xffffffff,uVar19 & 0xffffffff,*(undefined4 *)(**(long **)(p_Var25 + 0x18) + 400));
  ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCheckResult begin");
  plVar16 = *(long **)(param_1 + 0x120);
  iVar8 = *(int *)(**(long **)(p_Var25 + 0x18) + 400);
  if (iVar8 == 0) {
    pcVar22 = *(code **)(*plVar16 + 0xd8);
    if (pcVar22 != CarbitECSDK::IECCallback::onOTAUpdateCheckResult) {
      (*pcVar22)(plVar16,puVar10,uVar26 & 0xffffffff,puVar9,uVar19 & 0xffffffff);
    }
  }
  else {
    pcVar22 = *(code **)(*plVar16 + 0xf8);
    if (pcVar22 != CarbitECSDK::IECCallback::onOTAUpdateError) {
      (*pcVar22)(plVar16,iVar8,*(undefined8 *)(**(long **)(p_Var25 + 0x18) + 0x18));
    }
  }
  ecLog(1,2,&DAT_003e7610,"[OTAManager]otaNotifyLoop: onOTAUpdateCheckResult end");
  operator_delete__(puVar9);
  operator_delete__(puVar10);
  p_Var25 = *(_List_node_base **)p_Var25;
  goto joined_r0x00267174;
}

