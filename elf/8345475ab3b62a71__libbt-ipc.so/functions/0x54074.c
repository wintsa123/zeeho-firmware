// 功能：遍历缓冲区并执行 CRC16 扩展累加（反编译仅保留循环骨架，具体更新逻辑未还原）。
// 名称：crc16_calc_ext
// 地址：0x54074
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void crc16_calc_ext(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 < 1) {
    return;
  }
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_2 != param_3);
  return;
}
