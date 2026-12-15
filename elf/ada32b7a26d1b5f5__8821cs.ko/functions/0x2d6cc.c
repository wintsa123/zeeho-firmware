// 功能：实现 rtw_rfctl_chplan_init：初始化、分配或创建对象并建立所需关联；调用 init_channel_set、op_class_pref_apply_regulatory、FUN_0002d5ee，读写参数对象字段。
// 名称：rtw_rfctl_chplan_init
// 地址：0x2d6cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_chplan_init(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  init_channel_set();
  op_class_pref_apply_regulatory(param_1,2);
  FUN_0002d5ee(param_1,iVar1 + 0x68c,iVar1 + 0x934);
  return;
}
