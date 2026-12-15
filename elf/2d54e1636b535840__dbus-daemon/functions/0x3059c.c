// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理。
// 名称：FUN_0003059c
// 地址：0x3059c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003059c(size_t param_1)

{
  if (param_1 == 0) {
    return;
  }
  calloc(param_1,1);
  return;
}
