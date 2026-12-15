// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178212、_M_set、FUN_0017bc18、unique_ptr，返回处理结果。
// 名称：FUN_00179f82
// 地址：0x179f82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>,std::__future_base::_Result_base::_Deleter>
* FUN_00179f82(unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>,std::__future_base::_Result_base::_Deleter>
               *param_1,undefined4 *param_2)

{
  _Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
  *this;
  type *ptVar1;
  Outcome aOStack_118 [268];

  this = (_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
          *)std::
            unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>,std::__future_base::_Result_base::_Deleter>
            ::operator->((unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>,std::__future_base::_Result_base::_Deleter>
                          *)*param_2);
  FUN_00178212(aOStack_118,param_2[1]);
  std::__future_base::
  _Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>
  ::_M_set(this,aOStack_118);
  FUN_0017bc18(aOStack_118);
  ptVar1 = std::
           move<std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>,std::__future_base::_Result_base::_Deleter>&>
                     ((unique_ptr *)*param_2);
  std::
  unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>>,std::__future_base::_Result_base::_Deleter>
  ::unique_ptr(param_1,ptVar1);
  return param_1;
}
