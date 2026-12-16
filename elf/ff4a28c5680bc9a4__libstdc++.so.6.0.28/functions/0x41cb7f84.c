// 功能：构造 out_of_range 对象。
// 名称：out_of_range
// 地址：0x41cb7f84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* out_of_range(char const*) */

void __thiscall std::out_of_range::out_of_range(out_of_range *this,char *param_1)

{
  void *pvVar1;
  out_of_range aoStack_18 [8];

  out_of_range(aoStack_18,"");
  _ITM_memcpyRnWt(this,aoStack_18,8);
  pvVar1 = (void *)_txnal_logic_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~out_of_range(aoStack_18);
  return;
}
