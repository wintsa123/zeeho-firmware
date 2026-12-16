// 功能：实现 MFiLogDbgPureNL：输出日志或调试信息；调用 MFiLogTypePureVNL，操作全局量 DAT_0002718e，根据条件分支处理。
// 名称：MFiLogDbgPureNL
// 地址：0x150cc
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogDbgPureNL(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (DAT_0002718e != '\0') {
    uStack_8 = param_3;
    uStack_4 = param_4;
    MFiLogTypePureVNL(param_1,2,param_2,&uStack_8,param_1,&uStack_8);
  }
  return;
}
