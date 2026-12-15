// 功能：实现 proc_set_aid_status：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__aeabi_idivmod，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_aid_status
// 地址：0x86e0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_aid_status(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5
                        )

{
  int iVar1;
  char *pcVar2;
  short extraout_r1;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  ushort local_34;
  uchar local_31;
  char acStack_30 [36];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x35c);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar4 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar5 = *(int *)(param_5 + 0x480);
      uVar4 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar4 == 0) {
        iVar1 = sscanf(acStack_30,"%hhu %hu",&local_31,&local_34);
        if (0 < iVar1) {
          *(bool *)(iVar5 + 0x1510) = local_31 != '\0';
        }
        if (iVar1 < 2) {
          return param_3;
        }
        __aeabi_idivmod(local_34,*(ushort *)(iVar5 + 0x150c) + 1);
        sVar3 = extraout_r1;
        if (extraout_r1 == 0) {
          sVar3 = 1;
        }
        *(short *)(iVar5 + 0x150e) = sVar3;
        return param_3;
      }
      pcVar2 = acStack_30 + (param_3 - uVar4);
    }
    else {
      pcVar2 = acStack_30;
      uVar4 = param_3;
    }
    __memzero(pcVar2,uVar4);
  }
  return param_3;
}
