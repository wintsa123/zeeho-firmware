// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41971104、FUN_41970abc、QHashData::firstNode、QGraphicsItem::isAncestorOf、FUN_418908e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4196ed94
// 地址：0x4196ed94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196ed94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QGraphicsItem *pQVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_9c [2];
  undefined4 *local_94;
  int local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  QList aQStack_80 [4];
  QGesture *local_7c;
  undefined1 auStack_78 [4];
  undefined4 *local_74;
  QGesture *local_70;
  int local_6c;
  int local_68 [2];
  QGestureEvent aQStack_60 [10];
  byte local_56;
  undefined4 *local_44;
  int local_40;
  undefined4 *local_3c;

  iVar7 = param_1 + 0x18c;
  local_9c[0] = param_2;
  iVar1 = FUN_41971104(iVar7,local_9c);
  if (iVar1 != 0) {
    local_94 = &QHashData::shared_null;
    FUN_41970abc(iVar7);
    local_90 = QHashData::firstNode(*(QHashData **)(param_1 + 0x18c));
    while (FUN_41970abc(iVar7), local_90 != *(int *)(param_1 + 0x18c)) {
      pQVar4 = *(QGraphicsItem **)(local_90 + 0xc);
      if (((pQVar4 == (QGraphicsItem *)0x0) ||
          (pQVar4 = pQVar4 + 8, (QGraphicsItem *)(iVar1 + 8) != pQVar4)) &&
         (iVar2 = QGraphicsItem::isAncestorOf((QGraphicsItem *)(iVar1 + 8),pQVar4), iVar2 != 0)) {
        *(undefined4 *)(*(int *)(*(int *)(local_90 + 8) + 4) + 0x44) = 4;
        FUN_418908e0(&local_44,&local_94,(int *)(local_90 + 8));
      }
      FUN_41970610(&local_90);
    }
    FUN_41890570(&local_8c,&local_94);
    local_88 = (undefined4 *)0x0;
    while (local_8c[3] != 0) {
      local_84 = &QHashData::shared_null;
      FUN_41971bd4((QGestureEvent *)&local_44,&local_8c);
      local_88 = local_44;
      iVar1 = 0;
      while (FUN_41890562(&local_8c), local_88 != local_8c) {
        iVar2 = FUN_41971104(iVar7,local_88 + 2);
        if ((iVar1 == 0) || (iVar1 == iVar2)) {
          FUN_418908e0((QGestureEvent *)&local_44,&local_84,local_88 + 2);
          local_44 = local_88;
          local_88 = (undefined4 *)FUN_41890684(&local_8c);
          iVar1 = iVar2;
        }
        else {
          FUN_41890134(&local_88);
        }
      }
      FUN_41971e44(aQStack_80,&local_84);
      QGestureEvent::QGestureEvent(aQStack_60,aQStack_80);
      if (iVar1 != 0) {
        iVar1 = iVar1 + 8;
      }
      FUN_41969706(param_1,iVar1,aQStack_60);
      FUN_4188cc0c((QGestureEvent *)&local_44,aQStack_80);
      while (iVar1 = FUN_4188fad0((QGestureEvent *)&local_44), iVar1 != 0) {
        local_70 = (QGesture *)*local_3c;
        for (; local_40 != 0; local_40 = local_40 + -1) {
          if (((int)((uint)local_56 << 0x1d) < 0) ||
             (iVar1 = QGestureEvent::isAccepted(aQStack_60,local_70), iVar1 != 0)) {
            FUN_4189077e(&local_84,&local_70);
          }
        }
        local_3c = local_3c + 1;
      }
      FUN_41873dbe((QGestureEvent *)&local_44);
      FUN_41890666(&local_70,&local_84);
      while (iVar1 = FUN_4188fae8(&local_70), iVar1 != 0) {
        local_7c = *(QGesture **)(local_68[0] + 8);
        for (; local_6c != 0; local_6c = local_6c + -1) {
          iVar1 = QGesture::hasHotSpot(local_7c);
          if (iVar1 != 0) {
            local_44 = (undefined4 *)0x0;
            local_40 = 0;
            FUN_419670b0(auStack_78,param_1,(QGestureEvent *)&local_44,*(int *)(local_7c + 4) + 0x50
                         ,0);
            for (iVar1 = 0; iVar2 = FUN_4195fee0(auStack_78), iVar1 < iVar2; iVar1 = iVar1 + 1) {
              puVar3 = (undefined4 *)FUN_4195ff1a(auStack_78,iVar1);
              iVar2 = QGraphicsItem::toGraphicsObject((QGraphicsItem *)*puVar3);
              if (iVar2 != 0) {
                iVar5 = *(int *)(iVar2 + 0xc);
                local_44 = (undefined4 *)QGesture::gestureType(local_7c);
                iVar5 = FUN_419605f4(*(undefined4 *)(iVar5 + 0xa0),(QGestureEvent *)&local_44);
                if (iVar5 != 0) {
                  local_74 = &QListData::shared_null;
                  FUN_41874390((QList *)&local_74,&local_7c);
                  QGestureEvent::QGestureEvent((QGestureEvent *)&local_44,(QList *)&local_74);
                  FUN_41969706(param_1,iVar2 + 8,(QGestureEvent *)&local_44);
                  if (((int)(((uint)local_3c >> 0x10) << 0x1d) < 0) ||
                     (iVar2 = QGestureEvent::isAccepted((QGestureEvent *)&local_44,local_7c),
                     iVar2 != 0)) {
                    QGestureEvent::~QGestureEvent((QGestureEvent *)&local_44);
                    FUN_41873dbe((QList *)&local_74);
                    break;
                  }
                  QGestureEvent::~QGestureEvent((QGestureEvent *)&local_44);
                  FUN_41873dbe((QList *)&local_74);
                }
              }
            }
            FUN_4195fe68(auStack_78);
          }
        }
        FUN_4188fe2c(local_68);
      }
      FUN_4188fa1c(&local_70);
      QGestureEvent::~QGestureEvent(aQStack_60);
      FUN_41873dbe(aQStack_80);
      FUN_4188fa1c(&local_84);
    }
    uVar6 = *(undefined4 *)(QApplicationPrivate::self + 0xb8);
    FUN_41971bd4((QGestureEvent *)&local_44,&local_94);
    local_88 = local_44;
    while (FUN_41890562(&local_94), local_88 != local_94) {
      FUN_4188dfe8(uVar6,local_88[2]);
      FUN_4197109a(iVar7,local_88 + 2);
      FUN_41890134(&local_88);
    }
    FUN_4188fa1c(&local_8c);
    FUN_4188fa1c(&local_94);
  }
  return;
}
