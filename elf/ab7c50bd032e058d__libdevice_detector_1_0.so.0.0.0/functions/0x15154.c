// 功能：实现 MFiLogErrorPureNL：输出日志或调试信息；调用 MFiLogTypePureVNL，操作全局量 DAT_0002718c，根据条件分支处理。
// 名称：MFiLogErrorPureNL
// 地址：0x15154
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogErrorPureNL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_0002718c != '\0') {
    uStack_8 = param_3;
    uStack_4 = param_4;
    MFiLogTypePureVNL(param_1,0,param_2,&uStack_8,param_1,&uStack_8);
  }
  return;
}
