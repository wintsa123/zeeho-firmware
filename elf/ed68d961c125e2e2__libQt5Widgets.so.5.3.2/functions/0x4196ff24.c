// 功能：QGraphicsScene：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4196ff24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsScene::qt_metacall(QGraphicsScene *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  QRectF *pQVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QGraphicsScene *local_20;
  int local_1c;
  undefined4 uStack_18;

  local_20 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar2 < 0x11) {
      FUN_4196b1d4(this,param_2,iVar2,param_4);
    }
    return iVar2 + -0x11;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QRectF *)*param_4;
      switch(iVar2) {
      case 0:
        setBackgroundBrush((QBrush *)this);
        break;
      case 1:
        setForegroundBrush(this,(QBrush *)pQVar3);
        break;
      case 2:
        setItemIndexMethod(this,*(undefined4 *)pQVar3);
        break;
      case 3:
        setSceneRect(this,pQVar3);
        break;
      case 4:
        setBspTreeDepth(this,*(int *)pQVar3);
        break;
      case 5:
        setPalette((QPalette *)this);
        break;
      case 6:
        setFont((QFont *)this);
        break;
      case 7:
        setSortCacheEnabled(this,(bool)*pQVar3);
        break;
      case 8:
        setStickyFocus(this,(bool)*pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 9) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4196ff5c_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    backgroundBrush();
    goto LAB_4196ff74;
  case 1:
    foregroundBrush();
LAB_4196ff74:
    uVar4 = *param_4;
    *param_4 = local_20;
    local_20 = (QGraphicsScene *)uVar4;
    QBrush::~QBrush((QBrush *)&local_20);
    break;
  case 2:
    uVar4 = itemIndexMethod(this);
    goto LAB_4196ff98;
  case 3:
    sceneRect(this);
    *param_4 = extraout_s0;
    param_4[1] = extraout_s1;
    param_4[2] = extraout_s2;
    param_4[3] = extraout_s3;
    break;
  case 4:
    uVar4 = bspTreeDepth();
LAB_4196ff98:
    *param_4 = uVar4;
    break;
  case 5:
    palette();
    param_4[1] = local_1c;
    uVar4 = *param_4;
    *param_4 = local_20;
    local_20 = (QGraphicsScene *)uVar4;
    QPalette::~QPalette((QPalette *)&local_20);
    break;
  case 6:
    font();
    uVar4 = *param_4;
    *param_4 = local_20;
    uVar5 = param_4[1];
    param_4[1] = local_1c;
    local_20 = (QGraphicsScene *)uVar4;
    local_1c = uVar5;
    QFont::~QFont((QFont *)&local_20);
    break;
  case 7:
    uVar1 = isSortCacheEnabled(this);
    goto LAB_41970002;
  case 8:
    uVar1 = stickyFocus(this);
LAB_41970002:
    *(undefined1 *)param_4 = uVar1;
  }
switchD_4196ff5c_default:
  return iVar2 + -9;
}
