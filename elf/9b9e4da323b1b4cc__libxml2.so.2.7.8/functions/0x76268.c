// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlStrcat，使用字符串 "(NULL)"，并访问全局量 DAT_000b4191，根据条件分支处理。
// 名称：FUN_00076268
// 地址：0x76268
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_00076268(int *param_1,int param_2,char *param_3)

{
  int iVar1;

  if (*param_1 != 0) {
    (*xmlFree)();
    *param_1 = 0;
  }
  if (param_2 == 0) {
    if (param_3 != (char *)0x0) {
      return param_3;
    }
  }
  else {
    iVar1 = xmlStrdup(&DAT_000b4191);
    *param_1 = iVar1;
    iVar1 = xmlStrcat(iVar1,param_2);
    *param_1 = iVar1;
    iVar1 = xmlStrcat(iVar1,&DAT_000b4c30);
    *param_1 = iVar1;
    if (param_3 != (char *)0x0) goto LAB_000762a6;
  }
  iVar1 = *param_1;
  param_3 = "(NULL)";
LAB_000762a6:
  iVar1 = xmlStrcat(iVar1,param_3);
  *param_1 = iVar1;
  return (char *)*param_1;
}
