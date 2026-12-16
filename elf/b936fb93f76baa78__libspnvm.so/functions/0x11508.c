// 功能：实现 SP_NVM_Init_Section_Params：初始化、分配或创建对象并建立所需关联；调用 GL_SemaphoreTake、FUN_00010bf0、malloc、memset、sync，使用字符串 "PFC_NVM"，并访问全局量 LAB_00011616，根据条件分支处理。
// 名称：SP_NVM_Init_Section_Params
// 地址：0x11508
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 SP_NVM_Init_Section_Params(undefined4 param_1,size_t param_2)

{
  int *piVar1;
  int iVar2;
  void *__s;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_a8;
  int local_a4 [4];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_a4[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_6c = 0;
  local_a4[1] = 0;
  local_a4[2] = 0;
  local_60 = 0;
  local_5c = 0;
  local_2c = 0;
  local_8c = 0;
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  uStack_68 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_28 = 0;
  uStack_88 = local_a4[3];
  uStack_80 = local_a4[3];
  uStack_78 = local_a4[3];
  uStack_70 = local_a4[3];
  uStack_64 = local_a4[3];
  uStack_58 = local_a4[3];
  uStack_54 = uStack_94;
  uStack_50 = uStack_90;
  uStack_48 = local_a4[3];
  uStack_40 = local_a4[3];
  uStack_38 = local_a4[3];
  uStack_30 = local_a4[3];
  uStack_24 = local_a4[3];
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff);
  iVar2 = FUN_00010bf0(param_1);
  if (iVar2 != 0) {
    iVar2 = 0;
    __s = (void *)0x0;
    uVar6 = 0xfffffffa;
    goto LAB_00011616;
  }
  if (0x7ff < param_2 - 1) {
    uVar6 = 0xfffffffd;
    iVar2 = 0;
    __s = (void *)0x0;
    goto LAB_00011616;
  }
  __s = malloc(param_2);
  if (__s != (void *)0x0) {
    memset(__s,0,param_2);
    puVar3 = malloc(0x10);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_1;
      puVar3[1] = __s;
      puVar3[2] = param_2;
      puVar3[3] = 0;
      puVar5 = gpstNvmSectTable;
      if (gpstNvmSectTable == (undefined4 *)0x0) {
        gpstNvmSectTable = puVar3;
      }
      else {
        do {
          puVar4 = puVar5;
          puVar5 = (undefined4 *)puVar4[3];
        } while (puVar5 != (undefined4 *)0x0);
        puVar4[3] = puVar3;
      }
      piVar1 = local_a4 + 1;
      sync();
      FUN_00010c14(param_1,piVar1);
      iVar2 = FUN_00010e70(piVar1,&local_a8);
      if (iVar2 == 0) {
        iVar2 = ftruncate64(local_a8,(ulonglong)(param_2 + 0x10));
        if (iVar2 == 0) goto LAB_00011672;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) truncate file fail!\n",0x404);
        local_a4[0] = local_a8;
LAB_00011668:
        close(local_a4[0]);
        iVar2 = -5;
      }
      else {
        iVar2 = FUN_00010d1c(piVar1,param_2,&local_a8);
        if (iVar2 == 0) {
LAB_00011672:
          FUN_00010c98(param_1,&local_60);
          iVar2 = FUN_00010e70(&local_60,local_a4);
          if (iVar2 == 0) {
            iVar2 = ftruncate64(local_a4[0],(ulonglong)(param_2 + 0x10));
            if (iVar2 == 0) goto LAB_000116e0;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) truncate file fail!\n",0x41d);
            close(local_a8);
            goto LAB_00011668;
          }
          iVar2 = FUN_00010d1c(&local_60,param_2,local_a4);
          if (iVar2 == 0) {
LAB_000116e0:
            close(local_a8);
            close(local_a4[0]);
            GL_SemaphoreGive(gNvmMainSemaphore);
            return 0;
          }
          __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s(%d), NFS_CreateFile failed\n",
                              "SP_NVM_Init_Section_Params",0x413);
          close(local_a8);
        }
        else {
          __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s(%d), NFS_CreateFile failed\n",
                              "SP_NVM_Init_Section_Params",0x3fb);
        }
      }
      uVar6 = 0xffffffff;
      goto LAB_00011616;
    }
  }
  iVar2 = 0;
  uVar6 = 0xfffffffe;
LAB_00011616:
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Init_Section_Params"
                      ,param_1,iVar2);
  if (__s != (void *)0x0) {
    free(__s);
  }
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar6;
}
