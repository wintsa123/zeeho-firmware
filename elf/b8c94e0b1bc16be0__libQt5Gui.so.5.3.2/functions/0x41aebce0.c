// 功能：构造 QPalette 对象。
// 名称：QPalette
// 地址：0x41aebce0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::QPalette() */

QPalette * __thiscall QPalette::QPalette(QPalette *this)

{
  QPalette *apQStack_20 [4];

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  apQStack_20[0] = this;
  if (QGuiApplicationPrivate::app_pal == (undefined4 *)0x0) {
    init(this);
    QColor::QColor((QColor *)apQStack_20,2);
    FUN_41aebb9c(this,(QColor *)apQStack_20);
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xf;
  }
  else {
    *(undefined4 *)this = *QGuiApplicationPrivate::app_pal;
    FUN_41ade9bc();
  }
  return this;
}
