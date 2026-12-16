// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,AlibabaCloud:…：清理、释放相关资源或注销对象；调用 FUN_001cdc0a、FUN_001cc19c、FUN_001cdc4e、FUN_001cdc9c、FUN_001cdc2c，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,AlibabaCloud::OSS::Json::Reader::StructuredError*>
// 地址：0x1cd0ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Json::Reader::StructuredError*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,
   AlibabaCloud::OSS::Json::Reader::StructuredError*>(std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,
   std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,
   AlibabaCloud::OSS::Json::Reader::StructuredError*) */

StructuredError *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::Reader::StructuredError*>,AlibabaCloud::OSS::Json::Reader::StructuredError*>
          (undefined4 param_1,undefined4 param_2,StructuredError *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  StructuredError *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (iVar1 = FUN_001cdc0a(local_1c,&local_20), iVar1 != 0) {
    uVar2 = FUN_001cc19c(local_14);
    uVar3 = FUN_001cdc4e(local_1c);
    FUN_001cdc9c(uVar2,uVar3);
    FUN_001cdc2c(local_1c);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
