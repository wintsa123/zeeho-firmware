// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x13270
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::sp<volume::VolumeManagerNotifierItf>::~sp() */

sp<volume::VolumeManagerNotifierItf> * __thiscall
android::sp<volume::VolumeManagerNotifierItf>::~sp(sp<volume::VolumeManagerNotifierItf> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
