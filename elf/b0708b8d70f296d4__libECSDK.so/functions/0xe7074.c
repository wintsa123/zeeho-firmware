// 功能：通过过程链接表转发对 OBJ_create 的调用。
// 名称：OBJ_create
// 地址：0xe7074
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_create(char *oid,char *sn,char *ln)

{
  int iVar1;

  iVar1 = OBJ_create(oid,sn,ln);
  return iVar1;
}
