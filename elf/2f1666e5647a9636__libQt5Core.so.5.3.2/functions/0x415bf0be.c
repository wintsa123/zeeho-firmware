// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415bf0a8，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x1c 处的函数指针间接调用。
// 名称：FUN_415bf0be
// 地址：0x415bf0be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415bf0be(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if (iVar1 == 0) {
    FUN_415bf0a8(param_1,param_2,param_3);
    return;
  }
  return;
}
