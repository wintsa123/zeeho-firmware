// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x32c336
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, long
   long)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Http::HttpRequest const*, long long) const */

void std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator()
               (HttpRequest *param_1,longlong param_2)

{
  HttpRequest *pHVar1;
  int iVar2;
  HttpRequest **ppHVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong local_28;
  type local_20 [4];
  HttpRequest *local_1c;

  local_28 = param_2;
  local_1c = param_1;
  iVar2 = _Function_base::_M_empty((_Function_base *)param_1);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pHVar1 = local_1c;
  pcVar5 = *(code **)(local_1c + 0xc);
  ppHVar3 = forward<Aws::Http::HttpRequest_const*>(local_20);
  plVar4 = forward<long_long>((type *)&local_28);
  (*pcVar5)(pHVar1,ppHVar3,plVar4);
  return;
}
