// 功能：实现 rtw_init_hal_com_default_value：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x44f0、0x3e68、0xa2dc。
// 名称：rtw_init_hal_com_default_value
// 地址：0x93646
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_hal_com_default_value(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44f0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8);
  *(undefined1 *)(iVar2 + 0x3e68) = 1;
  *(undefined1 *)(iVar2 + 0x6a) = 0;
  *(undefined1 *)(iVar2 + 0xa2dc) = *(undefined1 *)(iVar1 + 0x2f70);
  *(undefined1 *)(iVar2 + 0xa2f8) = *(undefined1 *)(iVar1 + 0x2f71);
  *(undefined1 *)(iVar2 + 0x1275d) = 0;
  return;
}
