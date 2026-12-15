// 功能：OTAControl：发出 DownloadState。
// 名称：emitDownloadState
// 地址：0x33784
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::emitDownloadState(int) */

void __thiscall OTAControl::emitDownloadState(OTAControl *this,int param_1)

{
  reportDownloadState(this,param_1);
  return;
}
