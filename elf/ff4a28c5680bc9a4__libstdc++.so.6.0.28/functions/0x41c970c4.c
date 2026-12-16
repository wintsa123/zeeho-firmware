// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::moneypunct<char,false>>
// 地址：0x41c970c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

moneypunct * std::use_facet<std::moneypunct<char,false>>(locale *param_1)

{
  moneypunct *pmVar1;

  pmVar1 = use_facet<std::moneypunct<char,false>>(param_1);
  return pmVar1;
}
