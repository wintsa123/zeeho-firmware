// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1d35a
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::sp<volume::VolumeManagerNotifierWapper>::~sp() */

sp<volume::VolumeManagerNotifierWapper> * __thiscall
android::sp<volume::VolumeManagerNotifierWapper>::~sp(sp<volume::VolumeManagerNotifierWapper> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
