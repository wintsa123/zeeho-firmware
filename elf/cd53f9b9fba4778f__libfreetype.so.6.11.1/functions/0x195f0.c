// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_CMap_Format，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000195f0
// 地址：0x195f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000195f0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  piVar1 = param_2;
  do {
    piVar3 = piVar1;
    if (param_2 + param_1 <= piVar3) {
      return 0;
    }
    piVar1 = piVar3 + 1;
  } while ((*(int *)(*piVar3 + 8) != 0x50000) || (iVar2 = FT_Get_CMap_Format(), iVar2 != 0xe));
  return *piVar3;
}
