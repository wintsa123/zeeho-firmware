// 功能：实现 rotationAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::rotationAt、FUN_41961978、FUN_41961bf2，使用字符串 "rotationAt"，返回处理结果。
// 名称：rotationAt
// 地址：0x41961d7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::rotationAt(float) const */

void __thiscall QGraphicsItemAnimation::rotationAt(QGraphicsItemAnimation *this,float param_1)

{
  FUN_41961978("rotationAt");
  FUN_41961bf2(param_1,0,*(int *)(this + 8),*(int *)(this + 8) + 0x3c);
  return;
}
