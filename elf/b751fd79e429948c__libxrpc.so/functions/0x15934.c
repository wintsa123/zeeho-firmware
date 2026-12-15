// 功能：析构 TransCaller 对象。
// 名称：~TransCaller
// 地址：0x15934
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransCaller::~TransCaller() */

TransCaller * __thiscall TransCaller::~TransCaller(TransCaller *this)

{
  ~TransCaller(this);
  operator_delete(this,0x24);
  return this;
}
