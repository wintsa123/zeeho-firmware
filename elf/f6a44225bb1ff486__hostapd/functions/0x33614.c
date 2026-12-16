// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00033606、free，根据条件分支处理。
// 名称：FUN_00033614
// 地址：0x33614
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033614(char *param_1)

{
  size_t sVar1;

  if (param_1 == (char *)0x0) {
    return;
  }
  sVar1 = strlen(param_1);
  FUN_00033606(param_1,sVar1);
  free(param_1);
  return;
}
