// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x1d050
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::sp<videoin::IVideoInCallback>::TEMPNAMEPLACEHOLDERVALUE(videoin::IVideoInCallback*) */

sp<videoin::IVideoInCallback> * __thiscall
android::sp<videoin::IVideoInCallback>::operator=
          (sp<videoin::IVideoInCallback> *this,IVideoInCallback *param_1)

{
  int *piVar1;

  if (param_1 != (IVideoInCallback *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(IVideoInCallback **)this = param_1;
  return this;
}
