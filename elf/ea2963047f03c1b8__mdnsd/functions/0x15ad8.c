// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00015ad8
// 地址：0x15ad8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00015ad8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + (param_2 + 0xba) * 4);
  while ((piVar2 != (int *)0x0 &&
         ((piVar2[1] != param_3 || (iVar1 = FUN_00030fde(piVar2[4],param_4), iVar1 == 0))))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}
