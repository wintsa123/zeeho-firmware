// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3ee410
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (std::shared_ptr<Aws::Crt::Auth::Credentials>,
   int)>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Crt::Auth::Credentials>, int) const */

void __thiscall
std::function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)>::operator()
          (function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *this,type *param_2,
          undefined4 param_3)

{
  function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *pfVar1;
  int iVar2;
  shared_ptr *psVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 local_24;
  type *local_20;
  function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *local_1c;

  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_1c;
  pcVar5 = *(code **)(local_1c + 0xc);
  psVar3 = forward<std::shared_ptr<Aws::Crt::Auth::Credentials>>(local_20);
  piVar4 = forward<int>((type *)&local_24);
  (*pcVar5)(pfVar1,psVar3,piVar4);
  return;
}
