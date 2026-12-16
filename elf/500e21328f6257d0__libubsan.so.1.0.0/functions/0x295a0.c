// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa78、FUN_00029564、FUN_00028d88，操作全局量 LAB_00028e40_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000295a0
// 地址：0x295a0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_000295a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1[2] != -1) && (param_1[3] != -1)) {
    uVar1 = FUN_0001fa78(param_2);
    iVar2 = FUN_00029564(param_1,param_2,uVar1);
    if (iVar2 != 0) {
      if (*(code **)(*param_1 + 8) == (code *)&LAB_00028e40_1) {
        iVar2 = FUN_00028d88();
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
