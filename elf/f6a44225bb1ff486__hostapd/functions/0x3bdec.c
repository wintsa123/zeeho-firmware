// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032478、close，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bdec
// 地址：0x3bdec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003bdec(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_00032478();
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return;
}
