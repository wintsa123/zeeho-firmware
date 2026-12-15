// 功能：实现 intf_chip_configure：处理相关业务逻辑；读写参数对象字段，使用常量 0x44f0、0xa31c、0xa320。
// 名称：intf_chip_configure
// 地址：0xb3e20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void intf_chip_configure(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  *(undefined4 *)(iVar1 + 0xa31c) = 1;
  *(undefined1 *)(iVar1 + 0xa320) = 0xff;
  *(undefined1 *)(iVar1 + 0xa321) = 3;
  return;
}
