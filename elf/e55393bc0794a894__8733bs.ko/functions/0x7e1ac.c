// 功能：实现 nl80211_iftype_to_rtw_network_type：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。
// 名称：nl80211_iftype_to_rtw_network_type
// 地址：0x7e1ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_iftype_to_rtw_network_type(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0;
  case 2:
  case 8:
    return 1;
  case 3:
  case 9:
    return 4;
  default:
    return 3;
  }
}
