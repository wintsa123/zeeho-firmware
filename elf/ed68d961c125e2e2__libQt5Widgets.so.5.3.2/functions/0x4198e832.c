// 功能：QMouseEventTransition：设置 HitTestPath。
// 名称：setHitTestPath
// 地址：0x4198e832
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::setHitTestPath(QPainterPath const&) */

void __thiscall
QMouseEventTransition::setHitTestPath(QMouseEventTransition *this,QPainterPath *param_1)

{
  QPainterPath::operator=
            ((QPainterPath *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x54) + 4) + 0x54),param_1);
  return;
}
