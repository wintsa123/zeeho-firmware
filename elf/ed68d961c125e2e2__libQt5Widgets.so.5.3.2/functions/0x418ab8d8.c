// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ab75c、FUN_418a918c、FUN_418ab850，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ab8d8
// 地址：0x418ab8d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab8d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = 0;
  uStack_24 = 0;
  FUN_418ab75c();
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_418a918c(&local_28,param_1,param_3);
    FUN_418ab850(param_1,param_2,&local_28);
  }
  return;
}
