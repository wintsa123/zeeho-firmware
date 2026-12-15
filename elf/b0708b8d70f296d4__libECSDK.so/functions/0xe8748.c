// 功能：通过过程链接表转发对 __gnu_cxx::__scoped_lock::~__scoped_lock 的调用。
// 名称：~__scoped_lock
// 地址：0xe8748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall __gnu_cxx::__scoped_lock::~__scoped_lock(__scoped_lock *this)

{
  ~__scoped_lock(this);
  return;
}
