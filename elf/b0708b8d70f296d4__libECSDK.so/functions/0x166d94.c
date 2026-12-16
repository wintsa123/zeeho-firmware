// 功能：实现 mDNS_DeregisterInterface：处理相关业务逻辑；调用 mDNS_Lock_、mDNS_DeactivateNetWake_internal、FUN_00159cb4、LogMsgWithLevel、s，使用字符串 "mDNS_DeregisterInterface"，并访问全局量 LAB_00166df4，根据条件分支处理。
// 名称：mDNS_DeregisterInterface
// 地址：0x166d94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_DeregisterInterface(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *local_38;

  puVar8 = (undefined4 *)(param_1 + 0x1fd4);
  mDNS_Lock_(param_1,"mDNS_DeregisterInterface");
  puVar4 = *(undefined4 **)(param_1 + 0x1fd4);
  if (puVar4 != (undefined4 *)0x0) {
    if (puVar4 == param_2) {
      puVar4 = puVar8;
LAB_00166df4:
      mDNS_DeactivateNetWake_internal(param_1,param_2);
      *puVar4 = *(undefined4 *)*puVar4;
      *param_2 = 0;
      if (*(char *)(param_2 + 1) == '\0') {
        piVar5 = *(int **)(param_1 + 0x1fd4);
        if (piVar5 != (int *)0x0) {
          do {
            if (((char)piVar5[1] != '\0') && (piVar5[0x50a] == param_2[0x50a])) {
              FUN_00159cb4(puVar8,piVar5);
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
LAB_00166e34:
        cVar1 = *(char *)((int)param_2 + 0x149a);
      }
      else {
        iVar2 = param_2[0x50a];
        for (piVar5 = *(int **)(param_1 + 0x1fd4); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          if (iVar2 == piVar5[0x50a]) {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,
                              "mDNS_DeregisterInterface: Another representative of InterfaceID %p %s (%#a) exists; making it active"
                              ,iVar2,(int)param_2 + 0x145a,param_2 + 0x50b);
            }
            if (*(char *)(piVar5 + 1) != '\0') {
              LogMsgWithLevel(0,
                              "mDNS_DeregisterInterface: ERROR intf->InterfaceActive already set for %s (%#a)"
                              ,(int)param_2 + 0x145a,param_2 + 0x50b);
            }
            *(undefined1 *)(piVar5 + 1) = 1;
            FUN_00159cb4(puVar8,piVar5);
            if (*(char *)(piVar5 + 0x527) != '\0') {
              mDNS_ActivateNetWake_internal(param_1);
            }
            piVar5 = *(int **)(param_1 + 0x1fd4);
            if (piVar5 == (int *)0x0) goto LAB_00166ee4;
            goto LAB_00166ec4;
          }
        }
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,
                          "mDNS_DeregisterInterface: Last representative of InterfaceID %p %s (%#a) deregistered; marking questions etc. dormant"
                          ,iVar2,(int)param_2 + 0x145a,param_2 + 0x50b);
        }
        if (*(char *)((int)param_2 + 0x149b) != '\0' && param_3 != 0) {
          LogMsgWithLevel(0,"DeregisterInterface: Frequent transitions for interface %s (%#a)",
                          (int)param_2 + 0x145a,param_2 + 0x50b);
        }
        piVar5 = *(int **)(param_1 + 0x130);
        if (piVar5 != (int *)0x0) {
          piVar7 = param_2 + 0x50a;
          do {
            while (iVar2 = piVar5[0x46], iVar2 != *piVar7) {
              if (iVar2 != 0) goto LAB_00166f82;
LAB_00166f9a:
              piVar5[0xc] = piVar5[0xb];
              piVar5[0xb] = *piVar7;
              piVar5 = (int *)*piVar5;
              if (piVar5 == (int *)0x0) goto LAB_00166fa8;
            }
            piVar5[4] = 0;
            if ((iVar2 == 0) || (iVar2 == *piVar7)) goto LAB_00166f9a;
LAB_00166f82:
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
LAB_00166fa8:
        local_38 = (int *)(param_1 + 0x158);
        do {
          local_38 = local_38 + 1;
          piVar5 = (int *)*local_38;
          if (piVar5 != (int *)0x0) {
            do {
              piVar7 = (int *)piVar5[2];
              if (piVar7 != (int *)0x0) {
LAB_00166fe4:
                do {
                  if (piVar7[7] == param_2[0x50a]) {
                    if (!(*(char *)((int)param_2 + 0x149b) != '\0' && param_3 != 0)) {
                      mDNS_PurgeCacheResourceRecord();
                      piVar7 = (int *)*piVar7;
                      if (piVar7 == (int *)0x0) break;
                      goto LAB_00166fe4;
                    }
                    FUN_0015aecc(param_1,piVar7,mDNSPlatformOneSecond * 0x1e);
                    piVar7[0x11] = 4;
                  }
                  piVar7 = (int *)*piVar7;
                } while (piVar7 != (int *)0x0);
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        } while ((int *)(param_1 + 0x924) != local_38);
        piVar5 = *(int **)(param_1 + 0x1fec);
        if (piVar5 == (int *)0x0) goto LAB_00166e34;
        do {
          if (piVar5[1] == param_2[0x50a]) {
            piVar5[1] = 0;
            piVar5[9] = 3;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
        cVar1 = *(char *)((int)param_2 + 0x149a);
      }
      if (cVar1 != '\0') {
        FUN_0015f8dc(param_1,param_2);
      }
      goto LAB_00166e42;
    }
    while (puVar3 = (undefined4 *)*puVar4, puVar3 != (undefined4 *)0x0) {
      if (puVar3 == param_2) goto LAB_00166df4;
      puVar4 = puVar3;
    }
  }
  debugf_("mDNS_DeregisterInterface: NetworkInterfaceInfo not found in list");
  goto LAB_000e1be8;
  while (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0) {
LAB_00166ec4:
    if ((piVar5[0x50a] == param_2[0x50a]) && (piVar5[0x50b] == param_2[0x50b])) {
      if (*(char *)((int)param_2 + 0x149a) != '\0') {
        FUN_0015f8dc(param_1,param_2);
      }
      goto LAB_00166e42;
    }
  }
LAB_00166ee4:
  if (*(char *)((int)param_2 + 0x149a) != '\0') {
    FUN_0015f8dc(param_1,param_2);
  }
  if (*(int *)(param_1 + 0xe8) == 0) {
    piVar5 = (int *)(param_1 + 0x158);
    do {
      piVar5 = piVar5 + 1;
      for (piVar7 = (int *)*piVar5; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        for (piVar6 = (int *)piVar7[2]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          while (piVar6[7] == param_2[0x50a]) {
            FUN_0015aecc(param_1,piVar6,mDNSPlatformOneSecond * 0x1e);
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_00166f38;
          }
        }
LAB_00166f38:
      }
    } while ((int *)(param_1 + 0x924) != piVar5);
  }
LAB_00166e42:
  CheckSuppressUnusableQuestions(param_1);
  mDNS_UpdateAllowSleep(param_1);
LAB_000e1be8:
  mDNS_Unlock_(param_1,"mDNS_DeregisterInterface");
  return;
}
