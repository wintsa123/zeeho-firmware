// 功能：SpBackgroundImage：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fed810
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpBackgroundImage::qt_metacall
          (SpBackgroundImage *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QPixmap QVar1;
  int iVar2;
  QPixmap *pQVar3;
  QPixmap aQStack_30 [28];

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 1) {
    pQVar3 = (QPixmap *)*param_4;
    if (iVar2 == 1) {
      QVar1 = (QPixmap)holdMouseEvent(this);
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 0) {
          pixmap();
          QPixmap::operator=(pQVar3,aQStack_30);
          QPixmap::~QPixmap(aQStack_30);
        }
        goto LAB_41fed84a;
      }
      QVar1 = (QPixmap)fitPixmapSize(this);
    }
    *pQVar3 = QVar1;
  }
  else if (param_2 == 2) {
    pQVar3 = (QPixmap *)*param_4;
    if (iVar2 == 1) {
      setholdMouseEvent(this,(bool *)pQVar3);
    }
    else if (iVar2 == 2) {
      setFitPixmapSize(this,(bool *)pQVar3);
    }
    else if (iVar2 == 0) {
      setPixmap(this,pQVar3);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar2;
    }
    if (iVar2 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_41fed84a:
  return iVar2 + -3;
}
