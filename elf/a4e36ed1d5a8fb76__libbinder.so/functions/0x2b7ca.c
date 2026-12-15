// 功能：Parcel：读取 WeakBinder。
// 名称：readWeakBinder
// 地址：0x2b7ca
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readWeakBinder() const */

void android::Parcel::readWeakBinder(void)

{
  wp *in_r0;
  Parcel *in_r1;
  sp asStack_14 [4];

  *(undefined4 *)in_r0 = 0;
  *(undefined4 *)(in_r0 + 4) = 0;
  ProcessState::self();
  unflatten_binder(asStack_14,in_r1,in_r0);
  sp<android::ProcessState>::~sp((sp<android::ProcessState> *)asStack_14);
  return;
}
