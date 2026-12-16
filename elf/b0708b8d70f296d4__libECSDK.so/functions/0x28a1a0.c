// 功能：构造 length_error 对象。
// 名称：length_error
// 地址：0x28a1a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* length_error(char const*) */

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  void *pvVar1;
  length_error alStack_18 [8];

  length_error(alStack_18,"");
  _ITM_memcpyRnWt(this,alStack_18,8);
  pvVar1 = (void *)_txnal_logic_error_get_msg(this);
  _txnal_cow_string_C1_for_exceptions(pvVar1,param_1,this);
  ~length_error(alStack_18);
  return;
}
