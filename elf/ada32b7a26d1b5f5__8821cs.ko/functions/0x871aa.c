// 功能：实现 proc_set_wpas_info：设置、写入或发送数据；调用 CARRY4、arm_copy_from_user、sscanf、__memzero、warn_slowpath_null，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_wpas_info
// 地址：0x871aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_wpas_info(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  int local_34;
  char acStack_30 [36];

  iVar5 = *(int *)(param_5 + 0x480);
  if (param_3 == 0) {
    uVar1 = 0xffffffea;
  }
  else if (param_3 < 0x21) {
    if (param_2 == 0) {
      uVar1 = 0xfffffff2;
    }
    else {
      pcVar4 = *(char **)(((uint)auStack_38 & 0xffffe000) + 8);
      pcVar2 = (char *)(param_2 + param_3);
      pcVar3 = pcVar2;
      if (!CARRY4(param_2,param_3)) {
        pcVar3 = pcVar2 + (-1 - (int)pcVar4);
      }
      if (!CARRY4(param_2,param_3) && pcVar2 <= pcVar4) {
        pcVar4 = (char *)0x0;
      }
      if (pcVar4 == (char *)0x0) {
        uVar1 = arm_copy_from_user(acStack_30,param_2,param_3);
        if (uVar1 == 0) {
          sscanf(acStack_30,"%d ",&local_34);
          if (local_34 == 0) {
            *(undefined1 *)(*(int *)(iVar5 + 0x14) + 0xd29) = 0;
          }
          else {
            if (local_34 != 1) {
              return 0xfffffff2;
            }
            *(undefined1 *)(*(int *)(iVar5 + 0x14) + 0xd29) = 1;
          }
          return param_3;
        }
        pcVar3 = acStack_30;
        pcVar2 = pcVar3 + (param_3 - uVar1);
        param_3 = uVar1;
      }
      else {
        pcVar2 = acStack_30;
      }
      __memzero(pcVar2,param_3,pcVar3);
      uVar1 = 0xfffffff2;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/rtw_proc.c",0x14ba);
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
