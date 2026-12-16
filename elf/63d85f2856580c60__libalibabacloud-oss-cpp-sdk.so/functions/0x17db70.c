// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017f1b8、shared_ptr，返回处理结果。
// 名称：FUN_0017db70
// 地址：0x17db70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017db70(undefined4 param_1,shared_ptr *param_2)

{
  shared_ptr<std::__future_base::_State_baseV2> asStack_10 [8];

  std::shared_ptr<std::__future_base::_State_baseV2>::
  shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>,void>
            (asStack_10,param_2);
  FUN_0017f1b8(param_1,asStack_10);
  std::shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr(asStack_10);
  return param_1;
}
