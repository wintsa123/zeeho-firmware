// 功能：实现 event：处理相关业务逻辑；调用 QGraphicsWidget::event、QGraphicsItem::isVisible、QGraphicsItem::update、QApplication::font、QFont::isCopyOf，操作全局量 LAB_4197ef80、LAB_4197ef0e，按多分支选择处理路径，读写参数对象字段。
// 名称：event
// 地址：0x4197edb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::event(QEvent*) */

undefined4 __thiscall QGraphicsWidget::event(QGraphicsWidget *this,QEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = *(int *)(this + 0xc);
  if (*(int **)(iVar5 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(iVar5 + 0xbc) + 0x1c))();
  }
  uVar3 = (uint)*(ushort *)(param_1 + 8);
  if (0xbd < uVar3) {
    if ((uVar3 != 0xd5) ||
       (iVar5 = QGraphicsItem::isVisible((QGraphicsItem *)(this + 8)), iVar5 == 0))
    goto switchD_4197ee9a_caseD_14;
    param_1[10] = (QEvent)((byte)param_1[10] | 4);
LAB_4197ef80:
    local_24 = 0;
    local_28 = 0;
    local_2c = 0;
    local_30 = 0;
    QGraphicsItem::update((QGraphicsItem *)(this + 8),(QRectF *)&local_30);
    goto switchD_4197ee9a_caseD_14;
  }
  if (uVar3 < 0x9b) {
    if (0x19 < uVar3) {
      if (uVar3 == 0x4b) {
        (**(code **)(*(int *)this + 0x88))(this);
        *(byte *)(iVar5 + 0xd9) = *(byte *)(iVar5 + 0xd9) | 8;
        QApplication::font((QApplication *)&local_30);
        iVar2 = QFont::isCopyOf((QFont *)(iVar5 + 0xcc));
        QFont::~QFont((QFont *)&local_30);
        if (iVar2 == 0) {
          FUN_41980aee(iVar5,(QFont *)(iVar5 + 0xcc));
        }
        goto switchD_4197ee9a_caseD_14;
      }
      if (uVar3 < 0x4c) {
        if (uVar3 != 0x27) goto switchD_4197ee9a_caseD_14;
      }
      else if ((uVar3 != 0x5a) && (3 < uVar3 - 0x61)) goto switchD_4197ee9a_caseD_14;
      goto switchD_4197ee9a_caseD_15;
    }
    if (uVar3 < 0x11) goto switchD_4197ee9a_caseD_14;
    switch(uVar3) {
    case 0x11:
      pcVar4 = *(code **)(*(int *)this + 0x90);
      break;
    case 0x12:
      pcVar4 = *(code **)(*(int *)this + 0x80);
      break;
    case 0x13:
      pcVar4 = *(code **)(*(int *)this + 0x70);
      break;
    default:
      goto switchD_4197ee9a_caseD_14;
    case 0x15:
      goto switchD_4197ee9a_caseD_15;
    case 0x18:
    case 0x19:
      goto LAB_4197ef80;
    }
    goto LAB_4197ef0e;
  }
  switch(uVar3) {
  case 0x9b:
  case 0x9d:
  case 0x9e:
    goto switchD_4197edfc_caseD_9b;
  case 0x9c:
    iVar2 = FUN_419802fc(iVar5);
    if ((iVar2 != 0) && (iVar2 = (**(code **)(*(int *)this + 100))(this,param_1), iVar2 != 0)) {
      return 1;
    }
    goto switchD_4197edfc_caseD_9b;
  default:
    goto switchD_4197ee9a_caseD_14;
  case 0xa0:
  case 0xa1:
  case 0xa2:
    iVar5 = FUN_419802fc(iVar5);
    if (iVar5 != 0) {
      (**(code **)(*(int *)this + 100))(this,param_1);
      iVar5 = QGraphicsItem::acceptHoverEvents((QGraphicsItem *)(this + 8));
      if (iVar5 == 0) {
        return 1;
      }
    }
    goto switchD_4197ee9a_caseD_14;
  case 0xb2:
switchD_4197ee9a_caseD_15:
    pcVar4 = *(code **)(*(int *)this + 0x6c);
    break;
  case 0xb5:
    pcVar4 = *(code **)(*(int *)this + 0x8c);
    break;
  case 0xb6:
    pcVar4 = *(code **)(*(int *)this + 0x84);
    break;
  case 0xba:
    pcVar4 = *(code **)(*(int *)this + 0x9c);
    break;
  case 0xbb:
    pcVar4 = *(code **)(*(int *)this + 0xa0);
    break;
  case 0xbc:
    pcVar4 = *(code **)(*(int *)this + 0xa4);
    break;
  case 0xbd:
    pcVar4 = *(code **)(*(int *)this + 0xa8);
  }
LAB_4197ef0e:
  (*pcVar4)(this,param_1);
switchD_4197ee9a_caseD_14:
  uVar1 = QObject::event((QEvent *)this);
  return uVar1;
switchD_4197edfc_caseD_9b:
  FUN_4197f80a(iVar5);
  iVar2 = FUN_419802fc(iVar5);
  if ((iVar2 != 0) && (*(int *)(*(int *)(iVar5 + 0xec) + 8) != 0)) {
    uVar1 = (**(code **)(*(int *)this + 100))(this,param_1);
    return uVar1;
  }
  goto switchD_4197ee9a_caseD_14;
}
