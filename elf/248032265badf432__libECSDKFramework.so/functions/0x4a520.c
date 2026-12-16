// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x4a520
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::__cxx11::string >::clone() const */

undefined4 * __thiscall
ECVariant::Content<std::__cxx11::string>::clone(Content<std::__cxx11::string> *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = operator_new(0x1c);
  iVar2 = *(int *)(this + 4);
  iVar3 = *(int *)(this + 8);
  *puVar1 = &PTR__Content_000a17d8;
  puVar1[1] = puVar1 + 3;
  FUN_00043104(puVar1 + 1,iVar2,iVar2 + iVar3);
  return puVar1;
}
