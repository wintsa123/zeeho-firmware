// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __shared_count，读写参数对象字段，返回处理结果。
// 名称：FUN_0020a2b0
// 地址：0x20a2b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0020a2b0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  *param_1 = param_3;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),
             (__shared_count *)(param_2 + 4));
  return param_1;
}
