// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x184a8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> >,
   std::__future_base::_Result_base::_Deleter>::~unique_ptr() */

unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
* __thiscall
std::
unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
::~unique_ptr(unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
              *this)

{
  _Result **pp_Var1;
  _Deleter *this_00;
  type *ptVar2;

  pp_Var1 = (_Result **)
            __uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
            ::_M_ptr((__uniq_ptr_impl<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>,std::__future_base::_Result_base::_Deleter>
                      *)this);
  if (*pp_Var1 != (_Result *)0x0) {
    this_00 = (_Deleter *)get_deleter(this);
    ptVar2 = move<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>>*&>
                       (pp_Var1);
    __future_base::_Result_base::_Deleter::operator()(this_00,*(_Result_base **)ptVar2);
  }
  *pp_Var1 = (_Result *)0x0;
  return this;
}
