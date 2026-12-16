// 功能：构造 bad_weak_ptr 对象。
// 名称：bad_weak_ptr
// 地址：0x3edef0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::bad_weak_ptr::bad_weak_ptr() */

bad_weak_ptr * __thiscall std::bad_weak_ptr::bad_weak_ptr(bad_weak_ptr *this)

{
  exception::exception((exception *)this);
  *(code **)this = __cxa_end_cleanup;
  return this;
}
