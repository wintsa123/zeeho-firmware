// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
// 地址：0x1bdb98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
               (allocator *param_1,pair *param_2,string *param_3,Value *param_4)

{
  construct<std::pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
            (param_1,param_2,param_3,param_4);
  return;
}
