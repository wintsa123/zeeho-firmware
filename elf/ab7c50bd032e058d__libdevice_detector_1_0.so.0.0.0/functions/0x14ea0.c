// 功能：实现 MFiLogDataChar：输出日志或调试信息；根据条件分支处理，返回处理结果。
// 名称：MFiLogDataChar
// 地址：0x14ea0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

uint MFiLogDataChar(uint param_1)

{
  if (param_1 < 0x20) {
    param_1 = 0x2e;
  }
  return param_1;
}
