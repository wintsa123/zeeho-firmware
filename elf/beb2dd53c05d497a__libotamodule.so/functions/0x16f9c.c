// 功能：每次定时回调增加 15 点下载文件校验显示进度，超过 90 时封顶并停表，进度不代表校验结果。
// 名称：slots_verifyDownloadMd5FileTimeout
// 地址：0x16f9c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slots_verifyDownloadMd5FileTimeout() */

void __thiscall OTAModule::slots_verifyDownloadMd5FileTimeout(OTAModule *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x30) + 0xf;
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 < 0x5b) {
    signal_startVerifyDownloadMd5FileProgress(this,iVar1);
    return;
  }
  *(undefined4 *)(this + 0x30) = 0x5a;
  QTimer::stop();
  return;
}
