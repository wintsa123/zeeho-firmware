// 功能：实现 horizontalSpacing：处理相关业务逻辑；调用 QGraphicsGridLayout::horizontalSpacing、FUN_41953486、QGridLayoutEngine::spacing，返回处理结果。
// 名称：horizontalSpacing
// 地址：0x4195370a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::horizontalSpacing() const */

void __thiscall QGraphicsGridLayout::horizontalSpacing(QGraphicsGridLayout *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  uVar1 = FUN_41953486(iVar2);
  QGridLayoutEngine::spacing(iVar2 + 0x8c,1,uVar1);
  return;
}
