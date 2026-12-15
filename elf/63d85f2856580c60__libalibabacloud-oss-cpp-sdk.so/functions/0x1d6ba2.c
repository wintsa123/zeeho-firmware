// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x1d6ba2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void (unsigned int, long long, long long,
   void*)>::TEMPNAMEPLACEHOLDERVALUE(unsigned int, long long, long long, void*) const */

void std::function<void(unsigned_int,long_long,long_long,void*)>::operator()
               (uint param_1,longlong param_2,longlong param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  void **ppvVar6;
  code *pcVar7;
  longlong local_30;
  type local_28 [4];
  uint local_24;

  local_30 = param_2;
  local_24 = param_1;
  iVar2 = _Function_base::_M_empty((_Function_base *)param_1);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  uVar1 = local_24;
  pcVar7 = *(code **)(local_24 + 0xc);
  puVar3 = forward<unsigned_int>(local_28);
  plVar4 = forward<long_long>((type *)&local_30);
  plVar5 = forward<long_long>((type *)&param_3);
  ppvVar6 = forward<void*>((type *)&param_4);
  (*pcVar7)(uVar1,puVar3,plVar4,plVar5,ppvVar6);
  return;
}
