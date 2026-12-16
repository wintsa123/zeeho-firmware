// 功能：析构 IBinder 对象。
// 名称：~IBinder
// 地址：0x29314
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IBinder::~IBinder() */

IBinder * __thiscall android::IBinder::~IBinder(IBinder *this)

{
  ~IBinder(this);
  operator_delete(this,0xc);
  return this;
}
