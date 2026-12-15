// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffdf，返回处理结果。
// 名称：FUN_4156a4e0
// 地址：0x4156a4e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4156a4e0(uint param_1)

{
  if ((param_1 & 0xffffffdf) - 0x41 < 6) {
    return true;
  }
  return param_1 - 0x30 < 10;
}
