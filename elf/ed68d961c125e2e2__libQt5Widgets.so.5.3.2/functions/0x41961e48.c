// 功能：实现 horizontalScaleAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::horizontalScaleAt、FUN_41961978、FUN_41961bf2，使用字符串 "horizontalScaleAt"，返回处理结果。
// 名称：horizontalScaleAt
// 地址：0x41961e48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::horizontalScaleAt(float) const */

void __thiscall
QGraphicsItemAnimation::horizontalScaleAt(QGraphicsItemAnimation *this,float param_1)

{
  FUN_41961978("horizontalScaleAt");
  FUN_41961bf2(param_1,0x3f800000,*(int *)(this + 8),*(int *)(this + 8) + 0x44);
  return;
}
