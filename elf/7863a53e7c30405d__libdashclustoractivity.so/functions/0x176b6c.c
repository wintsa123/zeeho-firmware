// 功能：ScreenInterface：初始化 ui_si_volume_load_pix。
// 名称：init_ui_si_volume_load_pix
// 地址：0x176b6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::init_ui_si_volume_load_pix() */

void ScreenInterface::init_ui_si_volume_load_pix(void)

{
  int in_r0;
  QString aQStack_14 [8];

  QString::QString(aQStack_14,&DAT_001a7fc6);
  QPixmap::load(in_r0 + 0x13c,aQStack_14,0);
  QString::~QString(aQStack_14);
  return;
}
