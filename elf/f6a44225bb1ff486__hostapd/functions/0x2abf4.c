// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29c。
// 名称：FUN_0002abf4
// 地址：0x2abf4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002abf4(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x29c) = 0;
  }
  return;
}
