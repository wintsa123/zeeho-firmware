// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2d064
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spfileplayer::FilePlayer>::~sp() */

sp<spfileplayer::FilePlayer> * __thiscall
android::sp<spfileplayer::FilePlayer>::~sp(sp<spfileplayer::FilePlayer> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
