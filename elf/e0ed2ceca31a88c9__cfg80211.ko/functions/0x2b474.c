// 功能：实现 cfg80211_wext_giwfrag：处理相关业务逻辑；读写参数对象字段，使用常量 0x1cc，返回处理结果。
// 名称：cfg80211_wext_giwfrag
// 地址：0x2b474
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_giwfrag(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = *(int *)(**(int **)(param_1 + 0x1cc) + 100);
  *(undefined1 *)(param_3 + 1) = 1;
  *param_3 = iVar1;
  *(bool *)((int)param_3 + 5) = iVar1 == -1;
  return 0;
}
