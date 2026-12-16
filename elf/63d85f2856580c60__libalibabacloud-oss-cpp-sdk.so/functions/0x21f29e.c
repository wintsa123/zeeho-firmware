// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::allocator<AlibabaCloud::OSS::PartRecord>>>>。
// 名称：FUN_0021f29e
// 地址：0x21f29e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021f29e(undefined4 param_1,undefined4 param_2)

{
  std::_Destroy_aux<true>::
  __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>>
            (param_1,param_2);
  return;
}
