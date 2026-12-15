// 功能：构造 BpFilePlayerCallback 对象。
// 名称：BpFilePlayerCallback
// 地址：0x242b8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::BpFilePlayerCallback(android::sp<android::IBinder> const&) */

BpFilePlayerCallback * __thiscall
BpFilePlayerCallback::BpFilePlayerCallback(BpFilePlayerCallback *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<spfileplayer::IFilePlayerCallback>::BpInterface
            ((BpInterface<spfileplayer::IFilePlayerCallback> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
