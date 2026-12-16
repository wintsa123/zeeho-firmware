// 功能：实现 proc_set_fifo_info：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__memzero，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_fifo_info
// 地址：0x8742c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_fifo_info(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_c8 [128];
  int local_3c;
  uint local_38;
  uchar local_31;
  char acStack_30 [36];

  iVar4 = *(int *)(param_5 + 0x480);
  local_31 = '\0';
  local_38 = 0;
  local_3c = 0;
  if (param_3 < 3) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0xfbc);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)(auStackY_c8 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%hhu %x %d",&local_31,&local_38,&local_3c);
        if (iVar1 < 3) {
          return 0xffffffea;
        }
        *(uchar *)(iVar4 + 0x486c) = local_31;
        *(uint *)(iVar4 + 0x4870) = local_38;
        *(int *)(iVar4 + 0x4874) = local_3c;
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
