// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、strcasecmp、strcmp、atoi、FUN_000394f4，使用字符串 "EAPOL: External configuration operation for %…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039fd4
// 地址：0x39fd4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00039fd4(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;

  FUN_000337a0(2,
               "EAPOL: External configuration operation for %02x:%02x:%02x:%02x:%02x:%02x - param=%s value=%s"
               ,*(undefined1 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 0xd9),
               *(undefined1 *)(param_1 + 0xda),*(undefined1 *)(param_1 + 0xdb),
               *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),param_2,param_3);
  iVar1 = strcasecmp(param_2,"AdminControlledDirections");
  if (iVar1 == 0) {
    iVar1 = strcmp(param_3,"Both");
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    else {
      iVar1 = strcmp(param_3,"In");
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0xa0) = 1;
    }
  }
  else {
    iVar1 = strcasecmp(param_2,"AdminControlledPortControl");
    if (iVar1 == 0) {
      iVar1 = strcmp(param_3,"ForceAuthorized");
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strcmp(param_3,"ForceUnauthorized");
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          iVar1 = strcmp(param_3,"Auto");
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          uVar2 = 2;
        }
      }
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
    }
    else {
      iVar1 = strcasecmp(param_2,"quietPeriod");
      if (iVar1 == 0) {
        iVar1 = atoi(param_3);
        *(int *)(param_1 + 0x34) = iVar1;
        return 0;
      }
      iVar1 = strcasecmp(param_2,"serverTimeout");
      if (iVar1 == 0) {
        iVar1 = atoi(param_3);
        *(int *)(param_1 + 0x6c) = iVar1;
        return 0;
      }
      iVar1 = strcasecmp(param_2,"reAuthPeriod");
      if (iVar1 == 0) {
        iVar1 = atoi(param_3);
        *(int *)(param_1 + 0x88) = iVar1;
        return 0;
      }
      iVar1 = strcasecmp(param_2,"reAuthEnabled");
      if (iVar1 == 0) {
        iVar1 = strcmp(param_3,"TRUE");
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 0x8c) = 1;
        }
        else {
          iVar1 = strcmp(param_3,"FALSE");
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          *(undefined1 *)(param_1 + 0x8c) = 0;
        }
      }
      else {
        iVar1 = strcasecmp(param_2,"KeyTransmissionEnabled");
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = strcmp(param_3,"TRUE");
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 0x1b) = 1;
        }
        else {
          iVar1 = strcmp(param_3,"FALSE");
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          *(undefined1 *)(param_1 + 0x1b) = 0;
        }
      }
    }
  }
  FUN_000394f4(param_1);
  return 0;
}
