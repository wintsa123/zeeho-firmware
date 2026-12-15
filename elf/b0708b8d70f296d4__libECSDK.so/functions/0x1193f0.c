// 功能：实现 detectLoop：处理相关业务逻辑；调用 block、CarbitECSDK::DeviceManager::detectLoop、ecLog、Util::sleep、std::__throw_system_error，使用字符串 "DEBUG"，并访问全局量 PTR___Sp_counted_ptr_00322108，按多分支选择处理路径。
// 名称：detectLoop
// 地址：0x1193f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00119b72) */
/* WARNING: Removing unreachable block (ram,0x00119b7e) */
/* WARNING: Removing unreachable block (ram,0x00119aa6) */
/* WARNING: Removing unreachable block (ram,0x00119ab4) */
/* CarbitECSDK::DeviceManager::detectLoop(void*) */

void CarbitECSDK::DeviceManager::detectLoop(void *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  AEvent *pAVar5;
  AEvent *pAVar6;
  int iVar7;
  pthread_mutex_t *__mutex;
  int *piVar8;
  int *piVar9;
  AEvent *local_48;
  int *local_44;
  AEvent *local_40;
  int *local_3c;
  AEvent aAStack_38 [20];

  ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: begin");
  Util::sleep(500);
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x10);
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(1);
  }
  iVar4 = pthread_mutex_lock(__mutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  bVar3 = false;
  DataMemoryBarrier(0x1b);
  cVar1 = *(char *)param_1;
  DataMemoryBarrier(0x1b);
  while (cVar1 != '\0') {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar4 = ECContext::getGlobalLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar4 == 0) break;
    iVar4 = adbCheckStatus(param_1);
    if (*(int *)((int)param_1 + 4) == iVar4) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(char *)((int)param_1 + 0xc) != '\0') {
        if (bVar3) {
          ecLog(1,1,"DEBUG","bind device post disconnect");
          pAVar5 = operator_new(0x88);
          AEvent::AEvent(pAVar5,2,(AEventListner *)0x0,0);
          local_3c = (int *)0x0;
          local_40 = pAVar5;
          local_3c = operator_new(0x10);
          local_3c[1] = 1;
          local_3c[2] = 1;
          local_3c[3] = (int)pAVar5;
          *local_3c = (int)&PTR___Sp_counted_ptr_00322108;
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40);
          piVar9 = local_3c;
          DataMemoryBarrier(0x1b);
          *(undefined1 *)((int)param_1 + 0xc) = 0;
          DataMemoryBarrier(0x1b);
          if (local_3c != (int *)0x0) {
            piVar8 = local_3c + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar4 = *piVar8;
              bVar3 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar3);
            *piVar8 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 == 1) {
              (**(code **)(*local_3c + 8))(local_3c);
              DataMemoryBarrier(0x1b);
              piVar8 = piVar9 + 2;
              do {
                ExclusiveAccess(piVar8);
                iVar4 = *piVar8;
                bVar3 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar3);
              *piVar8 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 == 1) {
                (**(code **)(*piVar9 + 0xc))(piVar9);
              }
            }
          }
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
      }
    }
    else {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (*(char *)((int)param_1 + 0xc) != '\0') {
        DataMemoryBarrier(0x1b);
        *(undefined1 *)((int)param_1 + 0xc) = 0;
        DataMemoryBarrier(0x1b);
      }
      switch(iVar4) {
      case 0:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_ADB_CONNECTED");
        pAVar6 = operator_new(0x88);
        AEvent::AEvent(pAVar6,1,(AEventListner *)0x0,0);
        local_44 = (int *)0x0;
        local_48 = pAVar6;
        local_44 = operator_new(0x10);
        pAVar5 = local_48;
        local_44[1] = 1;
        local_44[2] = 1;
        local_44[3] = (int)pAVar6;
        *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
        local_40 = aAStack_38;
        FUN_00117ea4((string *)&local_40,"transport","");
        AEvent::setInt32(pAVar5,(string *)&local_40,0);
        if (local_40 != aAStack_38) {
          operator_delete(local_40);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48);
        piVar9 = local_44;
        if (local_44 != (int *)0x0) {
          piVar8 = local_44 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar7 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*local_44 + 8))(local_44);
            DataMemoryBarrier(0x1b);
            piVar8 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar7 + -1;
LAB_00119c54:
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*piVar9 + 0xc))(piVar9);
            }
          }
        }
        break;
      case 1:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_ADB_CONNECTED_NOT_AUTH");
        pAVar6 = operator_new(0x88);
        AEvent::AEvent(pAVar6,3,(AEventListner *)0x0,0);
        local_44 = (int *)0x0;
        local_48 = pAVar6;
        local_44 = operator_new(0x10);
        pAVar5 = local_48;
        local_44[1] = 1;
        local_44[2] = 1;
        local_44[3] = (int)pAVar6;
        *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
        local_40 = aAStack_38;
        FUN_00117ea4((string *)&local_40,"status","");
        AEvent::setInt32(pAVar5,(string *)&local_40,0);
        if (local_40 != aAStack_38) {
          operator_delete(local_40);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48);
        piVar9 = local_44;
        if (local_44 != (int *)0x0) {
          piVar8 = local_44 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar7 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*local_44 + 8))(local_44);
            DataMemoryBarrier(0x1b);
            piVar8 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar7 + -1;
            goto LAB_00119c54;
          }
        }
        break;
      case 2:
        ecLog(1,4,"ERROR","[DeviceManager]detectLoop: PCS_ADB_CONNECTED_OFFLINE, invalid adb status"
             );
        break;
      case 3:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_AOA_CONNECTED");
        if (*(int *)((int)param_1 + 4) != 4) {
          pAVar6 = operator_new(0x88);
          AEvent::AEvent(pAVar6,1,(AEventListner *)0x0,0);
          local_44 = (int *)0x0;
          local_48 = pAVar6;
          local_44 = operator_new(0x10);
          pAVar5 = local_48;
          local_44[1] = 1;
          local_44[2] = 1;
          local_44[3] = (int)pAVar6;
          *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
          local_40 = aAStack_38;
          FUN_00117ea4((string *)&local_40,"transport","");
          AEvent::setInt32(pAVar5,(string *)&local_40,1);
          if (local_40 != aAStack_38) {
            operator_delete(local_40);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48);
          piVar9 = local_44;
          if (local_44 != (int *)0x0) {
            piVar8 = local_44 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*local_44 + 8))(local_44);
              DataMemoryBarrier(0x1b);
              piVar8 = piVar9 + 2;
              do {
                ExclusiveAccess(piVar8);
                iVar7 = *piVar8;
                bVar2 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar2);
              *piVar8 = iVar7 + -1;
              goto LAB_00119c54;
            }
          }
        }
        break;
      case 4:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_AOA_CONNECTED_OFFLINE");
        if (*(int *)((int)param_1 + 4) == 7) {
          pAVar6 = operator_new(0x88);
          AEvent::AEvent(pAVar6,1,(AEventListner *)0x0,0);
          local_44 = (int *)0x0;
          local_48 = pAVar6;
          local_44 = operator_new(0x10);
          pAVar5 = local_48;
          local_44[1] = 1;
          local_44[2] = 1;
          local_44[3] = (int)pAVar6;
          *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
          local_40 = aAStack_38;
          FUN_00117ea4((string *)&local_40,"transport","");
          AEvent::setInt32(pAVar5,(string *)&local_40,1);
          if (local_40 != aAStack_38) {
            operator_delete(local_40);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48);
          piVar9 = local_44;
          if (local_44 != (int *)0x0) {
            piVar8 = local_44 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*local_44 + 8))(local_44);
              DataMemoryBarrier(0x1b);
              piVar8 = piVar9 + 2;
              do {
                ExclusiveAccess(piVar8);
                iVar7 = *piVar8;
                bVar2 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar2);
              *piVar8 = iVar7 + -1;
              goto LAB_00119c54;
            }
          }
        }
        break;
      case 5:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_EAP_CONNECTED");
        if (*(int *)((int)param_1 + 4) != 6) {
          pAVar6 = operator_new(0x88);
          AEvent::AEvent(pAVar6,1,(AEventListner *)0x0,0);
          local_44 = (int *)0x0;
          local_48 = pAVar6;
          local_44 = operator_new(0x10);
          pAVar5 = local_48;
          local_44[1] = 1;
          local_44[2] = 1;
          local_44[3] = (int)pAVar6;
          *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
          local_40 = aAStack_38;
          FUN_00117ea4((string *)&local_40,"transport","");
          AEvent::setInt32(pAVar5,(string *)&local_40,3);
          if (local_40 != aAStack_38) {
            operator_delete(local_40);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48);
          piVar9 = local_44;
          if (local_44 != (int *)0x0) {
            piVar8 = local_44 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*local_44 + 8))(local_44);
              DataMemoryBarrier(0x1b);
              piVar8 = piVar9 + 2;
              do {
                ExclusiveAccess(piVar8);
                iVar7 = *piVar8;
                bVar2 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar2);
              *piVar8 = iVar7 + -1;
              goto LAB_00119c54;
            }
          }
        }
        break;
      case 6:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_EAP_CONNECTED_OFFLINE");
        if (*(int *)((int)param_1 + 4) == 7) {
          pAVar6 = operator_new(0x88);
          AEvent::AEvent(pAVar6,1,(AEventListner *)0x0,0);
          local_44 = (int *)0x0;
          local_48 = pAVar6;
          local_44 = operator_new(0x10);
          pAVar5 = local_48;
          local_44[1] = 1;
          local_44[2] = 1;
          local_44[3] = (int)pAVar6;
          *local_44 = (int)&PTR___Sp_counted_ptr_00322108;
          local_40 = aAStack_38;
          FUN_00117ea4((string *)&local_40,"transport","");
          AEvent::setInt32(pAVar5,(string *)&local_40,3);
          if (local_40 != aAStack_38) {
            operator_delete(local_40);
          }
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_48);
          piVar9 = local_44;
          if (local_44 != (int *)0x0) {
            piVar8 = local_44 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*local_44 + 8))(local_44);
              DataMemoryBarrier(0x1b);
              piVar8 = piVar9 + 2;
              do {
                ExclusiveAccess(piVar8);
                iVar7 = *piVar8;
                bVar2 = (bool)hasExclusiveAccess(piVar8);
              } while (!bVar2);
              *piVar8 = iVar7 + -1;
              goto LAB_00119c54;
            }
          }
        }
        break;
      case 7:
        ecLog(1,1,"DEBUG","[DeviceManager]detectLoop: PCS_NOT_CONNECTED");
        pAVar5 = operator_new(0x88);
        AEvent::AEvent(pAVar5,2,(AEventListner *)0x0,0);
        local_3c = (int *)0x0;
        local_40 = pAVar5;
        local_3c = operator_new(0x10);
        local_3c[1] = 1;
        local_3c[2] = 1;
        local_3c[3] = (int)pAVar5;
        *local_3c = (int)&PTR___Sp_counted_ptr_00322108;
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                   Singleton<CarbitECSDK::EventManager>::createInstance);
        EventManager::postEvent
                  (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_40);
        piVar9 = local_3c;
        if (local_3c != (int *)0x0) {
          piVar8 = local_3c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar7 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*local_3c + 8))(local_3c);
            DataMemoryBarrier(0x1b);
            piVar8 = piVar9 + 2;
            do {
              ExclusiveAccess(piVar8);
              iVar7 = *piVar8;
              bVar2 = (bool)hasExclusiveAccess(piVar8);
            } while (!bVar2);
            *piVar8 = iVar7 + -1;
            goto LAB_00119c54;
          }
        }
        break;
      default:
        ecLog(1,4,"ERROR","[DeviceManager]detectLoop: unknown state=%d",iVar4);
      }
      *(int *)((int)param_1 + 4) = iVar4;
    }
    Util::sleep(0xfa);
    DataMemoryBarrier(0x1b);
    cVar1 = *(char *)param_1;
    DataMemoryBarrier(0x1b);
  }
  ecLog(1,2,"INFO","[DeviceManager]detectLoop: end");
  pthread_mutex_unlock(__mutex);
  return;
}
