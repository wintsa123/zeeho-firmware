// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strerror，使用字符串 "unknown"，根据条件分支处理，返回处理结果。
// 名称：FUN_4202eac8
// 地址：0x4202eac8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_4202eac8(int param_1)

{
  char *pcVar1;

  pcVar1 = strerror(param_1);
  if (pcVar1 == (char *)0x0) {
    return "unknown";
  }
  return pcVar1;
}
