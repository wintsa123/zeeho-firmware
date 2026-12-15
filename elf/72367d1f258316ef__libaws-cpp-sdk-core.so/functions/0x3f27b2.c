// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3f27b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (aws_signable*)>::TEMPNAMEPLACEHOLDERVALUE(aws_signable*) const */

void __thiscall
std::function<void(aws_signable*)>::operator()
          (function<void(aws_signable*)> *this,aws_signable *param_1)

{
  function<void(aws_signable*)> *pfVar1;
  int iVar2;
  aws_signable **ppaVar3;
  code *pcVar4;
  aws_signable *local_18;
  function<void(aws_signable*)> *local_14;

  local_18 = param_1;
  local_14 = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_14;
  pcVar4 = *(code **)(local_14 + 0xc);
  ppaVar3 = forward<aws_signable*>((type *)&local_18);
  (*pcVar4)(pfVar1,ppaVar3);
  return;
}
