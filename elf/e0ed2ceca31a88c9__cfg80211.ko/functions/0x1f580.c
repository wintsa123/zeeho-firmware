// 功能：实现 nl80211_stop_p2p_device：清理、释放相关资源或注销对象；调用 cfg80211_stop_p2p_device，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_stop_p2p_device
// 地址：0x1f580
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_stop_p2p_device(undefined4 param_1,int param_2)

{
  if ((*(int *)(*(int *)(param_2 + 0x1c) + 4) == 10) &&
     (*(int *)(**(int **)(param_2 + 0x18) + 0x13c) != 0)) {
    cfg80211_stop_p2p_device();
    return 0;
  }
  return 0xffffffa1;
}
