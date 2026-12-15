// 功能：Parcel：读取 StrongBinder。
// 名称：readStrongBinder
// 地址：0x2b78e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readStrongBinder() const */

void android::Parcel::readStrongBinder(void)

{
  sp *in_r0;
  Parcel *in_r1;
  sp asStack_14 [4];

  *(undefined4 *)in_r0 = 0;
  ProcessState::self();
  unflatten_binder(asStack_14,in_r1,in_r0);
  sp<android::ProcessState>::~sp((sp<android::ProcessState> *)asStack_14);
  return;
}
