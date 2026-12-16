// 功能：内部函数：作为内部辅助例程执行数据处理；调用 unlink，根据条件分支处理。
// 名称：FUN_00013628
// 地址：0x13628
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013628(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}
