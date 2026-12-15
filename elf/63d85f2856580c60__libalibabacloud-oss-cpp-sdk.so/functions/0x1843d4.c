// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
// 地址：0x1843d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u,
   std::tuple<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*, std::__future_base::_Result_base::_Deleter> >::type&
   std::get<1u, std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*,
   std::__future_base::_Result_base::_Deleter>(std::tuple<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*, std::__future_base::_Result_base::_Deleter>&) */

type * std::
       get<1u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
                 (tuple *param_1)

{
  _Deleter *p_Var1;

  p_Var1 = __get_helper<1u,std::__future_base::_Result_base::_Deleter>((_Tuple_impl *)param_1);
  return (type *)p_Var1;
}
