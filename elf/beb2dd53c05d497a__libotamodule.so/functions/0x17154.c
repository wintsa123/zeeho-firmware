// 功能：OTAModule：发送 DownloadState。
// 名称：sendDownloadState
// 地址：0x17154
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::sendDownloadState(int) */

void __thiscall OTAModule::sendDownloadState(OTAModule *this,int param_1)

{
  if (param_1 == -0x91f) {
    downloadFinished(this);
    return;
  }
  downloadState(this,param_1);
  return;
}
