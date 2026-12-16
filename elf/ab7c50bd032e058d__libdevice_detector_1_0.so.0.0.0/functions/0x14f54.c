// 功能：实现 MFiLogType：输出日志或调试信息；调用 MFiLogTypeVNL，操作全局量 DAT_0002718c，根据条件分支处理。
// 名称：MFiLogType
// 地址：0x14f54
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogType(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  if ((&DAT_0002718c)[param_2] != '\0') {
    uStack_4 = param_4;
    MFiLogTypeVNL(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  }
  return;
}
