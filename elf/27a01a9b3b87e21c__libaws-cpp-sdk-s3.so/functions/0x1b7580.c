// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::tuple<std::__cxx11::string&&>>
// 地址：0x1b7580
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tuple * std::forward<std::tuple<std::__cxx11::string&&>>(type *param_1)

{
  tuple *ptVar1;

  ptVar1 = forward<std::tuple<std::__cxx11::string&&>>(param_1);
  return ptVar1;
}
