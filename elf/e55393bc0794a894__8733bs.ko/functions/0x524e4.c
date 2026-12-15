// 功能：实现 rtw_ap_inform_ch_switch：处理相关业务逻辑；调用 printk、s、rtw_end_of_queue_search、issue_action_spct_ch_switch、__local_bh_enable_ip，使用字符串 "%s%sRTW: %s(%s) with ch:%u, offset:%u "，根据条件分支处理，包含循环遍历。
// 名称：rtw_ap_inform_ch_switch
// 地址：0x524e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ap_inform_ch_switch(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2e;
  undefined2 local_2a;

  local_2e = 0xffffffff;
  local_2a = 0xffff;
  if ((*(uint *)(param_1 + 0xa14) & 3) == 3) {
    if (3 < rtw_drv_log_level) {
      local_40 = *(undefined4 *)(param_1 + 0x463c);
      local_3c = param_2;
      local_38 = param_3;
      printk("%s%sRTW: %s(%s) with ch:%u, offset:%u\n",&_LC2,&_LC2,"rtw_ap_inform_ch_switch");
    }
    *(int *)(((uint)&local_40 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_40 & 0xffffe000) + 4) + 0x200;
    puVar4 = *(undefined4 **)(param_1 + 0x1490);
    while (iVar1 = rtw_end_of_queue_search(param_1 + 0x1490,puVar4), iVar1 == 0) {
      puVar3 = (undefined4 *)*puVar4;
      issue_action_spct_ch_switch(param_1,(int)puVar4 + -0xb93,param_2,param_3);
      uVar2 = *(int *)(param_1 + 0x14ac) << 1;
      if (4 < uVar2) {
        uVar2 = 5;
      }
      puVar4[-3] = uVar2;
      puVar4 = puVar3;
    }
    __local_bh_enable_ip(0x5259a,0x200);
    issue_action_spct_ch_switch(param_1,&local_2e,param_2,param_3);
  }
  return 0;
}
