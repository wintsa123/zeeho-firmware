// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000855e0
// 地址：0x855e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000855e0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[5] = 1;
    *param_1 = 0xb;
  }
  return;
}
