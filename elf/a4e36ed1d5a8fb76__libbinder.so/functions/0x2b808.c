// 功能：Parcel：写入 WeakBinder。
// 名称：writeWeakBinder
// 地址：0x2b808
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeWeakBinder(android::wp<android::IBinder> const&) */

undefined4 __thiscall android::Parcel::writeWeakBinder(Parcel *this,wp *param_1)

{
  undefined4 uVar1;
  wp *pwStack_14;

  pwStack_14 = param_1;
  ProcessState::self();
  uVar1 = flatten_binder((sp *)&pwStack_14,param_1,this);
  sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&pwStack_14);
  return uVar1;
}
