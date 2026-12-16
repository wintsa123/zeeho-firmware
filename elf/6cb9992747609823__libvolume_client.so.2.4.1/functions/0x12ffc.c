// 功能：构造 wp 对象。
// 名称：wp
// 地址：0x12ffc
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::wp<volume::VolumeManagerNotifierItf>::wp(android::sp<volume::VolumeManagerNotifierItf>
   const&) */

wp<volume::VolumeManagerNotifierItf> * __thiscall
android::wp<volume::VolumeManagerNotifierItf>::wp
          (wp<volume::VolumeManagerNotifierItf> *this,sp *param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)param_1;
  *(int **)this = piVar2;
  *(undefined4 *)(this + 4) = 0;
  if (piVar2 != (int *)0x0) {
    uVar1 = android::RefBase::createWeak((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
