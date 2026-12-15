// 功能：实现 nl80211_register_unexpected_frame：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1cc、0xffffffea、0xfffffff0，返回处理结果。
// 名称：nl80211_register_unexpected_frame
// 地址：0x180bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_register_unexpected_frame(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_2 + 0x1c) + 0x1cc);
  if (*(int *)(iVar1 + 4) != 3 && *(int *)(iVar1 + 4) != 9) {
    return 0xffffffea;
  }
  if (*(int *)(iVar1 + 0xbc) == 0) {
    *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(param_2 + 4);
    return 0;
  }
  return 0xfffffff0;
}
