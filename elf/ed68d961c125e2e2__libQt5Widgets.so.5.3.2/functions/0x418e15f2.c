// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e15f2
// 地址：0x418e15f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e15f2(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 8) + 4) != 0) {
    if (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x80)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
