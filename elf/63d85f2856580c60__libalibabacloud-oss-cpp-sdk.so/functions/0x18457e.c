// 功能：实现 __get_helper<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssErro…：查询、读取或获取所需数据；调用 _M_head。
// 名称：__get_helper<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
// 地址：0x18457e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >* const& std::__get_helper<0u,
   std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*,
   std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<0u,
   std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*, std::__future_base::_Result_base::_Deleter> const&)
    */

_Result **
std::
__get_helper<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl *param_1)

{
  _Result **pp_Var1;

  pp_Var1 = (_Result **)
            _Tuple_impl<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
            ::_M_head(param_1);
  return pp_Var1;
}
