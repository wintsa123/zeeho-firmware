// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x317260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>
   ()>::TEMPNAMEPLACEHOLDERVALUE() const */

function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> * __thiscall
std::function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()>::operator()
          (function<std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>()> *this)

{
  int iVar1;
  _Function_base *in_r1;

  iVar1 = _Function_base::_M_empty(in_r1);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  (**(code **)(in_r1 + 0xc))(this,in_r1);
  return this;
}
