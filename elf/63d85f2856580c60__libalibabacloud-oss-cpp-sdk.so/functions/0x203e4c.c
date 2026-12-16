// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x203e4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::_S_relocate(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   std::allocator<AlibabaCloud::OSS::Part>&) */

undefined4
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_S_relocate
          (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
