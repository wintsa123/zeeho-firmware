// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e7e78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000da978
// 地址：0xda978
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da978(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;

  puVar2 = (undefined4 *)param_2[1];
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = FUN_000e7e78(*puVar2,puVar2[1],puVar2[2],puVar2,param_4);
    *(undefined4 *)(param_1 + 0x7c) = uVar1;
  }
  piVar3 = (int *)*param_2;
  *(int **)(param_1 + 0x80) = piVar3;
  *piVar3 = param_1;
  return;
}
