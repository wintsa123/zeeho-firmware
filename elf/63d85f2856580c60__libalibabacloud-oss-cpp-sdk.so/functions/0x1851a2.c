// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*&,std::__future_base::_Result_base::_Deleter,void>
// 地址：0x1851a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u,
   std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*,
   std::__future_base::_Result_base::_Deleter>::_Tuple_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*&, std::__future_base::_Result_base::_Deleter,
   void>(std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >*&, std::__future_base::_Result_base::_Deleter&&) */

_Tuple_impl<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
* __thiscall
std::
_Tuple_impl<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
::
_Tuple_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*&,std::__future_base::_Result_base::_Deleter,void>
          (_Tuple_impl<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,std::__future_base::_Result_base::_Deleter>
           *this,_Result **param_1,_Deleter *param_2)

{
  _Deleter *p_Var1;
  _Result **pp_Var2;

  p_Var1 = forward<std::__future_base::_Result_base::_Deleter>((type *)param_2);
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::
  _Tuple_impl<std::__future_base::_Result_base::_Deleter>
            ((_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *)this,p_Var1);
  pp_Var2 = forward<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*&>
                      ((type *)param_1);
  _Head_base<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,false>
  ::
  _Head_base<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*&>
            ((_Head_base<0u,std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*,false>
              *)this,pp_Var2);
  return this;
}
