// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x50f70
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<bool>::clone() const */

void __thiscall ECVariant::Content<bool>::clone(Content<bool> *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(8);
  *(Content<bool> *)(puVar1 + 1) = this[4];
  *puVar1 = &PTR__Content_000a1b3c;
  return;
}
