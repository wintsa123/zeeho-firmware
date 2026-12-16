// 功能：实现 rtl8821cs_init_default_value：初始化、分配或创建对象并建立所需关联；调用 rtl8821c_init_default_value，读写参数对象字段。
// 名称：rtl8821cs_init_default_value
// 地址：0xb475e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_init_default_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  rtl8821c_init_default_value();
  *(undefined1 *)(iVar1 + 0x8346) = 0;
  return;
}
