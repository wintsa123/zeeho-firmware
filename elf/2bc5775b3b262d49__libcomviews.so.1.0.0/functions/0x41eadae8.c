// 功能：QrScene：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eadae8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::qt_metacast(char const*) */

QrScene * __thiscall QrScene::qt_metacast(QrScene *this,char *param_1)

{
  QrScene *pQVar1;
  int iVar2;

  pQVar1 = (QrScene *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QrScene");
    if (iVar2 != 0) {
      pQVar1 = (QrScene *)QWidget::qt_metacast((char *)this);
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
