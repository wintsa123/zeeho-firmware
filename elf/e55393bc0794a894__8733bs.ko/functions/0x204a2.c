// 功能：实现 proc_set_sreset：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、rtw_hal_sreset_reset，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_sreset
// 地址：0x204a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_sreset(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [4];
  int local_34;
  char acStack_30 [32];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_debug.c",0x1471);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      iVar4 = *(int *)(param_5 + 0x480);
      iVar5 = *(int *)(iVar4 + 0x44f0);
      uVar3 = arm_copy_from_user(acStack_30,param_2,param_3);
      if (uVar3 == 0) {
        iVar1 = sscanf(acStack_30,"%d",&local_34);
        if (iVar1 < 1) {
          return param_3;
        }
        if (local_34 == 0) {
          rtw_hal_sreset_reset(iVar4);
          return param_3;
        }
        if (local_34 == 99) {
          *(undefined1 *)(iVar5 + 0xa386) = 1;
          return param_3;
        }
        sreset_set_trigger_point(iVar4);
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
