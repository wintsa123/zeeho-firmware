// 功能：实现 ieee80211_channel_to_frequency：处理相关业务逻辑；根据条件分支处理，使用常量 0x870、0xdb60、0x9b4，返回处理结果。
// 名称：ieee80211_channel_to_frequency
// 地址：0x12960
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int ieee80211_channel_to_frequency(int param_1,int param_2)

{
  int iVar1;

  if (0 < param_1) {
    if (param_2 == 1) {
      if (param_1 - 0xb6U < 0xf) {
        iVar1 = param_1 * 5 + 4000;
      }
      else {
        iVar1 = param_1 * 5 + 5000;
      }
      return iVar1;
    }
    if (param_2 == 2) {
      if (param_1 < 5) {
        return param_1 * 0x870 + 0xdb60;
      }
    }
    else if (param_2 == 0) {
      if (param_1 == 0xe) {
        return 0x9b4;
      }
      if (param_1 < 0xe) {
        return param_1 * 5 + 0x967;
      }
    }
  }
  return 0;
}
