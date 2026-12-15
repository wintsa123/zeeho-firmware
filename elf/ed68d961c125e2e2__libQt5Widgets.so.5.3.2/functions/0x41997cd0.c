// 功能：QGraphicsColorizeEffect：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41997cd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::qt_metacast(char const*) */

QGraphicsColorizeEffect * __thiscall
QGraphicsColorizeEffect::qt_metacast(QGraphicsColorizeEffect *this,char *param_1)

{
  QGraphicsColorizeEffect *pQVar1;
  int iVar2;

  pQVar1 = (QGraphicsColorizeEffect *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"QGraphicsColorizeEffect");
    if (iVar2 != 0) {
      pQVar1 = (QGraphicsColorizeEffect *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"QGraphicsEffect");
        if (iVar2 != 0) {
          pQVar1 = (QGraphicsColorizeEffect *)QObject::qt_metacast((char *)this);
          return pQVar1;
        }
        pQVar1 = this;
      }
      return pQVar1;
    }
    pQVar1 = this;
  }
  return pQVar1;
}
