// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x23c704
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool (char)>::TEMPNAMEPLACEHOLDERVALUE(std::function<bool (char)>&&) */

function<bool(char)> * __thiscall
std::function<bool(char)>::operator=(function<bool(char)> *this,function *param_1)

{
  type *ptVar1;
  function<bool(char)> afStack_18 [16];

  ptVar1 = move<std::function<bool(char)>&>(param_1);
  function(afStack_18,(function *)ptVar1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
