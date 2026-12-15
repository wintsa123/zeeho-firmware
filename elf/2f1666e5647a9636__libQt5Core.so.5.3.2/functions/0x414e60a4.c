// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e79c6、FUN_414dc9cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414e60a4
// 地址：0x414e60a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414e60a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;

  piVar1 = (int *)FUN_414e79c6(param_1 + 8,param_2,0,param_4,param_4);
  bVar2 = *piVar1 == *(int *)(param_1 + 8);
  if (bVar2) {
    FUN_414dc9cc(param_1 + 0x18,param_2);
  }
  else {
    FUN_414dc9cc(param_1 + 0x10,param_2);
  }
  return !bVar2;
}
