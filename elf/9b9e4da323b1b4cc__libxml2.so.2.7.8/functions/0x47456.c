// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047456
// 地址：0x47456
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00047456(code *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *param_2;
  piVar1 = (int *)param_2[1];
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  if (param_1 != (code *)0x0) {
    (*param_1)(param_2);
  }
  (*xmlFree)(param_2);
  return;
}
