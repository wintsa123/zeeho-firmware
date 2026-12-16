// 功能：内部函数：作为内部辅助例程执行数据处理；调用 geteuid，返回处理结果。
// 名称：FUN_0003692c
// 地址：0x3692c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003692c(__uid_t param_1)

{
  __uid_t _Var1;

  _Var1 = geteuid();
  return _Var1 == param_1;
}
