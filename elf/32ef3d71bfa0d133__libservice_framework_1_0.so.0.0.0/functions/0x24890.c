// 功能：构造 ServcieFrameWorkNotify 对象。
// 名称：ServcieFrameWorkNotify
// 地址：0x24890
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServcieFrameWorkNotify::ServcieFrameWorkNotify(int) */

ServcieFrameWorkNotify * __thiscall
accessory::ServcieFrameWorkNotify::ServcieFrameWorkNotify(ServcieFrameWorkNotify *this,int param_1)

{
  undefined4 in_r2;
  undefined4 uVar1;
  int iVar2;

  ServiceNotify::ServiceNotify((ServiceNotify *)this);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = in_r2;
  return this;
}
