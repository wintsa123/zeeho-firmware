// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001672c、FUN_00019248、FUN_00016290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019274
// 地址：0x19274
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00019274(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(**(int **)*param_1 + 0x424);
  iVar1 = FUN_0001672c(uVar2);
  if (iVar1 == 0) {
    uVar2 = 4;
  }
  else {
    iVar1 = FUN_00019248(uVar2);
    if (iVar1 != 0) {
      param_1[8] = 3;
      uVar2 = FUN_00016290(uVar2);
      param_1[9] = uVar2;
      return;
    }
    uVar2 = 1;
  }
  param_1[8] = uVar2;
  return;
}
