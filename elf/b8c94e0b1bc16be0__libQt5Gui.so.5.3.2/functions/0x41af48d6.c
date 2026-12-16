// 功能：QImage：设置 文本。
// 名称：setText
// 地址：0x41af48d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::setText(QString const&, QString const&) */

void __thiscall QImage::setText(QImage *this,QString *param_1,QString *param_2)

{
  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    if (*(int *)(this + 0xc) != 0) {
      FUN_41af5980(*(int *)(this + 0xc) + 0x4c,param_1,param_2);
      return;
    }
  }
  return;
}
