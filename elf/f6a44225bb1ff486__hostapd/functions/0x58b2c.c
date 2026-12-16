// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00070728、free，根据条件分支处理。
// 名称：FUN_00058b2c
// 地址：0x58b2c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00058b2c(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_00070728();
  free(param_2);
  return;
}
