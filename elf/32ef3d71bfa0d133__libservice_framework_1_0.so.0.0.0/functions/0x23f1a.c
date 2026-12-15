// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x23f1a
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::sp<accessory::MultiProcessNotifierDeathRecipient>::sp(android::sp<accessory::MultiProcessNotifierDeathRecipient>
   const&) */

sp<accessory::MultiProcessNotifierDeathRecipient> * __thiscall
android::sp<accessory::MultiProcessNotifierDeathRecipient>::sp
          (sp<accessory::MultiProcessNotifierDeathRecipient> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
