// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4698e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4ca36
// 地址：0x41b4ca36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4ca36(int *param_1)

{
  undefined4 uVar1;

  if (param_1[1] < *(int *)(*param_1 + 4)) {
    param_1[1] = param_1[1] + 1;
    uVar1 = FUN_41b4698e();
    return uVar1;
  }
  return 0;
}
