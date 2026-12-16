// 功能：实现 proc_set_roam_param：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_roam_param
// 地址：0x1a85e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_roam_param(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_c8 [128];
  uchar local_3d;
  uint local_3c;
  uint local_38;
  uchar local_31;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0x59b);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)(auStackY_c8 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar4 = *(int *)(param_5 + 0x480);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%hhu %u %u %hhu",&local_31,&local_38,&local_3c,&local_3d);
        if (0 < iVar1) {
          *(uchar *)(iVar4 + 0x29) = local_31;
        }
        if (1 < iVar1) {
          *(uint *)(iVar4 + 0x30) = local_38;
        }
        if (2 < iVar1) {
          *(uint *)(iVar4 + 0x2c) = local_3c;
        }
        if (iVar1 < 4) {
          return param_3;
        }
        *(uchar *)(iVar4 + 0x3a) = local_3d;
        return param_3;
      }
      pcVar2 = acStack_30 + (param_3 - uVar3);
    }
    else {
      pcVar2 = acStack_30;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
