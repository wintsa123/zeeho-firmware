// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Array<unsigned_char>&>
// 地址：0x353156
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Array<unsigned char>&>::type&&
   std::move<Aws::Utils::Array<unsigned char>&>(Aws::Utils::Array<unsigned char>&) */

type * std::move<Aws::Utils::Array<unsigned_char>&>(Array *param_1)

{
  return (type *)param_1;
}
