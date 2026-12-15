// 功能：实现 __p_fqname：处理相关业务逻辑；调用 __p_fqnname、fputs，根据条件分支处理，返回处理结果。
// 名称：__p_fqname
// 地址：0x130c4
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int __p_fqname(undefined4 param_1,undefined4 param_2,FILE *param_3)

{
  int iVar1;
  char acStack_414 [1028];

  iVar1 = __p_fqnname(param_1,param_2,0xff,acStack_414,0x401);
  if (iVar1 != 0) {
    fputs(acStack_414,param_3);
  }
  return iVar1;
}
