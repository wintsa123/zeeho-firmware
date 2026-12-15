// 功能：构造 runtime_error 对象。
// 名称：runtime_error
// 地址：0x41cb803c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* runtime_error(char const*) */

void __thiscall std::runtime_error::runtime_error(runtime_error *this,char *param_1)

{
  void *pvVar1;
  runtime_error arStack_18 [8];

  runtime_error(arStack_18,"");
  _ITM_memcpyRnWt(this,arStack_18,8);
  pvVar1 = (void *)_txnal_runtime_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~runtime_error(arStack_18);
  return;
}
