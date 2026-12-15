// 功能：QScroller：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419972fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QScroller::qt_metacall(QScroller *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  QScrollerProperties *this_00;
  QScroller *pQStack_20;
  int iStack_1c;
  undefined4 uStack_18;

  pQStack_20 = this;
  iStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 8) {
        FUN_419971f4(this,iVar1,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          this_00 = (QScrollerProperties *)*param_4;
          if (iVar1 == 0) {
            uVar2 = state(this);
            *(undefined4 *)this_00 = uVar2;
          }
          else if (iVar1 == 1) {
            scrollerProperties();
            QScrollerProperties::operator=(this_00,(QScrollerProperties *)&pQStack_20);
            QScrollerProperties::~QScrollerProperties((QScrollerProperties *)&pQStack_20);
          }
        }
        else if (param_2 == 2) {
          if (iVar1 == 1) {
            setScrollerProperties((QScrollerProperties *)this);
          }
        }
        else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
                (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
          if (param_2 != 0xb) {
            return iVar1;
          }
          if (iVar1 < 2) {
            *(undefined4 *)*param_4 = 0xffffffff;
          }
        }
        return iVar1 + -2;
      }
      if (iVar1 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}
