// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032478、close、free，根据条件分支处理。
// 名称：FUN_0003d3fc
// 地址：0x3d3fc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003d3fc(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (-1 < *param_1) {
    FUN_00032478();
    close(*param_1);
  }
  free((void *)param_1[1]);
  free(param_1);
  return;
}
