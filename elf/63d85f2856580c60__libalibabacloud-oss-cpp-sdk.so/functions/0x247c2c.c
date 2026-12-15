// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00247c2c
// 地址：0x247c2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00247c2c(undefined4 *param_1,undefined4 param_2)

{
  string *psVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 *local_c;

  local_10 = param_2;
  local_c = param_1;
  psVar1 = (string *)
           __gnu_cxx::
           __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
           ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                        *)&local_10);
  uVar2 = std::operator==(psVar1,(string *)*local_c);
  return uVar2;
}
