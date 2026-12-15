// 功能：QGraphicsSceneEvent：设置 Widget。
// 名称：setWidget
// 地址：0x41974b9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneEvent::setWidget(QWidget*) */

void __thiscall QGraphicsSceneEvent::setWidget(QGraphicsSceneEvent *this,QWidget *param_1)

{
  *(QWidget **)(*(int *)(this + 0xc) + 4) = param_1;
  return;
}
