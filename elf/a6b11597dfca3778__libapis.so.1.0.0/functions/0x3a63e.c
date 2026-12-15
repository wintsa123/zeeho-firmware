// 功能：DisplayControlPrivate：设置 ColorRange。
// 名称：setColorRange
// 地址：0x3a63e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setColorRange(int, int) */

void __thiscall
DisplayControlPrivate::setColorRange(DisplayControlPrivate *this,int param_1,int param_2)

{
  if (param_2 <= param_1) {
    *(int *)(this + 0x40) = param_1;
    *(int *)(this + 0x44) = param_2;
  }
  return;
}
