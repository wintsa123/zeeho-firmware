// 功能：实现 windowFrameRect：处理相关业务逻辑；调用 QGraphicsWidget::windowFrameRect、FUN_41966228，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：windowFrameRect
// 地址：0x4197d5aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::windowFrameRect() const */

float __thiscall QGraphicsWidget::windowFrameRect(QGraphicsWidget *this)

{
  int iVar1;
  float fVar2;

  iVar1 = *(int *)(this + 0xc);
  if (*(int *)(iVar1 + 0xf4) == 0) {
    fVar2 = (float)FUN_41966228();
    return fVar2;
  }
  fVar2 = (float)FUN_41966228();
  return fVar2 - **(float **)(iVar1 + 0xf4);
}
