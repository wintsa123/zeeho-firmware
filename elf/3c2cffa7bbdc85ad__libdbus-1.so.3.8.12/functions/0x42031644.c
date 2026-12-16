// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42030330、getenv，根据条件分支处理，返回处理结果。
// 名称：FUN_42031644
// 地址：0x42031644
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_42031644(char *param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = FUN_42030330();
  if (iVar2 == 0) {
    pcVar1 = getenv(param_1);
    return pcVar1;
  }
  return (char *)0x0;
}
