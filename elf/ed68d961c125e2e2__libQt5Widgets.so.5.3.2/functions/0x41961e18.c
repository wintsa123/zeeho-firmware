// 功能：实现 verticalScaleAt：处理相关业务逻辑；调用 QGraphicsItemAnimation::verticalScaleAt、FUN_41961978、FUN_41961bf2，使用字符串 "verticalScaleAt"，返回处理结果。
// 名称：verticalScaleAt
// 地址：0x41961e18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemAnimation::verticalScaleAt(float) const */

void __thiscall QGraphicsItemAnimation::verticalScaleAt(QGraphicsItemAnimation *this,float param_1)

{
  FUN_41961978("verticalScaleAt");
  FUN_41961bf2(param_1,0x3f800000,*(int *)(this + 8),*(int *)(this + 8) + 0x40);
  return;
}
