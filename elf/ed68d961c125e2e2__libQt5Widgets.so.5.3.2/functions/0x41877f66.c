// 功能：实现 invalidate：处理相关业务逻辑；调用 QBoxLayout::invalidate、FUN_4187841c、QLayout::invalidate，读写参数对象字段，返回处理结果。
// 名称：invalidate
// 地址：0x41877f66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::invalidate() */

void __thiscall QBoxLayout::invalidate(QBoxLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_4187841c(iVar1 + 0x74);
  *(undefined4 *)(iVar1 + 0x78) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x7c) = 0xffffffff;
  *(byte *)(iVar1 + 0xb0) = *(byte *)(iVar1 + 0xb0) | 2;
  QLayout::invalidate((QLayout *)this);
  return;
}
