// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x454、0x458。
// 名称：FUN_00043066
// 地址：0x43066
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043066(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x454) = param_2;
    *(undefined4 *)(param_1 + 0x458) = param_3;
  }
  return;
}
