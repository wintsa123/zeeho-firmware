// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 std::allocator<AlibabaCloud::OSS::ThreadExecutor>>、FUN_0019ab0e，读写参数对象字段，返回处理结果。
// 名称：FUN_0019a28a
// 地址：0x19a28a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0019a28a(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::ThreadExecutor,std::allocator<AlibabaCloud::OSS::ThreadExecutor>>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1),param_1,param_2);
  FUN_0019ab0e(param_1,*param_1);
  return param_1;
}
