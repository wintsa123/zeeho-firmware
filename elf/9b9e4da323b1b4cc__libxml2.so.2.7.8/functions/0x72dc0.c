// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072e80、FUN_00072a56，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072dc0
// 地址：0x72dc0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00072dc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = FUN_00072e80();
  if (iVar1 != 0) {
    iVar1 = FUN_00072a56(param_1,uVar2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    while ((*(undefined4 *)(param_1 + 0x1c) = 0, *(int *)(param_1 + 8) == 0 &&
           (iVar1 = FUN_00072e80(param_1), iVar1 != 0))) {
      iVar1 = FUN_00072a56(param_1,uVar2);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  return 0;
}
