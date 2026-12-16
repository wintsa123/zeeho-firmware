// 功能：实现 invalidate：处理相关业务逻辑；调用 QFormLayout::invalidate、QLayout::invalidate，读写参数对象字段，返回处理结果。
// 名称：invalidate
// 地址：0x4187a548
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::invalidate() */

void __thiscall QFormLayout::invalidate(QFormLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(byte *)(iVar1 + 0x72) = *(byte *)(iVar1 + 0x72) & 0xc3 | 0x14;
  *(undefined4 *)(iVar1 + 0xa8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0xac) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0xb8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x88) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0xa0) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x84) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x94) = 0xffffffff;
  QLayout::invalidate((QLayout *)this);
  return;
}
