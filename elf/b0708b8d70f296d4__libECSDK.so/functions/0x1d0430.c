// 功能：调用 sk_insert 并返回其结果。
// 名称：sk_unshift
// 地址：0x1d0430
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_unshift(_STACK *st,void *data)

{
  int iVar1;

  iVar1 = sk_insert(st,data,0);
  return iVar1;
}
