// 功能：QPainterPathStroker：设置 MiterLimit。
// 名称：setMiterLimit
// 地址：0x41b8fc28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::setMiterLimit(float) */

void __thiscall QPainterPathStroker::setMiterLimit(QPainterPathStroker *this,float param_1)

{
  *(float *)(*(int *)this + 0x3c) = param_1;
  return;
}
