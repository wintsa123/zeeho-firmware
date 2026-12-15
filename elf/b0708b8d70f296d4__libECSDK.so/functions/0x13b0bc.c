// 功能：实现 otaNotifyLoop：构造异常对象并抛出异常；调用 block、CarbitECSDK::OTAManager::otaNotifyLoop、ecLog、DataMemoryBarrier、pthread_mutex_lock，使用字符串 "DEBUG"，并访问全局量 LAB_0013b862，根据条件分支处理。
// 名称：otaNotifyLoop
// 地址：0x13b0bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013b74c) */
/* WARNING: Removing unreachable block (ram,0x0013b55a) */
/* WARNING: Removing unreachable block (ram,0x0013b7a2) */
/* WARNING: Removing unreachable block (ram,0x0013b7ae) */
/* CarbitECSDK::OTAManager::otaNotifyLoop(void*) */

void CarbitECSDK::OTAManager::otaNotifyLoop(void *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 __mutex;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *p_Var13;
  _List_node_base *p_Var14;
  undefined4 uVar15;
  void *pvVar16;
  _List_node_base *p_Var17;
  int *piVar18;
  uint uVar19;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *this;
  code *pcVar20;
  int iVar21;
  uint uVar22;
  void *pvVar23;
  undefined4 uVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  char *local_60;
  uint local_58;
  int local_54;
  undefined1 local_50 [16];
  _List_node_base *local_40;
  _List_node_base *p_Stack_3c;
  int local_38;
  unique_lock<std::mutex> local_34 [4];
  undefined1 local_30 [12];

  ecLog(1,1,"DEBUG","[OTAManager]otaNotifyLoop: begin");
  if (*(int *)((int)param_1 + 0xa8) == 0) {
    ecLog(1,1,"DEBUG","[OTAManager]otaNotifyLoop: mListener is null, end");
    return;
  }
  __mutex = (int)param_1 + 0x154;
  pcVar9 = (char *)((int)param_1 + 0xac);
  local_60 = "";
  do {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar9 == '\0') {
LAB_0013b862:
      local_30._0_4_ = local_30._0_4_ & 0xffffff00;
      local_34 = (unique_lock<std::mutex>  [4])__mutex;
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)__mutex);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar3);
      }
      p_Var13 = (_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                 *)((int)param_1 + 0x148);
      local_30[0] = 1;
      std::__cxx11::
      _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
      ::_M_clear(p_Var13);
      *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        **)((int)param_1 + 0x148) = p_Var13;
      *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
        **)((int)param_1 + 0x14c) = p_Var13;
      *(undefined4 *)((int)param_1 + 0x150) = 0;
      if (local_30[0] != '\0') {
        std::unique_lock<std::mutex>::unlock(local_34);
      }
      ecLog(1,1,"DEBUG","[OTAManager]otaNotifyLoop: end");
      return;
    }
    local_38 = 0;
    local_50[4] = 0;
    local_50._0_4_ = __mutex;
    local_40 = (_List_node_base *)&local_40;
    p_Stack_3c = (_List_node_base *)&local_40;
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)__mutex);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    local_50[4] = '\x01';
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*pcVar9 == '\0') || (*(int *)((int)param_1 + 0x148) != (int)param_1 + 0x148)) break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_58);
      iVar3 = local_58 + 1000000000;
      iVar10 = local_54 + (uint)(0xc46535ff < local_58);
      local_50._8_4_ = __aeabi_ldivmod(iVar3,iVar10);
      __aeabi_ldivmod(iVar3,iVar10,1000000000,0);
      pthread_cond_timedwait
                ((pthread_cond_t *)((int)param_1 + 0x170),(pthread_mutex_t *)local_50._0_4_,
                 (timespec *)(local_50 + 8));
      std::chrono::_V2::system_clock::now((system_clock *)&local_58);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pcVar9 == '\0') {
      if (local_50[4] != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)local_50);
      }
      std::__cxx11::
      _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
      ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                  *)&local_40);
      goto LAB_0013b862;
    }
    this = (_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
            *)((int)param_1 + 0x148);
    p_Var13 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                **)((int)param_1 + 0x148);
    p_Var14 = local_40;
    if (local_40 != (_List_node_base *)&local_40) {
joined_r0x0013b1cc:
      if (p_Var13 != this) break;
      do {
        p_Var17 = *(_List_node_base **)p_Var14;
        local_38 = local_38 + -1;
        std::__detail::_List_node_base::_M_unhook(p_Var14);
        pvVar16 = *(void **)(p_Var14 + 0xc);
        pvVar23 = *(void **)(p_Var14 + 0x10);
        if (pvVar16 != pvVar23) {
LAB_0013b798:
          do {
            piVar18 = *(int **)((int)pvVar16 + 4);
            if (piVar18 != (int *)0x0) {
              piVar25 = piVar18 + 1;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar25);
                iVar3 = *piVar25;
                bVar2 = (bool)hasExclusiveAccess(piVar25);
              } while (!bVar2);
              *piVar25 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 == 1) {
                (**(code **)(*piVar18 + 8))(piVar18);
                DataMemoryBarrier(0x1b);
                piVar25 = piVar18 + 2;
                do {
                  ExclusiveAccess(piVar25);
                  iVar3 = *piVar25;
                  bVar2 = (bool)hasExclusiveAccess(piVar25);
                } while (!bVar2);
                *piVar25 = iVar3 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar3 == 1) {
                  pvVar16 = (void *)((int)pvVar16 + 8);
                  (**(code **)(*piVar18 + 0xc))(piVar18);
                  if (pvVar23 == pvVar16) break;
                  goto LAB_0013b798;
                }
              }
            }
            pvVar16 = (void *)((int)pvVar16 + 8);
          } while (pvVar23 != pvVar16);
          pvVar23 = *(void **)(p_Var14 + 0xc);
        }
        if (pvVar23 != (void *)0x0) {
          operator_delete(pvVar23);
        }
        operator_delete(p_Var14);
        p_Var14 = p_Var17;
      } while (p_Var17 != (_List_node_base *)&local_40);
      goto LAB_0013b2dc;
    }
LAB_0013b1ee:
    if (this != p_Var13) {
      local_30._4_4_ = 0;
      local_34 = (unique_lock<std::mutex>  [4])local_34;
      local_30._0_4_ = local_34;
      do {
        p_Var14 = operator_new(0x18);
        iVar10 = *(int *)(p_Var13 + 0xc);
        iVar3 = *(int *)(p_Var13 + 0x10);
        iVar21 = *(int *)(p_Var13 + 8);
        *(undefined4 *)(p_Var14 + 0xc) = 0;
        uVar22 = iVar3 - iVar10;
        *(undefined4 *)(p_Var14 + 0x10) = 0;
        *(int *)(p_Var14 + 8) = iVar21;
        *(undefined4 *)(p_Var14 + 0x14) = 0;
        puVar4 = (undefined4 *)0x0;
        if ((int)uVar22 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar22 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar4 = operator_new(uVar22);
        }
        *(undefined4 **)(p_Var14 + 0xc) = puVar4;
        *(undefined4 **)(p_Var14 + 0x10) = puVar4;
        *(uint *)(p_Var14 + 0x14) = (int)puVar4 + uVar22;
        iVar3 = *(int *)(p_Var13 + 0xc);
        if (iVar3 != *(int *)(p_Var13 + 0x10)) {
          iVar10 = iVar3 + 8;
          uVar22 = *(int *)(p_Var13 + 0x10) - iVar10;
          puVar6 = puVar4;
          do {
            if (puVar6 != (undefined4 *)0x0) {
              iVar21 = *(int *)(iVar10 + -4);
              *puVar6 = *(undefined4 *)(iVar10 + -8);
              puVar6[1] = iVar21;
              if (iVar21 != 0) {
                piVar18 = (int *)(iVar21 + 4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar18);
                  bVar2 = (bool)hasExclusiveAccess(piVar18);
                } while (!bVar2);
                *piVar18 = *piVar18 + 1;
                DataMemoryBarrier(0x1b);
              }
            }
            iVar10 = iVar10 + 8;
            puVar6 = puVar6 + 2;
          } while (iVar3 + 0x10 + uVar22 != iVar10);
          puVar4 = puVar4 + ((uVar22 >> 3) + 1) * 2;
        }
        *(undefined4 **)(p_Var14 + 0x10) = puVar4;
        std::__detail::_List_node_base::_M_hook(p_Var14,(_List_node_base *)local_34);
        p_Var13 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                    **)p_Var13;
        local_30._4_4_ = local_30._4_4_ + 1;
      } while (this != p_Var13);
      if (local_34 != (unique_lock<std::mutex>  [4])local_34) {
        std::__detail::_List_node_base::_M_transfer
                  ((_List_node_base *)&local_40,(_List_node_base *)local_34,
                   (_List_node_base *)local_34);
        uVar5 = local_30._4_4_;
        local_30._4_4_ = 0;
        local_38 = local_38 + uVar5;
      }
      std::__cxx11::
      _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
      ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                  *)local_34);
    }
LAB_0013b2dc:
    std::__cxx11::
    _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    ::_M_clear(this);
    *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
      **)((int)param_1 + 0x148) = this;
    *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
      **)((int)param_1 + 0x14c) = this;
    *(undefined4 *)((int)param_1 + 0x150) = 0;
    p_Var14 = local_40;
    if ((local_50[4] != '\0') && ((pthread_mutex_t *)local_50._0_4_ != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock((pthread_mutex_t *)local_50._0_4_);
      p_Var14 = local_40;
    }
joined_r0x0013b2fa:
    if (p_Var14 != (_List_node_base *)&local_40) {
      do {
        iVar3 = *(int *)(p_Var14 + 8);
        uVar22 = *(int *)(p_Var14 + 0x10) - *(int *)(p_Var14 + 0xc) >> 3;
        if (*(int *)(p_Var14 + 0xc) == *(int *)(p_Var14 + 0x10)) {
          ecLog(1,4,"ERROR","[OTAManager]otaNotifyLoop:  result size = %d < 1",uVar22);
        }
        else {
          if (iVar3 == 0) goto code_r0x0013b336;
          if (iVar3 == 3) {
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateCompleted begin");
            pcVar20 = *(code **)(**(int **)((int)param_1 + 0xa8) + 0x78);
            if (pcVar20 != IECCallback::onOTAUpdateCompleted) {
              iVar3 = **(int **)(p_Var14 + 0xc);
              (*pcVar20)(*(int **)((int)param_1 + 0xa8),*(undefined4 *)(iVar3 + 0xc),
                         *(undefined4 *)(iVar3 + 0xe0),*(undefined4 *)(iVar3 + 200),
                         *(undefined4 *)(iVar3 + 0xf8),*(undefined4 *)(iVar3 + 0x128));
            }
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateCompleted end");
          }
          else if (iVar3 == 2) {
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateProgress begin");
            pcVar20 = *(code **)(**(int **)((int)param_1 + 0xa8) + 0x74);
            if (pcVar20 != IECCallback::onOTAUpdateProgress) {
              iVar3 = **(int **)(p_Var14 + 0xc);
              (*pcVar20)(*(undefined4 *)(iVar3 + 0x110),*(int **)((int)param_1 + 0xa8),
                         *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x114),
                         *(undefined4 *)(iVar3 + 0x118));
            }
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateProgress end");
          }
          else if (iVar3 == 4) {
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateError begin");
            pcVar20 = *(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c);
            if (pcVar20 != IECCallback::onOTAUpdateError) {
              (*pcVar20)(*(int **)((int)param_1 + 0xa8),
                         *(undefined4 *)(**(int **)(p_Var14 + 0xc) + 0x130),
                         *(undefined4 *)(**(int **)(p_Var14 + 0xc) + 0xc));
            }
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateError end");
          }
          else if (iVar3 == 1) {
            if (0x1ffffff < uVar22) {
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            puVar4 = operator_new__(uVar22 << 6);
            iVar10 = *(int *)(p_Var14 + 0xc);
            iVar3 = *(int *)(p_Var14 + 0x10);
            if (iVar10 != iVar3) {
              iVar21 = 0;
              puVar6 = puVar4;
              do {
                iVar11 = *(int *)(iVar10 + iVar21 * 8);
                iVar21 = iVar21 + 1;
                uVar5 = *(undefined4 *)(iVar11 + 0x40);
                uVar8 = *(undefined4 *)(iVar11 + 0x44);
                *puVar6 = *(undefined4 *)(iVar11 + 0xc);
                puVar6[1] = *(undefined4 *)(iVar11 + 0x24);
                uVar15 = *(undefined4 *)(iVar11 + 0x48);
                puVar6[2] = uVar5;
                puVar6[3] = uVar8;
                puVar6[4] = uVar15;
                puVar6[5] = *(undefined4 *)(iVar11 + 0x4c);
                puVar6[6] = *(undefined4 *)(iVar11 + 100);
                puVar6[7] = *(undefined4 *)(iVar11 + 0x7c);
                puVar6[8] = *(undefined4 *)(iVar11 + 0x94);
                puVar6[9] = *(undefined4 *)(iVar11 + 0xac);
                uVar1 = *(undefined1 *)(iVar11 + 0xc4);
                puVar6[0xb] = "";
                puVar6[0xc] = "";
                puVar6[0xd] = "";
                *(undefined1 *)(puVar6 + 10) = uVar1;
                *(undefined1 *)(puVar6 + 0xe) = 0;
                puVar6 = puVar6 + 0x10;
              } while (iVar21 != iVar3 - iVar10 >> 3);
            }
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateRequestDownload begin");
            pcVar20 = *(code **)(**(int **)((int)param_1 + 0xa8) + 0x70);
            if (pcVar20 != IECCallback::onOTAUpdateRequestDownload) {
              (*pcVar20)(*(int **)((int)param_1 + 0xa8),puVar4,
                         *(int *)(p_Var14 + 0x10) - *(int *)(p_Var14 + 0xc) >> 3);
            }
            ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateRequestDownload end");
            operator_delete__(puVar4);
          }
        }
        p_Var14 = *(_List_node_base **)p_Var14;
        if (p_Var14 == (_List_node_base *)&local_40) break;
      } while( true );
    }
    std::__cxx11::
    _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
                *)&local_40);
  } while( true );
  *(int *)(p_Var14 + 8) = *(int *)(p_Var13 + 8);
  std::
  vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::operator=((vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
               *)(p_Var14 + 0xc),(vector *)(p_Var13 + 0xc));
  p_Var14 = *(_List_node_base **)p_Var14;
  p_Var13 = *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
              **)p_Var13;
  if (p_Var14 == (_List_node_base *)&local_40) goto LAB_0013b1ee;
  goto joined_r0x0013b1cc;
code_r0x0013b336:
  local_34 = (unique_lock<std::mutex>  [4])((int)param_1 + 0x25c);
  local_30._0_4_ = local_30._0_4_ & 0xffffff00;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)local_34);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  uVar22 = *(uint *)((int)param_1 + 600);
  local_30[0] = '\x01';
  if (0x1ffffff < uVar22) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  puVar4 = operator_new__(uVar22 << 6);
  memset(puVar4,0,uVar22 << 6);
  piVar18 = *(int **)((int)param_1 + 0x250);
  if ((int *)((int)param_1 + 0x250) != piVar18) {
    puVar6 = puVar4;
    do {
      iVar3 = piVar18[2];
      uVar5 = *(undefined4 *)(iVar3 + 0x40);
      uVar8 = *(undefined4 *)(iVar3 + 0x44);
      *puVar6 = *(undefined4 *)(iVar3 + 0xc);
      puVar6[1] = *(undefined4 *)(iVar3 + 0x24);
      uVar15 = *(undefined4 *)(iVar3 + 0x48);
      puVar6[2] = uVar5;
      puVar6[3] = uVar8;
      puVar6[4] = uVar15;
      puVar6[5] = *(undefined4 *)(iVar3 + 0x4c);
      puVar6[6] = *(undefined4 *)(iVar3 + 100);
      puVar6[7] = *(undefined4 *)(iVar3 + 0x7c);
      puVar6[8] = *(undefined4 *)(iVar3 + 0x94);
      puVar6[9] = *(undefined4 *)(iVar3 + 0xac);
      *(undefined1 *)(puVar6 + 10) = *(undefined1 *)(iVar3 + 0xc4);
      piVar18 = (int *)*piVar18;
      puVar6[0xb] = *(undefined4 *)(iVar3 + 200);
      puVar6[0xc] = *(undefined4 *)(iVar3 + 0xe0);
      uVar5 = *(undefined4 *)(iVar3 + 0xf8);
      *(undefined1 *)(puVar6 + 0xe) = 0;
      puVar6[0xd] = uVar5;
      puVar6 = puVar6 + 0x10;
    } while ((int *)((int)param_1 + 0x250) != piVar18);
  }
  if ((local_30[0] != '\0') && (local_34 != (unique_lock<std::mutex>  [4])0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)local_34);
  }
  local_30[0] = '\0';
  local_34 = (unique_lock<std::mutex>  [4])((int)param_1 + 0xd8);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)local_34);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  uVar19 = *(uint *)((int)param_1 + 0xd4);
  local_30[0] = 1;
  if (0x1ffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  puVar6 = operator_new__(uVar19 << 6);
  memset(puVar6,0,uVar19 << 6);
  piVar18 = (int *)((int)param_1 + 0xcc);
  piVar25 = (int *)*piVar18;
  if (piVar18 != piVar25) {
    iVar3 = 0;
    puVar12 = puVar6;
    do {
      if (iVar3 < (int)uVar19) {
        iVar10 = piVar25[2];
        uVar15 = *(undefined4 *)(iVar10 + 0x40);
        uVar24 = *(undefined4 *)(iVar10 + 0x44);
        uVar8 = *(undefined4 *)(iVar10 + 0x48);
        *puVar12 = *(undefined4 *)(iVar10 + 0xc);
        uVar5 = *(undefined4 *)(iVar10 + 0x24);
        puVar12[4] = uVar8;
        puVar12[2] = uVar15;
        puVar12[3] = uVar24;
        puVar12[1] = uVar5;
        puVar12[5] = *(undefined4 *)(iVar10 + 0x4c);
        puVar12[6] = *(undefined4 *)(iVar10 + 100);
        puVar12[7] = *(undefined4 *)(iVar10 + 0x7c);
        puVar12[8] = *(undefined4 *)(iVar10 + 0x94);
        puVar12[9] = *(undefined4 *)(iVar10 + 0xac);
        *(undefined1 *)(puVar12 + 10) = *(undefined1 *)(iVar10 + 0xc4);
        if (*(int *)(iVar10 + 8) == 2) {
          puVar12[0xb] = *(undefined4 *)(iVar10 + 200);
          puVar12[0xc] = *(undefined4 *)(iVar10 + 0xe0);
          pcVar7 = *(char **)(iVar10 + 0xf8);
        }
        else {
          puVar12[0xb] = "";
          puVar12[0xc] = "";
          pcVar7 = local_60;
        }
        uVar1 = *(undefined1 *)(iVar10 + 0x12d);
        puVar12[0xd] = pcVar7;
        *(undefined1 *)(puVar12 + 0xe) = uVar1;
      }
      piVar25 = (int *)*piVar25;
      iVar3 = iVar3 + 1;
      puVar12 = puVar12 + 0x10;
    } while (piVar25 != piVar18);
  }
  if ((local_30[0] != '\0') && (local_34 != (unique_lock<std::mutex>  [4])0x0)) {
    pthread_mutex_unlock((pthread_mutex_t *)local_34);
  }
  uVar5 = *(undefined4 *)(**(int **)(p_Var14 + 0xc) + 0x130);
  uVar26 = uVar19;
  uVar27 = uVar22;
  ecLog(1,2,"INFO",
        "[OTAManager]otaNotifyLoop: downloadableLength=%d, downloadedLength=%d, errCode = %d",uVar19
        ,uVar22,uVar5);
  ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateCheckResult begin");
  piVar18 = *(int **)((int)param_1 + 0xa8);
  iVar3 = *(int *)(**(int **)(p_Var14 + 0xc) + 0x130);
  if (iVar3 == 0) {
    pcVar20 = *(code **)(*piVar18 + 0x6c);
    if (pcVar20 != IECCallback::onOTAUpdateCheckResult) {
      (*pcVar20)(piVar18,puVar6,uVar19,puVar4,uVar22);
      uVar26 = uVar22;
    }
  }
  else {
    pcVar20 = *(code **)(*piVar18 + 0x7c);
    if (pcVar20 != IECCallback::onOTAUpdateError) {
      (*pcVar20)(piVar18,iVar3,*(undefined4 *)(**(int **)(p_Var14 + 0xc) + 0xc));
    }
  }
  ecLog(1,2,"INFO","[OTAManager]otaNotifyLoop: onOTAUpdateCheckResult end",uVar26,uVar27,uVar5);
  operator_delete__(puVar4);
  operator_delete__(puVar6);
  p_Var14 = *(_List_node_base **)p_Var14;
  goto joined_r0x0013b2fa;
}
