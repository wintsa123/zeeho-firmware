// 功能：构造 QBitmap 对象。
// 名称：QBitmap
// 地址：0x41af06a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitmap::QBitmap(QString const&, char const*) */

QBitmap * __thiscall QBitmap::QBitmap(QBitmap *this,QString *param_1,char *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  char *pcStack_18;

  local_20 = 0;
  uStack_1c = 0;
  pcStack_18 = param_2;
  QPixmap::QPixmap((QPixmap *)this,(QSize *)&local_20,1);
  *(undefined ***)this = &PTR__QBitmap_41bf1720;
  QPixmap::load((QPixmap *)this,param_1,param_2,2);
  return this;
}
