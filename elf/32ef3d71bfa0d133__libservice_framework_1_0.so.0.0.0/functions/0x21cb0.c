// 功能：析构 DeserializationContentUtilBinder 对象。
// 名称：~DeserializationContentUtilBinder
// 地址：0x21cb0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021c62) */
/* WARNING: Removing unreachable block (ram,0x00021c50) */
/* WARNING: Removing unreachable block (ram,0x00021c58) */
/* WARNING: Removing unreachable block (ram,0x00021c44) */
/* accessory::DeserializationContentUtilBinder::~DeserializationContentUtilBinder() */

DeserializationContentUtilBinder * __thiscall
accessory::DeserializationContentUtilBinder::~DeserializationContentUtilBinder
          (DeserializationContentUtilBinder *this)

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
