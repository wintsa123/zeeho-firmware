// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__shared_ptr::operator_cast_to_bool、unique、std::__future_base::_State_baseV2::_M_break_promise、unique_ptr、shared_ptr，根据条件分支处理，返回处理结果。
// 名称：FUN_00183e02
// 地址：0x183e02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

__shared_ptr * FUN_00183e02(__shared_ptr *param_1)

{
  bool bVar1;
  char cVar2;
  _State_baseV2 *p_Var3;
  int iVar4;
  type *ptVar5;
  unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
  auStack_14 [8];

  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_1);
  if ((bVar1) &&
     (cVar2 = std::
              __shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2>
              ::unique((__shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2>
                        *)param_1), cVar2 != '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    p_Var3 = (_State_baseV2 *)
             std::
             __shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_1);
    iVar4 = std::
            __shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_1);
    ptVar5 = std::
             move<std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>&>
                       ((unique_ptr *)(iVar4 + 0x14));
    std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
    unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter,void>
              (auStack_14,ptVar5);
    std::__future_base::_State_baseV2::_M_break_promise(p_Var3,auStack_14);
    std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
    ~unique_ptr(auStack_14);
  }
  std::
  shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>>
  ::~shared_ptr((shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>>
                 *)param_1);
  return param_1;
}
