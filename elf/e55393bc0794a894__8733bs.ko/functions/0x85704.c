// 功能：实现 proc_set_reg_spt_op_class_ch：设置、写入或发送数据；调用 warn_slowpath_null、CARRY4、arm_copy_from_user、sscanf、__memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rt…"，并访问全局量 DAT_001c9d54，根据条件分支处理。
// 名称：proc_set_reg_spt_op_class_ch
// 地址：0x85704
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint proc_set_reg_spt_op_class_ch(undefined4 param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  char acStack_28 [32];

  if (param_3 == 0) {
    return 0xfffffff2;
  }
  pcVar1 = acStack_28;
  if (0x20 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x69a);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar2 = *(uint *)(((uint)acStack_28 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar2 = arm_copy_from_user(acStack_28,param_2,param_3);
      if (uVar2 == 0) {
        sscanf(acStack_28,"%d",&DAT_001c9d54);
        return param_3;
      }
      pcVar1 = acStack_28 + (param_3 - uVar2);
    }
    else {
      uVar2 = param_3;
    }
    __memzero(pcVar1,uVar2);
  }
  return param_3;
}
