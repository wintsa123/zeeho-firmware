// 功能：QGraphicsView：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4197c858
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsView::qt_metacall(QGraphicsView *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  QRectF *pQVar4;
  int *piVar5;
  int extraout_s0;
  int extraout_s1;
  int extraout_s2;
  int extraout_s3;
  QGraphicsView *pQVar6;
  int local_1c;
  undefined4 uStack_18;

  pQVar6 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QAbstractScrollArea::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar2 < 9) {
      FUN_4197a754(this,param_2,iVar2,param_4,pQVar6);
    }
    return iVar2 + -9;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QRectF *)*param_4;
      switch(iVar2) {
      case 0:
        setBackgroundBrush(this,(QBrush *)pQVar4);
        break;
      case 1:
        setForegroundBrush(this,(QBrush *)pQVar4);
        break;
      case 2:
        setInteractive(this,(bool)*pQVar4);
        break;
      case 3:
        setSceneRect(this,pQVar4);
        break;
      case 4:
        setAlignment(this,*(undefined4 *)pQVar4);
        break;
      case 5:
        setRenderHints(this,*(undefined4 *)pQVar4);
        break;
      case 6:
        setDragMode(this,*(undefined4 *)pQVar4);
        break;
      case 7:
        setCacheMode(this,*(undefined4 *)pQVar4);
        break;
      case 8:
        setTransformationAnchor(this,*(undefined4 *)pQVar4);
        break;
      case 9:
        setResizeAnchor(this,*(undefined4 *)pQVar4);
        break;
      case 10:
        setViewportUpdateMode(this,*(undefined4 *)pQVar4);
        break;
      case 0xb:
        setRubberBandSelectionMode(this,*(undefined4 *)pQVar4);
        break;
      case 0xc:
        setOptimizationFlags(this,*(undefined4 *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xd) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4197c890_default;
  }
  piVar5 = (int *)*param_4;
  switch(iVar2) {
  case 0:
    backgroundBrush();
    goto LAB_4197c8ac;
  case 1:
    foregroundBrush();
LAB_4197c8ac:
    iVar3 = *piVar5;
    *piVar5 = local_1c;
    local_1c = iVar3;
    QBrush::~QBrush((QBrush *)&local_1c);
    goto switchD_4197c890_default;
  case 2:
    uVar1 = isInteractive(this);
    *(undefined1 *)piVar5 = uVar1;
    goto switchD_4197c890_default;
  case 3:
    sceneRect(this);
    *piVar5 = extraout_s0;
    piVar5[1] = extraout_s1;
    piVar5[2] = extraout_s2;
    piVar5[3] = extraout_s3;
    goto switchD_4197c890_default;
  case 4:
    iVar3 = alignment(this);
    break;
  case 5:
    iVar3 = renderHints(this);
    break;
  case 6:
    iVar3 = dragMode(this);
    break;
  case 7:
    iVar3 = cacheMode(this);
    break;
  case 8:
    iVar3 = transformationAnchor(this);
    break;
  case 9:
    iVar3 = resizeAnchor(this);
    break;
  case 10:
    iVar3 = viewportUpdateMode(this);
    break;
  case 0xb:
    iVar3 = rubberBandSelectionMode(this);
    break;
  case 0xc:
    iVar3 = optimizationFlags(this);
    break;
  default:
    goto switchD_4197c890_default;
  }
  *piVar5 = iVar3;
switchD_4197c890_default:
  return iVar2 + -0xd;
}
