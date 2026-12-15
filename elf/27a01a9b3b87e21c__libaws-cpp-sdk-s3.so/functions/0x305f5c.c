// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x305f5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value>::~pair() */

pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
* __thiscall
std::
pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
::~pair(pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
        *this)

{
  Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value::~Value
            ((Value *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
