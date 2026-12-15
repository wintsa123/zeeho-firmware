// 功能：实现 asBinder：处理相关业务逻辑；调用 android::IInterface::asBinder、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
// 名称：asBinder
// 地址：0x28e6c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IInterface::asBinder() const */

void android::IInterface::asBinder(void)

{
  int *in_r0;
  int *piVar1;
  int *in_r1;

  piVar1 = (int *)(**(code **)(*in_r1 + 8))();
  *in_r0 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  return;
}
