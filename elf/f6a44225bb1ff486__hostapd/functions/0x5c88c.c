// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffb，返回处理结果。
// 名称：FUN_0005c88c
// 地址：0x5c88c
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_0005c88c(uint param_1)

{
  if ((param_1 & 0xfffffffb) == 2) {
    return true;
  }
  return param_1 == 4;
}
