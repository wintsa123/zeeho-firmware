// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d35c
// 地址：0x2d35c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d35c(int param_1,undefined2 param_2)

{
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 0x14) = param_2;
  }
  return;
}
