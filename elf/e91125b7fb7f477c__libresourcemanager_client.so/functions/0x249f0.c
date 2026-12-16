// 功能：BnInterface：查询 LocalInterface。
// 名称：queryLocalInterface
// 地址：0x249f0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<resourcemanager::ITransportChannelSToC>::queryLocalInterface(android::String16
   const&) */

String16 *
android::BnInterface<resourcemanager::ITransportChannelSToC>::queryLocalInterface(String16 *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 *in_r2;

  iVar1 = FUN_00024984(*in_r2,resourcemanager::ITransportChannelSToC::descriptor);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    iVar1 = *in_r1;
    *(int **)param_1 = in_r1;
    android::RefBase::incStrong((void *)(*(int *)(iVar1 + -0xc) + (int)in_r1));
  }
  return param_1;
}
