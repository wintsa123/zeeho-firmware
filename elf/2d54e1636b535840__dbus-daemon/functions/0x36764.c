// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036764
// 地址：0x36764
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00036764(undefined4 *param_1)

{
  bool bVar1;

  if ((int)param_1[1] < 1) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)*param_1 == '/';
  }
  return bVar1;
}
