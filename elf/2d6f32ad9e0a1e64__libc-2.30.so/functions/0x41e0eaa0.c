// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e0eaa0
// 地址：0x41e0eaa0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41e0eaa0(int *param_1,int param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  if (param_2 != 0) {
    param_2 = param_2 + -1;
    do {
      iVar3 = param_1[1];
      puVar4 = (undefined4 *)*param_1;
      while (puVar1 = puVar4, iVar3 != 0) {
        iVar3 = iVar3 + -1;
        puVar4 = puVar1 + 6;
        if ((((char *)*puVar1 != (char *)0x0) && (-1 < (int)(puVar1[3] << 0x1e))) &&
           (iVar2 = strcmp((char *)*puVar1,param_3), iVar2 == 0)) {
          return param_1;
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != -1);
  }
  return (int *)0x0;
}
