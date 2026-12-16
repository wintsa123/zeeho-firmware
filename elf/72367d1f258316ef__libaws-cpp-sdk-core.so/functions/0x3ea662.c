// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>&>
// 地址：0x3ea662
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::vector<Aws::Crt::JsonObject,
   Aws::Crt::StlAllocator<Aws::Crt::JsonObject> >&>::type&&
   std::move<std::vector<Aws::Crt::JsonObject, Aws::Crt::StlAllocator<Aws::Crt::JsonObject>
   >&>(std::vector<Aws::Crt::JsonObject, Aws::Crt::StlAllocator<Aws::Crt::JsonObject> >&) */

type * std::move<std::vector<Aws::Crt::JsonObject,Aws::Crt::StlAllocator<Aws::Crt::JsonObject>>&>
                 (vector *param_1)

{
  return (type *)param_1;
}
