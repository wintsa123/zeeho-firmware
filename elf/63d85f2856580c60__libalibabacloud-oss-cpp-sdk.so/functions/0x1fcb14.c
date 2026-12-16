// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,AlibabaCloud::OSS::LiveChan…：清理、释放相关资源或注销对象；调用 FUN_001fcba8、FUN_0019b77a、FUN_001fcbec、FUN_001fcc7e、FUN_001fcbca，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,AlibabaCloud::OSS::LiveChannelInfo*>
// 地址：0x1fcb14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LiveChannelInfo*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,
   AlibabaCloud::OSS::LiveChannelInfo*>(std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,
   std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>, AlibabaCloud::OSS::LiveChannelInfo*) */

LiveChannelInfo *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LiveChannelInfo*>,AlibabaCloud::OSS::LiveChannelInfo*>
          (undefined4 param_1,undefined4 param_2,LiveChannelInfo *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  LiveChannelInfo *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (iVar1 = FUN_001fcba8(local_1c,&local_20), iVar1 != 0) {
    uVar2 = FUN_0019b77a(local_14);
    uVar3 = FUN_001fcbec(local_1c);
    FUN_001fcc7e(uVar2,uVar3);
    FUN_001fcbca(local_1c);
    local_14 = local_14 + 0x90;
  }
  return local_14;
}
