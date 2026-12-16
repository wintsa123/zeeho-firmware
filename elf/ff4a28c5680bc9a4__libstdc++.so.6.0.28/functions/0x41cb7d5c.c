// 功能：构造 domain_error 对象。
// 名称：domain_error
// 地址：0x41cb7d5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* domain_error(char const*) */

void __thiscall std::domain_error::domain_error(domain_error *this,char *param_1)

{
  void *pvVar1;
  domain_error adStack_18 [8];

  domain_error(adStack_18,"");
  _ITM_memcpyRnWt(this,adStack_18,8);
  pvVar1 = (void *)_txnal_logic_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~domain_error(adStack_18);
  return;
}
