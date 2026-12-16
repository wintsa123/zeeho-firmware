// 功能：QGraphicsItem：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x4195c810
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mouseReleaseEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsItem::mouseReleaseEvent(QGraphicsItem *this,QGraphicsSceneMouseEvent *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  QGraphicsItem *this_00;
  int iVar6;
  undefined8 local_40;
  undefined8 local_38;
  Node *local_30;
  Node *pNStack_2c;

  iVar2 = QGraphicsSceneMouseEvent::button(param_1);
  if ((iVar2 == 1) && (iVar2 = flags(this), iVar2 << 0x1e < 0)) {
    uVar3 = QGraphicsSceneMouseEvent::modifiers(param_1);
    local_40 = QGraphicsSceneMouseEvent::scenePos(param_1);
    local_38 = QGraphicsSceneMouseEvent::buttonDownScenePos(param_1,1);
    iVar2 = FUN_4195f63c(&local_40,&local_38);
    if (iVar2 != 0) {
      if ((uVar3 & 0x4000000) == 0) {
        iVar2 = *(int *)(this + 4);
        iVar6 = *(int *)(iVar2 + 0x3c);
        if (iVar6 != 0) {
          iVar4 = *(int *)(iVar6 + 4);
          *(int *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) + 1;
          bVar1 = *(byte *)(iVar2 + 0xa5);
          uVar3 = bVar1 & 2;
          if ((bVar1 & 2) != 0) {
            local_38._0_4_ = this;
            FUN_41961058(iVar4 + 0x88,&local_38);
            FUN_41960ef4(&local_38,*(int *)(iVar6 + 4) + 0x88);
            uVar3 = 0;
            while( true ) {
              if (local_38._4_4_ != 0) break;
              if (local_30 == pNStack_2c) break;
              this_00 = *(QGraphicsItem **)(local_30 + 8);
              local_38._4_4_ = 1;
              do {
                uVar5 = isSelected(this_00);
                if (uVar5 != 0) goto LAB_4195c916;
                local_38._4_4_ = local_38._4_4_ + -1;
              } while (local_38._4_4_ != 0);
              uVar5 = uVar3;
LAB_4195c916:
              local_30 = (Node *)QHashData::nextNode(local_30);
              uVar3 = uVar5;
            }
            local_38._4_4_ = local_38._4_4_ + 1;
            FUN_419600fc(&local_38);
          }
          QGraphicsScene::clearSelection();
          if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa5) << 0x1e) < 0) {
            local_38._0_4_ = this;
            FUN_419610ce(*(int *)(iVar6 + 4) + 0x88,&local_38,&local_40);
          }
          *(int *)(*(int *)(iVar6 + 4) + 0x84) = *(int *)(*(int *)(iVar6 + 4) + 0x84) + -1;
          if (uVar3 != 0) {
            QGraphicsScene::selectionChanged(*(QGraphicsScene **)(*(int *)(this + 4) + 0x3c));
          }
        }
        bVar1 = true;
      }
      else {
        bVar1 = isSelected(this);
        bVar1 = bVar1 ^ 1;
      }
      setSelected(this,(bool)bVar1);
    }
  }
  if ((*(int *)(*(int *)(this + 4) + 0x3c) != 0) &&
     (iVar2 = QGraphicsSceneMouseEvent::buttons(param_1), iVar2 == 0)) {
    iVar2 = *(int *)(*(int *)(*(int *)(this + 4) + 0x3c) + 4);
    local_38._0_4_ = *(QGraphicsItem **)(iVar2 + 0x94);
    *(undefined4 **)(iVar2 + 0x94) = &QHashData::shared_null;
    FUN_4196012c(&local_38);
  }
  return;
}
