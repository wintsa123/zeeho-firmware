// 功能：通过过程链接表转发对 name_cmp 的调用。
// 名称：name_cmp
// 地址：0xe25d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int name_cmp(char *name,char *cmp)

{
  int iVar1;

  iVar1 = name_cmp(name,cmp);
  return iVar1;
}
