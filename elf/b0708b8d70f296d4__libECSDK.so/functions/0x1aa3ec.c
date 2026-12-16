// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、memcpy，操作全局量 LAB_001aa44e、DAT_003624dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aa3ec
// 地址：0x1aa3ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001aa3ec(char *param_1,size_t param_2,undefined4 *param_3,char *param_4,char *param_5)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  char *local_34;
  char *local_30;

  pcVar4 = param_5;
  pcVar2 = param_5;
  pcVar7 = param_5;
  local_30 = param_4;
  if (param_4 == (char *)0x0) {
    if (param_5 == (char *)0x0) {
      if (param_3 == (undefined4 *)0x0 || param_2 == 0) {
        return 0;
      }
      local_34 = param_5;
      pcVar1 = param_5;
LAB_001aa44e:
      pvVar3 = (void *)(*DAT_003624dc)(param_2 + 1);
      if (pvVar3 == (void *)0x0) {
        return 0x1b;
      }
      if (param_4 != (char *)0x0) goto LAB_001aa46a;
      if (param_5 == (char *)0x0) {
        local_30 = param_5;
      }
      else {
        if (pcVar7 != (char *)0x0) goto LAB_001aa52c;
        local_30 = (char *)0x0;
        pcVar4 = (char *)0x0;
      }
    }
    else {
LAB_001aa4a0:
      pcVar2 = strchr(param_1,0x3b);
      if (pcVar2 < param_1 + param_2) {
LAB_001aa4ae:
        if (pcVar2 == (char *)0x0) {
          pcVar1 = (char *)0x0;
          pcVar7 = (char *)0x0;
          local_34 = (char *)0x0;
        }
        else {
          sVar6 = (int)pcVar2 - (int)param_1;
          pcVar1 = (char *)0x0;
          local_34 = (char *)0x0;
LAB_001aa4bc:
          pcVar7 = param_1 + (-1 - (int)pcVar2) + param_2;
          param_2 = sVar6;
        }
      }
      else {
        pcVar1 = (char *)0x0;
        pcVar2 = (char *)0x0;
        local_34 = (char *)0x0;
        pcVar7 = (char *)0x0;
      }
      if (param_3 != (undefined4 *)0x0 && param_2 != 0) goto LAB_001aa44e;
      pvVar3 = (void *)0x0;
      if (param_4 != (char *)0x0) goto LAB_001aa46a;
      if (param_5 == (char *)0x0) {
        return 0;
      }
      if (pcVar7 == (char *)0x0) {
        return 0;
      }
      pvVar3 = (void *)0x0;
LAB_001aa52c:
      pcVar4 = (char *)(*DAT_003624dc)(pcVar7 + 1);
      if (pcVar4 == (char *)0x0) {
        (*DAT_003624e0)(local_30);
        (*DAT_003624e0)(pvVar3);
        return 0x1b;
      }
      if (pvVar3 == (void *)0x0) {
        if (local_30 == (char *)0x0) goto LAB_001aa5a2;
        goto LAB_001aa57e;
      }
    }
LAB_001aa556:
    memcpy(pvVar3,param_1,param_2);
    *(undefined1 *)((int)pvVar3 + param_2) = 0;
    (*DAT_003624e0)(*param_3);
    *param_3 = pvVar3;
    if (local_30 != (char *)0x0) goto LAB_001aa57e;
  }
  else {
    local_34 = param_1 + param_2;
    pcVar1 = strchr(param_1,0x3a);
    if (pcVar1 < local_34) {
      if (param_5 == (char *)0x0) {
        if (pcVar1 == (char *)0x0) {
LAB_001aa660:
          pcVar2 = pcVar1;
          pcVar7 = pcVar1;
          local_34 = pcVar1;
        }
        else {
          local_34 = local_34 + (-1 - (int)pcVar1);
          param_2 = (int)pcVar1 - (int)param_1;
        }
      }
      else {
        pcVar2 = strchr(param_1,0x3b);
        if (pcVar2 < local_34) {
          if (pcVar1 == (char *)0x0) goto LAB_001aa4ae;
          sVar6 = (int)pcVar1 - (int)param_1;
          if (pcVar2 < pcVar1 && pcVar2 != (char *)0x0) {
            sVar6 = (int)pcVar2 - (int)param_1;
          }
          if (pcVar1 < pcVar2 && pcVar2 != (char *)0x0) {
            iVar5 = (int)pcVar2 - (int)pcVar1;
          }
          else {
            iVar5 = (int)local_34 - (int)pcVar1;
          }
          local_34 = (char *)(iVar5 + -1);
          if (pcVar2 == (char *)0x0) {
            param_2 = sVar6;
            pcVar7 = (char *)0x0;
          }
          else {
            if (pcVar1 <= pcVar2) goto LAB_001aa4bc;
            param_2 = sVar6;
            pcVar7 = pcVar1 + (-1 - (int)pcVar2);
          }
        }
        else {
          if (pcVar1 == (char *)0x0) goto LAB_001aa660;
          param_2 = (int)pcVar1 - (int)param_1;
          pcVar2 = (char *)0x0;
          pcVar7 = (char *)0x0;
          local_34 = local_34 + (-1 - (int)pcVar1);
        }
      }
    }
    else {
      if (param_5 != (char *)0x0) goto LAB_001aa4a0;
      local_34 = param_5;
      pcVar1 = param_5;
    }
    pvVar3 = (void *)0x0;
    if (param_3 != (undefined4 *)0x0 && param_2 != 0) goto LAB_001aa44e;
LAB_001aa46a:
    if (local_34 == (char *)0x0) {
      if (param_5 == (char *)0x0) {
        if (pvVar3 == (void *)0x0) {
          return 0;
        }
        local_30 = param_5;
        goto LAB_001aa556;
      }
      local_30 = local_34;
LAB_001aa5d8:
      if (pcVar7 != (char *)0x0) goto LAB_001aa52c;
      pcVar4 = (char *)0x0;
      if (pvVar3 != (void *)0x0) goto LAB_001aa556;
      if (local_30 == (char *)0x0) {
        return 0;
      }
    }
    else {
      local_30 = (char *)(*DAT_003624dc)(local_34 + 1);
      if (local_30 == (char *)0x0) {
        (*DAT_003624e0)(pvVar3);
        return 0x1b;
      }
      if (param_5 != (char *)0x0) goto LAB_001aa5d8;
      if (pvVar3 != (void *)0x0) goto LAB_001aa556;
    }
LAB_001aa57e:
    memcpy(local_30,pcVar1 + 1,(size_t)local_34);
    local_30[(int)local_34] = '\0';
    (*DAT_003624e0)(*(undefined4 *)param_4);
    *(char **)param_4 = local_30;
  }
  if (pcVar4 == (char *)0x0) {
    return 0;
  }
LAB_001aa5a2:
  pvVar3 = memcpy(pcVar4,pcVar2 + 1,(size_t)pcVar7);
  *(char *)((int)pvVar3 + (int)pcVar7) = '\0';
  (*DAT_003624e0)(*(undefined4 *)param_5);
  *(void **)param_5 = pvVar3;
  return 0;
}
