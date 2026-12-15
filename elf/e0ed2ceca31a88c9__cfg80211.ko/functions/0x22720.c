// 功能：实现 cfg80211_ready_on_channel：处理相关业务逻辑；调用 func_0x0002271c、FUN_0001a040，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_ready_on_channel
// 地址：0x22720
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_ready_on_channel
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (*param_1 == 0) {
    func_0x0002271c();
    return;
  }
  FUN_0001a040(0x37,*param_1 + -0x140,param_1,param_4,param_3,param_4,param_5,param_6,param_7);
  return;
}
