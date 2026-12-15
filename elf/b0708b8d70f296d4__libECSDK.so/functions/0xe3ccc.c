// 功能：通过过程链接表转发对 sk_find 的调用。
// 名称：sk_find
// 地址：0xe3ccc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_find(_STACK *st,void *data)

{
  int iVar1;

  iVar1 = sk_find(st,data);
  return iVar1;
}
