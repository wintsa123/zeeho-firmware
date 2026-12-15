// 功能：实现 string_const&)：处理相关业务逻辑；调用 std::length_error::length_error、std::__cxx11::string_const__、length_error、_ITM_memcpyRnWt、_txnal_logic_error_get_msg。
// 名称：string_const&)
// 地址：0x41cb7f10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* transaction clone for std::length_error::length_error(std::__cxx11::string const&) */

void std::length_error::length_error(std::__cxx11::string_const__(void *param_1,void *param_2)

{
  void *pvVar1;
  char *pcVar2;
  length_error alStack_20 [12];

  length_error(alStack_20,"");
  _ITM_memcpyRnWt(param_1,alStack_20,8);
  pvVar1 = (void *)_txnal_logic_error_get_msg(param_1);
  pcVar2 = (char *)_txnal_sso_string_c_str(param_2);
  _txnal_cow_string_C1_for_exceptions(pvVar1,pcVar2,param_1);
  ~length_error(alStack_20);
  return;
}
