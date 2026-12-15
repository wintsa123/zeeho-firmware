// 功能：实现 cfg80211_free_nan_func：清理、释放相关资源或注销对象；调用 kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cfg80211_free_nan_func
// 地址：0x12ffc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_free_nan_func(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  kfree(*(undefined4 *)(param_1 + 0x1c));
  kfree(*(undefined4 *)(param_1 + 0x24));
  kfree(*(undefined4 *)(param_1 + 0x2c));
  if (*(char *)(param_1 + 0x3d) != '\0') {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      kfree(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1));
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x3d));
  }
  if (*(char *)(param_1 + 0x3c) != '\0') {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      kfree(*(undefined4 *)(*(int *)(param_1 + 0x38) + iVar1));
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x3c));
  }
  kfree(*(undefined4 *)(param_1 + 0x34));
  kfree(*(undefined4 *)(param_1 + 0x38));
  kfree(param_1);
  return;
}
