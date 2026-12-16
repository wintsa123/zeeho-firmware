// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsItem::scenePos、QVariant::QVariant、QVariant::~QVariant、FUN_41960ef4、QGraphicsItem::isAncestorOf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41960f38
// 地址：0x41960f38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41960f38(int param_1)

{
  int iVar1;
  QGraphicsItem *this;
  QGraphicsItem *this_00;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 local_50;
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [4];
  int local_2c;
  Node *local_28;
  Node *pNStack_24;

  if (*(int *)(param_1 + 0x3c) != 0) {
    this_00 = *(QGraphicsItem **)(param_1 + 0xb4);
    if (*(int *)(param_1 + 0xa8) << 0xf < 0) {
      pcVar2 = *(code **)(*(int *)this_00 + 0x84);
      local_50 = QGraphicsItem::scenePos(this_00);
      QVariant::QVariant(aQStack_40,(QPointF *)&local_50);
      (*pcVar2)(aQStack_30,this_00,0x1b,aQStack_40);
      QVariant::~QVariant(aQStack_30);
      QVariant::~QVariant(aQStack_40);
    }
    if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x19) < 0) {
      FUN_41960ef4(aQStack_30,*(int *)(*(int *)(param_1 + 0x3c) + 4) + 0x98);
      while( true ) {
        if (local_2c != 0) break;
        if (local_28 == pNStack_24) break;
        this = *(QGraphicsItem **)(local_28 + 8);
        local_2c = 1;
        do {
          iVar1 = QGraphicsItem::isAncestorOf(this_00,this);
          if (iVar1 != 0) {
            pcVar2 = *(code **)(*(int *)this + 0x84);
            uVar3 = QGraphicsItem::scenePos(this);
            local_58 = uVar3;
            QVariant::QVariant((QVariant *)&local_50,(QPointF *)&local_58);
            (*pcVar2)(aQStack_40,this,0x1b,(QVariant *)&local_50);
            QVariant::~QVariant(aQStack_40);
            QVariant::~QVariant((QVariant *)&local_50);
          }
          local_2c = local_2c + -1;
        } while (local_2c != 0);
        local_28 = (Node *)QHashData::nextNode(local_28);
      }
      local_2c = local_2c + 1;
      FUN_419600fc(aQStack_30);
    }
  }
  return;
}
