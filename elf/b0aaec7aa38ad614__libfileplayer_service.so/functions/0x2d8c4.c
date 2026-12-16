// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x2d8c4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp() */

sp<spfileplayer::FileplayerNotifierDeathRecipient> * __thiscall
android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp
          (sp<spfileplayer::FileplayerNotifierDeathRecipient> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
