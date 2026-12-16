// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter,void>
// 地址：0x184026
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result_base,
   std::__future_base::_Result_base::_Deleter>::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >, std::__future_base::_Result_base::_Deleter,
   void>(std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >, std::__future_base::_Result_base::_Deleter>&&) */

unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter> * __thiscall
std::unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter,void>
          (unique_ptr<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
           *this,unique_ptr *param_1)

{
  _Result_base *p_Var1;
  type *ptVar2;
  _Deleter *p_Var3;

  p_Var1 = (_Result_base *)
           unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
           ::release((unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
                      *)param_1);
  ptVar2 = (type *)unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
                   ::get_deleter((unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
                                  *)param_1);
  p_Var3 = forward<std::__future_base::_Result_base::_Deleter>(ptVar2);
  __uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>::
  __uniq_ptr_impl<std::__future_base::_Result_base::_Deleter>
            ((__uniq_ptr_impl<std::__future_base::_Result_base,std::__future_base::_Result_base::_Deleter>
              *)this,p_Var1,p_Var3);
  return this;
}
