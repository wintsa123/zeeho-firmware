// 功能：QStyle：设置 Proxy。
// 名称：setProxy
// 地址：0x418985c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::setProxy(QStyle*) */

void __thiscall QStyle::setProxy(QStyle *this,QStyle *param_1)

{
  *(QStyle **)(*(int *)(this + 4) + 0x44) = param_1;
  return;
}
