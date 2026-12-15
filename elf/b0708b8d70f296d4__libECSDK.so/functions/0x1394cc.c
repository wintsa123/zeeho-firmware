// 功能：OTAManager：启动 OTAUpdate。
// 名称：startOTAUpdate
// 地址：0x1394cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001395f8) */
/* CarbitECSDK::OTAManager::startOTAUpdate(char const**, int) */

undefined4 __thiscall
CarbitECSDK::OTAManager::startOTAUpdate(OTAManager *this,char **param_1,int param_2)

{
  OTAManager *pOVar1;
  bool bVar2;
  char **ppcVar3;
  pthread_mutex_t *__mutex;
  int iVar4;
  int iVar5;
  _List_node_base *this_00;
  int *piVar6;
  undefined4 uVar7;
  OTAManager *pOVar8;
  int iVar9;
  char **ppcVar10;
  int local_54;
  pthread_mutex_t *local_3c;
  char local_38;
  _List_node_base *local_34;
  _List_node_base *p_Stack_30;
  int local_2c;

  ppcVar10 = param_1;
  iVar5 = param_2;
  ecLog(1,1,"DEBUG","[OTAManager]startOTAUpdate: softwareIds=%p, softwareNum=%d",param_1,param_2);
  __mutex = (pthread_mutex_t *)(this + 0x90);
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  ppcVar3 = (char **)param_2;
  if (-1 < param_2) {
    ppcVar3 = param_1;
  }
  if ((ppcVar3 == (char **)0x0) || (param_1 != (char **)0x0 && param_2 < 1)) {
    ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: invalid parameters",ppcVar10,iVar5);
    uVar7 = 0xfffffffe;
  }
  else {
    iVar4 = isOTAChecking(this);
    if (iVar4 == 0) {
      local_3c = (pthread_mutex_t *)(this + 0xd8);
      local_38 = 0;
      iVar5 = pthread_mutex_lock(local_3c);
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar5);
      }
      pOVar1 = this + 0xcc;
      pOVar8 = *(OTAManager **)pOVar1;
      local_38 = '\x01';
      iVar5 = 0;
      local_2c = 0;
      local_34 = (_List_node_base *)&local_34;
      p_Stack_30 = (_List_node_base *)&local_34;
      if (pOVar1 == pOVar8) {
        local_54 = 0;
      }
      else {
        local_54 = 0;
        do {
          iVar4 = *(int *)(pOVar8 + 8);
          if (*(int *)(iVar4 + 8) == 0) {
            if (param_1 != (char **)0x0) {
              if (param_2 < 1) goto LAB_0013960a;
              ppcVar10 = param_1 + -1;
              iVar9 = 0;
              while( true ) {
                ppcVar10 = ppcVar10 + 1;
                iVar4 = std::__cxx11::string::compare((string *)(iVar4 + 0xc),*ppcVar10);
                if (iVar4 == 0) break;
                iVar9 = iVar9 + 1;
                if (param_2 == iVar9) goto LAB_0013960a;
                iVar4 = *(int *)(pOVar8 + 8);
              }
              iVar4 = *(int *)(pOVar8 + 8);
            }
            *(undefined4 *)(iVar4 + 8) = 1;
            if (*(char *)(iVar4 + 0x12d) == '\0') {
              local_54 = local_54 + 1;
              postOTADownload(this,(shared_ptr *)(pOVar8 + 8));
            }
            else {
              iVar5 = iVar5 + 1;
              *(undefined4 *)(iVar4 + 8) = 0;
              this_00 = operator_new(0x10);
              iVar4 = *(int *)(pOVar8 + 0xc);
              *(undefined4 *)(this_00 + 8) = *(undefined4 *)(pOVar8 + 8);
              *(int *)(this_00 + 0xc) = iVar4;
              if (iVar4 != 0) {
                piVar6 = (int *)(iVar4 + 4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar6);
                  bVar2 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar2);
                *piVar6 = *piVar6 + 1;
                DataMemoryBarrier(0x1b);
              }
              std::__detail::_List_node_base::_M_hook(this_00,(_List_node_base *)&local_34);
              local_2c = local_2c + 1;
            }
          }
LAB_0013960a:
          pOVar8 = *(OTAManager **)pOVar8;
        } while (pOVar1 != pOVar8);
      }
      postPXCNotify(this,(list *)&local_34);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                  *)&local_34);
      if (local_38 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_3c);
      }
      iVar4 = local_54;
      iVar9 = iVar5;
      ecLog(1,2,"INFO","[OTAManager]startOTAUpdate: validCnt=%d, validRemoteCnt=%d",local_54,iVar5);
      if (iVar5 == 0 && local_54 == 0) {
        ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: no yet downloadable softwares",iVar4,iVar9);
      }
      else {
        iVar5 = startOTAThreads(this);
        if (iVar5 == 0) {
          ecLog(1,1,"DEBUG","[OTAManager]startOTAUpdate: success",iVar4,iVar9);
          uVar7 = 0;
          goto LAB_00139542;
        }
        stopOTAUpdate(this);
      }
    }
    else {
      ecLog(1,4,"ERROR","[OTAManager]startOTAUpdate: OTA is checking now.",ppcVar10,iVar5);
    }
    uVar7 = 0xfffffffd;
  }
LAB_00139542:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar7;
  }
  pthread_mutex_unlock(__mutex);
  return uVar7;
}
