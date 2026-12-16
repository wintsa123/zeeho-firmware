// 功能：实现 MFiLogDisable：清理、释放相关资源或注销对象；操作全局量 DAT_0002718c，根据条件分支处理。
// 名称：MFiLogDisable
// 地址：0x14ebc
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogDisable(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_0002718c)[param_1] = 0;
  }
  return;
}
