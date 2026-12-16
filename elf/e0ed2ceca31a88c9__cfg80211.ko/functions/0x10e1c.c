// 功能：实现 wiphy_rfkill_stop_polling：清理、释放相关资源或注销对象；调用 func_0x00010df8，根据条件分支处理。
// 名称：wiphy_rfkill_stop_polling
// 地址：0x10e1c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_rfkill_stop_polling(int param_1)

{
  if (param_1 == 0) {
    func_0x00010df8();
    return;
  }
  return;
}
