// 功能：通过过程链接表转发对 std::get 的调用。
// 名称：get<0u,std::thread::_State*,std::default_delete<std::thread::_State>>
// 地址：0x1695a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::get<0u,std::thread::_State*,std::default_delete<std::thread::_State>>(tuple *param_1)

{
  type *ptVar1;

  ptVar1 = get<0u,std::thread::_State*,std::default_delete<std::thread::_State>>(param_1);
  return ptVar1;
}
