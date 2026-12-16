// 功能：EndpointParameter 可变查找：构造临时参数后调用 3a1980 遍历 vector 并应用谓词 3a2ab6。
// 名称：FUN_0039fe4c
// 地址：0x39fe4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fe4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_54;
  undefined1 auStack_50 [68];

  local_54 = param_1;
  FUN_0039fe2c(auStack_50,param_3);
  std::
  __iterator_category<__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>>
            ((__normal_iterator *)&local_54);
  uVar1 = FUN_003a1980(local_54,param_2,auStack_50);
  FUN_0039ee62(auStack_50);
  return uVar1;
}
