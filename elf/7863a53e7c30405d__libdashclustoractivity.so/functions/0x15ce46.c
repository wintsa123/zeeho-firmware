// 功能：将调用转交给 showUnzipProcess。
// 名称：slot_progressUnZIP
// 地址：0x15ce46
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::slot_progressUnZIP(int) */

void __thiscall DownloadUpgrade::slot_progressUnZIP(DownloadUpgrade *this,int param_1)

{
  showUnzipProcess(this,0x159,0x122,0x2e2,299,param_1);
  return;
}
