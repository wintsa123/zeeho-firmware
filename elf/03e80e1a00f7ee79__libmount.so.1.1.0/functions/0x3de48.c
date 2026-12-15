// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dce4、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003de48
// 地址：0x3de48
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003de48(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char acStack_2011 [8193];

  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    *param_2 = 0;
    iVar1 = FUN_0003dce4(param_1,acStack_2011 + 1,0x1fff,param_3);
    if (-1 < iVar1) {
      if ((iVar1 != 0) && (acStack_2011[iVar1] == '\n')) {
        iVar1 = iVar1 + -1;
      }
      acStack_2011[iVar1 + 1] = '\0';
      pcVar2 = strdup(acStack_2011 + 1);
      *param_2 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        iVar1 = -0xc;
      }
    }
  }
  return iVar1;
}
