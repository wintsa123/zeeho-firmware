// 功能：实现 proc_set_update_non_ocp：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、rtw_chset_update_non_ocp_ms，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_update_non_ocp
// 地址：0x8849c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_update_non_ocp
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_c0 [128];
  int local_38;
  uchar local_33;
  uchar local_32;
  uchar local_31;
  char acStack_30 [36];

  iVar4 = *(int *)(*(int *)(param_5 + 0x480) + 0x14);
  local_32 = '\0';
  local_33 = '\0';
  local_38 = -1;
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x847);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)(auStackY_c0 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%hhu %hhu %hhu %d",&local_31,&local_32,&local_33,&local_38);
        if (iVar1 < 1) {
          return param_3;
        }
        if (local_32 != '\0' && iVar1 < 3) {
          return param_3;
        }
        if (local_32 == '\0') {
          iVar4 = rtw_chset_update_non_ocp_ms(iVar4 + 0x68c,local_31,0);
        }
        else {
          iVar4 = rtw_chset_update_non_ocp_ms(iVar4 + 0x68c,local_31,local_32,local_33);
        }
        if (iVar4 == 0) {
          return param_3;
        }
        rtw_get_center_ch(local_31,local_32,local_33);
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
