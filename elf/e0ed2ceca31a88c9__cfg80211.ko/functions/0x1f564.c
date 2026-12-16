// 功能：实现 nl80211_stop_nan：清理、释放相关资源或注销对象；调用 cfg80211_stop_nan，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_stop_nan
// 地址：0x1f564
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_stop_nan(undefined4 param_1,int param_2)

{
  if (*(int *)(*(int *)(param_2 + 0x1c) + 4) == 0xc) {
    cfg80211_stop_nan(*(undefined4 *)(param_2 + 0x18));
    return 0;
  }
  return 0xffffffa1;
}
