// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Task_state_base<std::allocator<int>>、FUN_001afa30、FUN_001b2a9a，操作全局量 PTR_FUN_001b2aca_1_0027330c，读写参数对象字段，返回处理结果。
// 名称：FUN_001b28e4
// 地址：0x1b28e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_001b28e4(allocator *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>
  ::_Task_state_base<std::allocator<int>>(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001b2aca_1_0027330c;
  uVar1 = FUN_001afa30(param_2);
  FUN_001b2a9a(param_1 + 0x18,uVar1,param_3);
  return param_1;
}
