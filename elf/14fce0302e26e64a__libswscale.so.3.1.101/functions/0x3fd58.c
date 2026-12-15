// 功能：实现 sws_isSupportedEndiannessConversion：检查条件或比较数据并返回判断结果；操作全局量 DAT_00047790，根据条件分支处理，使用常量 0x14d，返回处理结果。
// 名称：sws_isSupportedEndiannessConversion
// 地址：0x3fd58
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

uint sws_isSupportedEndiannessConversion(uint param_1)

{
  if (param_1 < 0x14d) {
    return ((byte)(&DAT_00047790)[param_1] & 7) >> 2;
  }
  return 0;
}
