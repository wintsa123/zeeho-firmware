// 功能：实现 verticalShearAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::verticalShearAt、FUN_41961978、FUN_41961bf2，使用字符串 "verticalShearAt"，返回处理结果。
// 名称：verticalShearAt
// 地址：0x41961e78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::verticalShearAt(float) const */

void __thiscall QGraphicsItemAnimation::verticalShearAt(QGraphicsItemAnimation *this,float param_1)

{
  FUN_41961978("verticalShearAt");
  FUN_41961bf2(param_1,0,*(int *)(this + 8),*(int *)(this + 8) + 0x48);
  return;
}
