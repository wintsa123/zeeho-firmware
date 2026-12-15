// 功能：ScreenInterface：初始化 ui_si_music_load_pix。
// 名称：init_ui_si_music_load_pix
// 地址：0x176a60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::init_ui_si_music_load_pix() */

void ScreenInterface::init_ui_si_music_load_pix(void)

{
  int in_r0;
  QString aQStack_14 [4];

  QString::QString(aQStack_14,&DAT_001a7ecf);
  QPixmap::load((QPixmap *)(in_r0 + 0xc4),aQStack_14,0);
  QString::~QString(aQStack_14);
  splab::setPixmapSrc(*(splab **)(*(int *)(in_r0 + 0x18) + 0x20),(QPixmap *)(in_r0 + 0xc4));
  QString::QString(aQStack_14,&DAT_001a7f38);
  QPixmap::load((QPixmap *)(in_r0 + 0xdc),aQStack_14,0);
  QString::~QString(aQStack_14);
  splab::setPixmapSrc(*(splab **)(*(int *)(in_r0 + 0x18) + 0x24),(QPixmap *)(in_r0 + 0xdc));
  return;
}
