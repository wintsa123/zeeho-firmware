// 功能：实现 MFiLogVNL：输出日志或调试信息；调用 MFiLogTypeVNL，操作全局量 DAT_0002718d，根据条件分支处理。
// 名称：MFiLogVNL
// 地址：0x1506c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogVNL(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_0002718d == '\0') {
    return;
  }
  MFiLogTypeVNL(param_1,1,param_2,param_3);
  return;
}
