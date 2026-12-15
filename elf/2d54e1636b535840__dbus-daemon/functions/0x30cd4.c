// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003083c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030cd4
// 地址：0x30cd4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030cd4(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  FUN_0003083c(param_1,param_1 + 4,param_2,param_3);
  return;
}
