// 功能：开始解压槽：设置状态码 4，调用虚表 0x508 更新页面，并显示解压进度条区域（345,290,738,299,0）。
// 名称：slot_startUnZIP
// 地址：0x15cebc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::slot_startUnZIP() */

void __thiscall DownloadUpgrade::slot_startUnZIP(DownloadUpgrade *this)

{
  int *piVar1;
  code *pcVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  *(undefined4 *)(this + 0xa0) = 4;
  piVar1 = *(int **)(*(int *)(this + 4) + 8);
  pcVar2 = *(code **)(*piVar1 + 0x508);
  QString::QString((QString *)&local_28,"");
  (*pcVar2)(piVar1,0,(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  local_28 = 0x159;
  uStack_24 = 0x122;
  local_20 = 0x2e2;
  uStack_1c = 299;
  showUnzipProcess(this,0x159,0x122,0x2e2,299,0);
  QWidget::update();
  return;
}
