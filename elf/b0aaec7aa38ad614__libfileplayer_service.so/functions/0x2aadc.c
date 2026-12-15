// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2aadc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spfileplayer::IFilePlayerCallback>::~sp() */

sp<spfileplayer::IFilePlayerCallback> * __thiscall
android::sp<spfileplayer::IFilePlayerCallback>::~sp(sp<spfileplayer::IFilePlayerCallback> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
