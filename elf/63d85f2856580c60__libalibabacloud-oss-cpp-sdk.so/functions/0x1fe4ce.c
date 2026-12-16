// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,AlibabaCloud::OSS::Multipar…：清理、释放相关资源或注销对象；调用 FUN_001fe562、FUN_0019b674、FUN_001fe5a6、FUN_001fe602、FUN_001fe584，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,AlibabaCloud::OSS::MultipartUpload*>
// 地址：0x1fe4ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUpload*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,
   AlibabaCloud::OSS::MultipartUpload*>(std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,
   std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>, AlibabaCloud::OSS::MultipartUpload*) */

MultipartUpload *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::MultipartUpload*>,AlibabaCloud::OSS::MultipartUpload*>
          (undefined4 param_1,undefined4 param_2,MultipartUpload *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  MultipartUpload *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (iVar1 = FUN_001fe562(local_1c,&local_20), iVar1 != 0) {
    uVar2 = FUN_0019b674(local_14);
    uVar3 = FUN_001fe5a6(local_1c);
    FUN_001fe602(uVar2,uVar3);
    FUN_001fe584(local_1c);
    local_14 = local_14 + 0x48;
  }
  return local_14;
}
