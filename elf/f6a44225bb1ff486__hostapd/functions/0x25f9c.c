// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025f9c
// 地址：0x25f9c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00025f9c(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xf4) == 0)) {
    return;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xf8);
  return;
}
