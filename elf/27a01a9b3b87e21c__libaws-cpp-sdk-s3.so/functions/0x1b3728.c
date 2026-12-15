// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,true>
// 地址：0x1b3728
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
::pair<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,true>
          (pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
           *this,string *param_1,Value *param_2)

{
  pair<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,true>
            (this,param_1,param_2);
  return;
}
