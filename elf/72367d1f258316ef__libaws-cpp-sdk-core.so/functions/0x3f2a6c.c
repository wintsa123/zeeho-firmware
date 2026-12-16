// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3f2a6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (aws_signable*)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void
   (aws_signable*)>&&) */

function<void(aws_signable*)> * __thiscall
std::function<void(aws_signable*)>::operator=(function<void(aws_signable*)> *this,function *param_1)

{
  type *ptVar1;
  function<void(aws_signable*)> afStack_18 [16];

  ptVar1 = move<std::function<void(aws_signable*)>&>(param_1);
  function(afStack_18,(function *)ptVar1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
