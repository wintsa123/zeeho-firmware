// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00177478、_Task_state_base，操作全局量 PTR_FUN_001776b2_1_00272404，读写参数对象字段，返回处理结果。
// 名称：FUN_001776b2
// 地址：0x1776b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>
* FUN_001776b2(_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>
               *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001776b2_1_00272404;
  FUN_00177478(param_1 + 0x18);
  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>
  ::~_Task_state_base(param_1);
  return param_1;
}
