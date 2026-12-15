// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f56e4、FUN_000ca66c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c9594
// 地址：0xc9594
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c9594(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 4) {
    FUN_000f56e4(*(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
    return;
  }
  if (*(int *)(param_1 + 0x5c) == 5) {
    FUN_000ca66c(*(undefined4 *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}
