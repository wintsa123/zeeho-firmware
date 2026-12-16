// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b8f138、FUN_41b8ee18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b8865c
// 地址：0x41b8865c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8865c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = &QArrayData::shared_null;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_41b8f138(&uStack_14,(undefined4 *)(param_1 + 0xc));
  FUN_41b8ee18(&uStack_14);
  FUN_41b8ee18(&local_18);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))();
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}
