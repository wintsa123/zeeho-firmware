// 功能：析构 ServcieFrameWorkNotify 对象。
// 名称：~ServcieFrameWorkNotify
// 地址：0x25954
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025906) */
/* WARNING: Removing unreachable block (ram,0x000258f4) */
/* WARNING: Removing unreachable block (ram,0x000258fc) */
/* WARNING: Removing unreachable block (ram,0x000258e8) */
/* accessory::ServcieFrameWorkNotify::~ServcieFrameWorkNotify() */

ServcieFrameWorkNotify * __thiscall
accessory::ServcieFrameWorkNotify::~ServcieFrameWorkNotify(ServcieFrameWorkNotify *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
