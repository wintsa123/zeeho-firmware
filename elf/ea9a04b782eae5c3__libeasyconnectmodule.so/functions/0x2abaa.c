// 功能：析构 ECCallBack 对象。
// 名称：~ECCallBack
// 地址：0x2abaa
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::~ECCallBack() */

ECCallBack * __thiscall ECCallBack::~ECCallBack(ECCallBack *this)

{
  operator_delete(this);
  return this;
}
