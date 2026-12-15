// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x5a74c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<float>::clone() const */

void __thiscall ECVariant::Content<float>::clone(Content<float> *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(8);
  puVar1[1] = *(undefined4 *)(this + 4);
  *puVar1 = &PTR__Content_000a2024;
  return;
}
