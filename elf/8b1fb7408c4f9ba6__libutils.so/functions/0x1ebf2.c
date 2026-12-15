// 功能：析构 SimpleLooperCallback 对象。
// 名称：~SimpleLooperCallback
// 地址：0x1ebf2
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SimpleLooperCallback::~SimpleLooperCallback() */

SimpleLooperCallback * __thiscall
android::SimpleLooperCallback::~SimpleLooperCallback(SimpleLooperCallback *this)

{
  ~SimpleLooperCallback(this);
  operator_delete(this,0x10);
  return this;
}
