// 功能：实现 TransferDetectorStop：清理、释放相关资源或注销对象；调用 MFiLogDbg、InotifyDetectorStopMonitor、InotifyDetectorRemoveMonitorPath、InotifyDetectorRemoveFilter、InotifyDetectorDestroy，使用字符串 "TransferDetector"，并访问全局量 PTR_DAT_00026d80，根据条件分支处理。
// 名称：TransferDetectorStop
// 地址：0x15444
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 TransferDetectorStop(int param_1)

{
  undefined **ppuVar1;

  MFiLogDbg("TransferDetector"," %s  in  \n","TransferDetectorStop");
  if (*(int *)(param_1 + 8) == 0) {
    InotifyDetectorStopMonitor(*(undefined4 *)(param_1 + 0xc));
    ppuVar1 = &PTR_DAT_00026d80;
    while( true ) {
      if (*ppuVar1 == (undefined *)0x0) break;
      InotifyDetectorRemoveMonitorPath(*(undefined4 *)(param_1 + 0xc));
      ppuVar1 = ppuVar1 + 1;
    }
    ppuVar1 = &PTR_s_mfi_iap_00026d8c;
    while( true ) {
      if (*ppuVar1 == (undefined *)0x0) break;
      InotifyDetectorRemoveFilter(*(undefined4 *)(param_1 + 0xc),*ppuVar1);
      ppuVar1 = ppuVar1 + 1;
    }
    InotifyDetectorDestroy();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  MFiLogDbg("TransferDetector","%s out","TransferDetectorStop");
  return 0;
}
