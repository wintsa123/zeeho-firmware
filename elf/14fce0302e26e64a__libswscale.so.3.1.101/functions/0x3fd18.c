// 功能：实现 sws_isSupportedInput：检查条件或比较数据并返回判断结果；操作全局量 DAT_00047790，根据条件分支处理，使用常量 0x14d，返回处理结果。
// 名称：sws_isSupportedInput
// 地址：0x3fd18
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

byte sws_isSupportedInput(uint param_1)

{
  if (param_1 < 0x14d) {
    return (&DAT_00047790)[param_1] & 1;
  }
  return 0;
}
