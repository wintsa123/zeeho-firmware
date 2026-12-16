// 功能：通过过程链接表转发对 OBJ_NAME_add 的调用。
// 名称：OBJ_NAME_add
// 地址：0x21de0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_NAME_add(char *name,int type,char *data)

{
  int iVar1;

  iVar1 = OBJ_NAME_add(name,type,data);
  return iVar1;
}
