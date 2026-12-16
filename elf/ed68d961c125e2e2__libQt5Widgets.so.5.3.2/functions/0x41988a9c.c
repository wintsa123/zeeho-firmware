// 功能：实现 horizontalSpacing：处理相关业务逻辑；调用 QGraphicsAnchorLayout::horizontalSpacing、FUN_41982f10，返回处理结果。
// 名称：horizontalSpacing
// 地址：0x41988a9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::horizontalSpacing() const */

undefined4 __thiscall QGraphicsAnchorLayout::horizontalSpacing(QGraphicsAnchorLayout *this)

{
  int iVar1;

  iVar1 = FUN_41982f10(*(undefined4 *)(this + 4));
  return *(undefined4 *)(iVar1 + 0x3c);
}
