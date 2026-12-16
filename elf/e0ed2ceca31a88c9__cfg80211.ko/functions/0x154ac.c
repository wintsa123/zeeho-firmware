// 功能：实现 regulatory_hint_indoor：处理相关业务逻辑；调用 mod_delayed_work_on，操作全局量 DAT_00038914、DAT_00038918，根据条件分支处理，返回处理结果。
// 名称：regulatory_hint_indoor
// 地址：0x154ac
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 regulatory_hint_indoor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00038914 = (undefined1)param_1;
  if (param_1 == 0) {
    DAT_00038918 = 0;
  }
  else {
    if (DAT_00038918 == 0) {
      DAT_00038918 = param_2;
    }
    if (param_1 != 0) {
      return 0;
    }
  }
  mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000,param_4);
  return 0;
}
