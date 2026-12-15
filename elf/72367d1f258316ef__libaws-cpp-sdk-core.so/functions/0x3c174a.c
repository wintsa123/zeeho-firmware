// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3c174a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<long ()>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall std::function<long()>::operator()(function<long()> *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  uVar2 = (**(code **)(this + 0xc))(this);
  return uVar2;
}
