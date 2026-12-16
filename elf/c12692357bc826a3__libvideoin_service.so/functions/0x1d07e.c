// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x1d07e
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::sp<videoin::IVideoInCallback>::sp(android::sp<videoin::IVideoInCallback> const&) */

sp<videoin::IVideoInCallback> * __thiscall
android::sp<videoin::IVideoInCallback>::sp(sp<videoin::IVideoInCallback> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
