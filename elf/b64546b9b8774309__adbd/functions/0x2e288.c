// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理。
// 名称：FUN_0002e288
// 地址：0x2e288
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002e288(int *param_1)

{
  if (*param_1 != 0) {
    memset((void *)*param_1,0,param_1[2] << 2);
  }
  param_1[1] = 0;
  param_1[3] = 0;
  return;
}
