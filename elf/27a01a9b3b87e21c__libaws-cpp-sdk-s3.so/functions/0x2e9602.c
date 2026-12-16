// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(*&)(std::_Any_data_const&,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
// 地址：0x2e9602
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value
   (*&)(std::_Any_data const&, std::__cxx11::string const&, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value const&)>::type&&
   std::move<Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value
   (*&)(std::_Any_data const&, std::__cxx11::string const&, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value const&)>(Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (*&)(std::_Any_data const&, std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)) */

type * std::
       move<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(*&)(std::_Any_data_const&,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
                 (_func_Value__Any_data_ptr_string_ptr_Value_ptr *param_1)

{
  return (type *)param_1;
}
