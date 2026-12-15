// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::__cxx11::collate<char>>
// 地址：0x1684d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

collate * std::use_facet<std::__cxx11::collate<char>>(locale *param_1)

{
  collate *pcVar1;

  pcVar1 = use_facet<std::__cxx11::collate<char>>(param_1);
  return pcVar1;
}
