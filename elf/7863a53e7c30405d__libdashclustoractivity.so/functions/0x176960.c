// 功能：ScreenInterface：初始化 ui_si_ipk_load_pix。
// 名称：init_ui_si_ipk_load_pix
// 地址：0x176960
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::init_ui_si_ipk_load_pix() */

void ScreenInterface::init_ui_si_ipk_load_pix(void)

{
  int in_r0;
  QString aQStack_14 [4];

  QString::QString(aQStack_14,&DAT_001a7eb1);
  QPixmap::load((QPixmap *)(in_r0 + 0x4c),aQStack_14,0);
  QString::~QString(aQStack_14);
  splab::setPixmapSrc(*(splab **)(*(int *)(in_r0 + 0x18) + 0x50),(QPixmap *)(in_r0 + 0x4c));
  return;
}
