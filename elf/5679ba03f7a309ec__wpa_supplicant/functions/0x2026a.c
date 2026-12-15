// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002026a
// 地址：0x2026a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0002026a(int param_1)

{
  if (param_1 == 0) {
    return 0xff;
  }
  if (param_1 < -0x6e) {
    return 0;
  }
  if (param_1 < 1) {
    return (param_1 + 0x6e) * 2 & 0xff;
  }
  return 0xdc;
}
