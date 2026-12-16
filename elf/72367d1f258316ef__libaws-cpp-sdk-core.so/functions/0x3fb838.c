// 功能：future：执行赋值操作。
// 名称：operator=
// 地址：0x3fb838
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::future<void>::TEMPNAMEPLACEHOLDERVALUE(std::future<void>&&) */

future<void> * __thiscall std::future<void>::operator=(future<void> *this,future *param_1)

{
  type *ptVar1;
  future<void> afStack_10 [8];

  ptVar1 = move<std::future<void>&>(param_1);
  future(afStack_10,(future *)ptVar1);
  __basic_future<void>::_M_swap((__basic_future<void> *)afStack_10,(__basic_future *)this);
  ~future(afStack_10);
  return this;
}
