// 功能：通过过程链接表转发对 GENERAL_NAME_cmp 的调用。
// 名称：GENERAL_NAME_cmp
// 地址：0xe93a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GENERAL_NAME_cmp(GENERAL_NAME *a,GENERAL_NAME *b)

{
  int iVar1;

  iVar1 = GENERAL_NAME_cmp(a,b);
  return iVar1;
}
