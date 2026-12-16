// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,AlibabaCloud::OSS::Json:…：清理、释放相关资源或注销对象；调用 FUN_001ce102、FUN_001cc9f8、FUN_001ce146、FUN_001ce15e、FUN_001ce124，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,AlibabaCloud::OSS::Json::PathArgument*>
// 地址：0x1cd95c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Json::PathArgument*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,
   AlibabaCloud::OSS::Json::PathArgument*>(std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,
   std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,
   AlibabaCloud::OSS::Json::PathArgument*) */

PathArgument *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,AlibabaCloud::OSS::Json::PathArgument*>
          (undefined4 param_1,undefined4 param_2,PathArgument *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  PathArgument *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (iVar1 = FUN_001ce102(local_1c,&local_20), iVar1 != 0) {
    uVar2 = FUN_001cc9f8(local_14);
    uVar3 = FUN_001ce146(local_1c);
    FUN_001ce15e(uVar2,uVar3);
    FUN_001ce124(local_1c);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
