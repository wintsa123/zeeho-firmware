// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00177266、_Task_state_base，操作全局量 PTR_FUN_00177802_1_00272494，读写参数对象字段，返回处理结果。
// 名称：FUN_00177802
// 地址：0x177802
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>
* FUN_00177802(_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>
               *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00177802_1_00272494;
  FUN_00177266(param_1 + 0x18);
  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>
  ::~_Task_state_base(param_1);
  return param_1;
}
