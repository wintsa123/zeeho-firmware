// 功能：析构 ASyncTransformor 对象。
// 名称：~ASyncTransformor
// 地址：0x132ac
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* ASyncTransformor::~ASyncTransformor() */

ASyncTransformor * __thiscall ASyncTransformor::~ASyncTransformor(ASyncTransformor *this)

{
  ~ASyncTransformor(this);
  operator_delete(this,0x20);
  return this;
}
