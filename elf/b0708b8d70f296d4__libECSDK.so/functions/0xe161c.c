// 功能：通过过程链接表转发对 NAME_CONSTRAINTS_check 的调用。
// 名称：NAME_CONSTRAINTS_check
// 地址：0xe161c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int NAME_CONSTRAINTS_check(X509 *x,NAME_CONSTRAINTS *nc)

{
  int iVar1;

  iVar1 = NAME_CONSTRAINTS_check(x,nc);
  return iVar1;
}
