// 功能：实现 ieee80211_frequency_to_channel：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9b4、0x967、0xafc9，返回处理结果。
// 名称：ieee80211_frequency_to_channel
// 地址：0x129b4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint ieee80211_frequency_to_channel(int param_1)

{
  if (param_1 == 0x9b4) {
    return 0xe;
  }
  if (param_1 < 0x9b4) {
    return (param_1 + -0x967) / 5;
  }
  if (param_1 - 0x132eU < 0x47) {
    return (param_1 - 4000U) / 5;
  }
  if (param_1 < 0xafc9) {
    return (param_1 + -5000) / 5;
  }
  if (param_1 - 0xe3d0U < 0x1951) {
    return (param_1 - 0xdb60U) / 0x870;
  }
  return 0;
}
