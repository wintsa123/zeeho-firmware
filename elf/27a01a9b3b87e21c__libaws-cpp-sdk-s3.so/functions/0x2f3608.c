// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x2f3608
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)>
   >::_M_get_pointer(std::_Any_data const&) */

function *
std::_Function_base::
_Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>>
::_M_get_pointer(_Any_data *param_1)

{
  function **ppfVar1;

  ppfVar1 = _Any_data::
            _M_access<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>*>
                      (param_1);
  return *ppfVar1;
}
