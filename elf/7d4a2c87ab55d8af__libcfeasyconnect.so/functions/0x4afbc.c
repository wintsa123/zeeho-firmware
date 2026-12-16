// 功能：DashTheme01：初始化 ViewUi。
// 名称：initViewUi
// 地址：0x4afbc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::initViewUi() */

void __thiscall DashTheme01::initViewUi(DashTheme01 *this)

{
  HidePhone();
  HideMusic();
  HideVolume(this);
  this[0x264] = (DashTheme01)0x1;
  return;
}
