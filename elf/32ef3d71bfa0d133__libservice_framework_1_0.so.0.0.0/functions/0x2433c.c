// 功能：析构 SerializationContentUtilBinder 对象。
// 名称：~SerializationContentUtilBinder
// 地址：0x2433c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000242ee) */
/* WARNING: Removing unreachable block (ram,0x000242dc) */
/* WARNING: Removing unreachable block (ram,0x000242e4) */
/* WARNING: Removing unreachable block (ram,0x000242d0) */
/* accessory::SerializationContentUtilBinder::~SerializationContentUtilBinder() */

SerializationContentUtilBinder * __thiscall
accessory::SerializationContentUtilBinder::~SerializationContentUtilBinder
          (SerializationContentUtilBinder *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
