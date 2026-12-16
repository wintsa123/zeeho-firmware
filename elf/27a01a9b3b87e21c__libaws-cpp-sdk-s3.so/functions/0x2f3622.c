// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value&>
// 地址：0x2f3622
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value&
   std::forward<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value&>(std::remove_reference<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value&>::type&) */

Value * std::forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value&>
                  (type *param_1)

{
  return (Value *)param_1;
}
