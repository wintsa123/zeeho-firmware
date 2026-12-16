// 功能：DrawSOCBackground：读取 SOCRect。
// 名称：getSOCRect
// 地址：0x59ae2
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::getSOCRect() */

int __thiscall DrawSOCBackground::getSOCRect(DrawSOCBackground *this)

{
  return (int)(*(float *)(this + 0x20) + *(float *)(this + 0x28));
}
