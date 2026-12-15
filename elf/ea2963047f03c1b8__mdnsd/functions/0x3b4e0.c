// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011e38、FUN_00036d94、FUN_0003cd9c、FUN_0001bf40、FUN_000398f8，使用字符串 "udsserver_handle_configchange: Calling deregi…"，并访问全局量 DAT_0007ace0，根据条件分支处理。
// 名称：FUN_0003b4e0
// 地址：0x3b4e0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003b4e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *__ptr;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  for (piVar5 = (int *)DAT_0007ace0; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if (((piVar5[0x21] == 0x38615) && (*(char *)(piVar5 + 0x1b4) != '\0')) &&
       ((pcVar6 = (char *)(param_1 + 0x1a60), *pcVar6 != *(char *)((int)piVar5 + 0x9e) ||
        (iVar3 = FUN_00011e38((int)piVar5 + 0x9f,param_1 + 0x1a61), iVar3 == 0)))) {
      puVar7 = (undefined4 *)((int)piVar5 + 0x9e);
      do {
        uVar1 = *(undefined4 *)pcVar6;
        uVar4 = *(undefined4 *)(pcVar6 + 4);
        pcVar6 = pcVar6 + 8;
        *puVar7 = uVar1;
        puVar7[1] = uVar4;
        puVar7 = puVar7 + 2;
      } while (pcVar6 != (char *)(param_1 + 0x1aa0));
      for (piVar8 = (int *)piVar5[0x1b7]; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar3 = (int)(piVar8 + 0x44);
        *(undefined1 *)(piVar8 + 3) = 1;
        if (*(char *)((int)piVar8 + 0xd) != '\0') {
          FUN_00036d94(iVar3);
        }
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"udsserver_handle_configchange: Calling deregister for Service %##s",
                       piVar8[0x135]);
        }
        iVar2 = FUN_0001bf40(param_1,iVar3,1);
        if (iVar2 != 0) {
          FUN_000398f8(param_1,iVar3,0xfffeff00);
        }
      }
    }
  }
  FUN_00033258(param_1,"udsserver_handle_configchange");
  FUN_00011c32(param_1,0,0,0,&local_30,local_2c,0);
  FUN_0003330c(param_1,"udsserver_handle_configchange");
  if (local_30 != 0) {
    FUN_00039414(param_1,local_30,1);
  }
  if (DAT_00084e74 != (void *)0x0) {
    FUN_00039414(param_1,DAT_00084e74,0);
  }
  for (piVar5 = (int *)local_30; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    piVar8 = (int *)&DAT_00084e74;
    while ((iVar3 = *piVar8, iVar3 != 0 &&
           ((*(int *)(iVar3 + 4) != piVar5[1] ||
            (iVar3 = FUN_00030fde(iVar3 + 8,piVar5 + 2), iVar3 == 0))))) {
      piVar8 = (int *)*piVar8;
    }
    __ptr = (int *)*piVar8;
    if (__ptr == (int *)0x0) {
      FUN_00036258(param_1,piVar5 + 2,3);
      FUN_0003a190(piVar5,1);
    }
    else {
      *piVar8 = *__ptr;
      free(__ptr);
    }
  }
  while (puVar7 = DAT_00084e74, DAT_00084e74 != (void *)0x0) {
    iVar3 = (int)(DAT_00084e74 + 2);
    DAT_00084e74 = (undefined4 *)*DAT_00084e74;
    FUN_000361fc(param_1,iVar3,3);
    FUN_0003a190(puVar7,0);
    free(puVar7);
  }
  DAT_00084e74 = (undefined4 *)local_30;
  if (local_2c[0] != 0) {
    FUN_00039414(param_1,local_2c[0],1);
  }
  if (DAT_0007ad04 != (void *)0x0) {
    FUN_00039414(param_1,DAT_0007ad04,0);
    while (puVar7 = DAT_0007ad04, DAT_0007ad04 != (void *)0x0) {
      DAT_0007ad04 = (undefined4 *)*DAT_0007ad04;
      free(puVar7);
    }
  }
  DAT_0007ad04 = (undefined4 *)local_2c[0];
  return;
}
