// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418c4530、FUN_418c80c8、QItemDelegate::paint、FUN_418c4df4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c7958
// 地址：0x418c7958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c7958(QItemDelegate *param_1,QPainter *param_2,QStyleOption *param_3,
                 QModelIndex *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  FUN_418c4530(auStack_30,*(undefined4 *)(*(int *)(param_1 + 8) + 0x100),*(undefined4 *)param_4,
               *(undefined4 *)(param_4 + 4));
  iVar1 = FUN_418c80c8(auStack_30);
  if (iVar1 == 0) {
    QItemDelegate::paint(param_1,param_2,(QStyleOptionViewItem *)param_3,param_4);
  }
  else {
    QStyleOption::operator=((QStyleOption *)(param_1 + 0xc),param_3);
    uVar2 = *(undefined4 *)(param_3 + 0x40);
    uVar3 = *(undefined4 *)(param_3 + 0x44);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    QFont::operator=((QFont *)(param_1 + 0x54),(QFont *)(param_3 + 0x48));
    param_1[0x5c] = *(QItemDelegate *)(param_3 + 0x50);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_3 + 0x54);
    QLocale::operator=((QLocale *)(param_1 + 100),(QLocale *)(param_3 + 0x58));
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_3 + 0x5c);
    uVar2 = *(undefined4 *)(param_3 + 100);
    uVar3 = *(undefined4 *)(param_3 + 0x68);
    uVar4 = *(undefined4 *)(param_3 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_3 + 0x60);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    *(undefined4 *)(param_1 + 0x74) = uVar3;
    *(undefined4 *)(param_1 + 0x78) = uVar4;
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_3 + 0x70);
    QIcon::operator=((QIcon *)(param_1 + 0x80),(QIcon *)(param_3 + 0x74));
    QString::operator=((QString *)(param_1 + 0x84),(QString *)(param_3 + 0x78));
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_3 + 0x7c);
    QBrush::operator=((QBrush *)(param_1 + 0x8c),(QBrush *)(param_3 + 0x80));
    local_28 = *(undefined4 *)(param_3 + 0x10);
    uStack_24 = *(undefined4 *)(param_3 + 0x14);
    uStack_20 = *(undefined4 *)(param_3 + 0x18);
    uStack_1c = *(undefined4 *)(param_3 + 0x1c);
    FUN_418c4df4(*(undefined4 *)(param_1 + 8),param_2,&local_28,auStack_30);
  }
  return;
}
