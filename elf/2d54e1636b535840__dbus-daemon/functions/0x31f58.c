// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strerror，使用字符串 "unknown"，根据条件分支处理，返回处理结果。
// 名称：FUN_00031f58
// 地址：0x31f58
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char * FUN_00031f58(int param_1)

{
  char *pcVar1;

  pcVar1 = strerror(param_1);
  if (pcVar1 == (char *)0x0) {
    return "unknown";
  }
  return pcVar1;
}
