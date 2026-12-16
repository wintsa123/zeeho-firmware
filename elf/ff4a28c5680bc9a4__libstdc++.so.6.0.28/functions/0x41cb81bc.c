// 功能：构造 overflow_error 对象。
// 名称：overflow_error
// 地址：0x41cb81bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* overflow_error(char const*) */

void __thiscall std::overflow_error::overflow_error(overflow_error *this,char *param_1)

{
  void *pvVar1;
  overflow_error aoStack_18 [8];

  overflow_error(aoStack_18,"");
  _ITM_memcpyRnWt(this,aoStack_18,8);
  pvVar1 = (void *)_txnal_runtime_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~overflow_error(aoStack_18);
  return;
}
