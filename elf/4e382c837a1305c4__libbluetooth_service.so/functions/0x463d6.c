// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x463d6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spbt::IBlueToothCallback>::sp(android::sp<spbt::IBlueToothCallback> const&) */

sp<spbt::IBlueToothCallback> * __thiscall
android::sp<spbt::IBlueToothCallback>::sp(sp<spbt::IBlueToothCallback> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
