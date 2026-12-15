// 功能：析构 Writer 对象。
// 名称：~Writer
// 地址：0x79108
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Writer::~Writer() */

Writer * __thiscall Json::Writer::~Writer(Writer *this)

{
  ~Writer(this);
  operator_delete(this);
  return this;
}
