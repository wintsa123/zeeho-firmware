// 功能：实现 _M_init_functor：初始化、分配或创建对象并建立所需关联；调用 Value、operator_new、function。
// 名称：_M_init_functor
// 地址：0x2f35d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)>
   >::_M_init_functor(std::_Any_data&, std::function<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)>&&,
   std::integral_constant<bool, false>) */

void std::_Function_base::
     _Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>>
     ::_M_init_functor(_Any_data *param_1,function *param_2)

{
  type *ptVar1;
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  *this;
  function **ppfVar2;

  ptVar1 = move<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>&>
                     (param_2);
  this = operator_new(0x10);
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  ::function(this,(function *)ptVar1);
  ppfVar2 = _Any_data::
            _M_access<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>*>
                      (param_1);
  *ppfVar2 = (function *)this;
  return;
}
