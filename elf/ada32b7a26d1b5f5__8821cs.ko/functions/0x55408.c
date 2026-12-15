// 功能：实现 rtw_init_xmit_block：初始化、分配或创建对象并建立所需关联；调用 _rtw_spinlock_init，读写参数对象字段。
// 名称：rtw_init_xmit_block
// 地址：0x55408
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_init_xmit_block(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_spinlock_init(iVar1 + 0xb71);
  *(undefined1 *)(iVar1 + 0xb70) = 0;
  return;
}
