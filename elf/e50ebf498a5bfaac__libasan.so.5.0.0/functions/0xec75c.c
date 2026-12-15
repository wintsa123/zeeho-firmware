// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2c34、FUN_000ec720、FUN_000ebf44，操作全局量 LAB_000ebffc_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ec75c
// 地址：0xec75c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000ec75c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1[2] != -1) && (param_1[3] != -1)) {
    uVar1 = FUN_000e2c34(param_2);
    iVar2 = FUN_000ec720(param_1,param_2,uVar1);
    if (iVar2 != 0) {
      if (*(code **)(*param_1 + 8) == (code *)&LAB_000ebffc_1) {
        iVar2 = FUN_000ebf44();
      }
      else {
        iVar2 = (**(code **)(*param_1 + 8))(param_1,param_1 + 4,0x4000);
      }
      if (iVar2 != 0) {
        return param_1 + 4;
      }
    }
  }
  return (int *)0x0;
}
