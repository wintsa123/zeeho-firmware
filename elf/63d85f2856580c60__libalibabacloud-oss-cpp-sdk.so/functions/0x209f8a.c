// 功能：内部函数：作为内部辅助例程执行数据处理；调用 get、FUN_0020a144，返回处理结果。
// 名称：FUN_00209f8a
// 地址：0x209f8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00209f8a(undefined4 param_1,__shared_ptr<std::streambuf,(__gnu_cxx::_Lock_policy)2> *param_2)

{
  undefined4 uVar1;

  uVar1 = std::__shared_ptr<std::streambuf,(__gnu_cxx::_Lock_policy)2>::get(param_2);
  FUN_0020a144(param_1,param_2,uVar1);
  return param_1;
}
