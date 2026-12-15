// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::OurReader::StructuredError*>,AlibabaClo…：清理、释放相关资源或注销对象；调用 FUN_001cddcc、FUN_001cc48e、FUN_001cde10、FUN_001cde5e、FUN_001cddee，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::OurReader::StructuredError*>,AlibabaCloud::OSS::Json::OurReader::StructuredError*>
// 地址：0x1cd3ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Json::OurReader::StructuredError*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::OurReader::StructuredError*>,
   AlibabaCloud::OSS::Json::OurReader::StructuredError*>(std::move_iterator<AlibabaCloud::OSS::Json::OurReader::StructuredError*>,
   std::move_iterator<AlibabaCloud::OSS::Json::OurReader::StructuredError*>,
   AlibabaCloud::OSS::Json::OurReader::StructuredError*) */

StructuredError *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::OurReader::StructuredError*>,AlibabaCloud::OSS::Json::OurReader::StructuredError*>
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
  while (iVar1 = FUN_001cddcc(local_1c,&local_20), iVar1 != 0) {
    uVar2 = FUN_001cc48e(local_14);
    uVar3 = FUN_001cde10(local_1c);
    FUN_001cde5e(uVar2,uVar3);
    FUN_001cddee(local_1c);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
