// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 unlink、close、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000131e2
// 地址：0x131e2
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000131e2(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  unlink((char *)((int)param_1 + 6));
  if (-1 < *param_1) {
    close(*param_1);
  }
  free(param_1);
  return;
}
