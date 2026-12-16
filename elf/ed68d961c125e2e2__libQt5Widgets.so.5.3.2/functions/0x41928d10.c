// 功能：实现 viewportEvent：处理相关业务逻辑；调用 QAbstractItemView::viewportEvent、FUN_41924586、currentIndex、FUN_418cd874、FUN_419299d2，使用字符串 "2stateChanged(QScroller::State)"，按多分支选择处理路径，读写参数对象字段。
// 名称：viewportEvent
// 地址：0x41928d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::viewportEvent(QEvent*) */

undefined4 __thiscall QAbstractItemView::viewportEvent(QAbstractItemView *this,QEvent *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  QPersistentModelIndex *this_00;
  code *pcVar7;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  QPersistentModelIndex aQStack_c4 [16];
  QPersistentModelIndex aQStack_b4 [16];
  undefined4 local_a4;
  undefined4 uStack_a0;
  uint local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;

  uVar1 = *(ushort *)(param_1 + 8);
  iVar6 = *(int *)(this + 4);
  if (uVar1 < 0x70) {
    if (0x6d < uVar1) {
switchD_41928d68_caseD_7b:
      (**(code **)(*(int *)this + 0xec))(aQStack_c4,this,param_1 + 0xc);
      FUN_41924586(&local_a4,iVar6);
      (**(code **)(*(int *)this + 0xe4))(&local_d8,this,aQStack_c4);
      local_94 = local_d8;
      uStack_90 = uStack_d4;
      uStack_8c = uStack_d0;
      uStack_88 = uStack_cc;
      currentIndex();
      iVar3 = FUN_418cd874(aQStack_c4,aQStack_b4);
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0x100;
      }
      local_9c = local_9c | uVar5;
      piVar4 = (int *)FUN_419299d2(iVar6,aQStack_c4);
      uVar2 = 0;
      if (piVar4 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar4 + 0x50))(piVar4,param_1,this,&local_a4,aQStack_c4);
      }
      FUN_418a7cdc(&local_a4);
      return uVar2;
    }
    if (uVar1 < 0x1a) {
      if (uVar1 < 0x18) {
        if (uVar1 == 10) {
          *(undefined1 *)(iVar6 + 0x1dd) = 1;
        }
        else if (uVar1 == 0xb) {
          local_a4 = 0xffffffff;
          uStack_a0 = 0xffffffff;
          local_9c = 0;
          uStack_98 = 0;
          QPersistentModelIndex::operator=
                    ((QPersistentModelIndex *)(iVar6 + 0x1c8),(QModelIndex *)&local_a4);
        }
      }
      else {
        QWidget::update(*(QWidget **)(iVar6 + 0x150));
      }
    }
    else if (uVar1 == 0x61) {
      FUN_41924a50(iVar6,0);
    }
  }
  else if (uVar1 < 0x82) {
    if (0x7a < uVar1) {
      switch(uVar1) {
      case 0x7b:
        goto switchD_41928d68_caseD_7b;
      default:
        goto switchD_41928d68_caseD_7c;
      case 0x7f:
      case 0x81:
        pcVar7 = *(code **)(*(int *)this + 0xec);
        FUN_4187399e(aQStack_b4,param_1 + 0x14);
        (*pcVar7)(&local_a4,this,aQStack_b4);
        this_00 = aQStack_c4;
        break;
      case 0x80:
        local_a4 = 0xffffffff;
        uStack_a0 = 0xffffffff;
        this_00 = aQStack_b4;
        local_9c = 0;
        uStack_98 = 0;
      }
      QPersistentModelIndex::QPersistentModelIndex(this_00,(QModelIndex *)&local_a4);
      FUN_41924344(iVar6,this_00);
      QPersistentModelIndex::~QPersistentModelIndex(this_00);
    }
  }
  else if (uVar1 == 0xcc) {
    executeDelayedItemsLayout(this);
    uVar2 = QScroller::scroller(*(QObject **)(iVar6 + 0x150));
    QObject::connect((Connection *)&local_a4,uVar2,"2stateChanged(QScroller::State)",this,
                     "1_q_scrollerStateChanged()",0x80);
    QMetaObject::Connection::~Connection((Connection *)&local_a4);
  }
switchD_41928d68_caseD_7c:
  uVar2 = QAbstractScrollArea::viewportEvent((QAbstractScrollArea *)this,param_1);
  return uVar2;
}
