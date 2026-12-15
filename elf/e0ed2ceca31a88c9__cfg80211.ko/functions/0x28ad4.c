// 功能：实现 cfg80211_clear_ibss：清理、释放相关资源或注销对象；调用 mutex_lock、FUN_000288b4、mutex_unlock，读写参数对象字段。
// 名称：cfg80211_clear_ibss
// 地址：0x28ad4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_clear_ibss(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1cc) + 0x20;
  mutex_lock(iVar1);
  FUN_000288b4(param_1,param_2);
  mutex_unlock(iVar1);
  return;
}
