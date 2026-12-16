// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_002cfa98，根据条件分支处理，返回处理结果。
// 名称：FUN_001a1048
// 地址：0x1a1048
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte FUN_001a1048(uint param_1)

{
  if (param_1 < 0x80) {
    return (&DAT_002cfa98)[param_1] & 3;
  }
  return 0;
}
