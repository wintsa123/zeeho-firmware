// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3174a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory> ()>::TEMPNAMEPLACEHOLDERVALUE()
   const */

function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> * __thiscall
std::function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()>::operator()
          (function<std::shared_ptr<Aws::Utils::Crypto::HashFactory>()> *this)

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
