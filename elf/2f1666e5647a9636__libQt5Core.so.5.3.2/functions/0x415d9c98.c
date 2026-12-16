// 功能：QTimeLine：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415d9c98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QTimeLine::qt_metacall(QTimeLine *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QTimeLine *pQVar4;
  int local_1c;
  undefined4 uStack_18;

  pQVar4 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 10) {
      FUN_415d9b6c(this,0,iVar1,param_4,pQVar4);
    }
LAB_415d9cba:
    return iVar1 + -10;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 10) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_415d9cba;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar3 = (int *)*param_4;
      switch(iVar1) {
      case 0:
        setDuration(this,*piVar3);
        break;
      case 1:
        setUpdateInterval(this,*piVar3);
        break;
      case 2:
        setCurrentTime((int)this);
        break;
      case 3:
        setDirection(this,*piVar3);
        break;
      case 4:
        setLoopCount(this,*piVar3);
        break;
      case 5:
        setCurveShape(this,*piVar3);
        break;
      case 6:
        setEasingCurve((QEasingCurve *)this);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 7) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_415d9cde_default;
  }
  piVar3 = (int *)*param_4;
  switch(iVar1) {
  case 0:
    iVar2 = duration(this);
    break;
  case 1:
    iVar2 = updateInterval(this);
    break;
  case 2:
    iVar2 = currentTime(this);
    break;
  case 3:
    iVar2 = direction(this);
    break;
  case 4:
    iVar2 = loopCount(this);
    break;
  case 5:
    iVar2 = curveShape(this);
    break;
  case 6:
    easingCurve();
    iVar2 = *piVar3;
    *piVar3 = local_1c;
    local_1c = iVar2;
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_1c);
  default:
    goto switchD_415d9cde_default;
  }
  *piVar3 = iVar2;
switchD_415d9cde_default:
  return iVar1 + -7;
}
