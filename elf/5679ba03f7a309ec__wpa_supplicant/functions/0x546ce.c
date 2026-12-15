// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5e8、0x5e9。
// 名称：FUN_000546ce
// 地址：0x546ce
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000546ce(int param_1,undefined1 param_2,undefined1 param_3)

{
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x5e8) = param_2;
    *(undefined1 *)(param_1 + 0x5e9) = param_3;
  }
  return;
}
