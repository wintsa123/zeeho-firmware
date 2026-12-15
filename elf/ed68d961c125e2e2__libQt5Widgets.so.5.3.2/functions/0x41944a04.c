// 功能：实现 editorEvent：处理相关业务逻辑；调用 QItemDelegate::editorEvent、FUN_418cd8be、QVariant::QVariant、doCheck、QVariant::~QVariant，操作全局量 LAB_41944acc、LAB_41944ade，根据条件分支处理，读写参数对象字段。
// 名称：editorEvent
// 地址：0x41944a04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::editorEvent(QEvent*, QAbstractItemModel*, QStyleOptionViewItem const&, QModelIndex
   const&) */

int __thiscall
QItemDelegate::editorEvent
          (QItemDelegate *this,QEvent *param_1,QAbstractItemModel *param_2,
          QStyleOptionViewItem *param_3,QModelIndex *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  code *pcVar4;
  undefined4 local_60;
  undefined4 uStack_5c;
  QVariant aQStack_58 [8];
  uint local_50;
  QStyleOptionViewItem aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar1 = (**(code **)(*(int *)param_2 + 0x98))(param_2,param_4);
  if ((uVar1 & 0x10) == 0) {
    return 0;
  }
  if ((*(uint *)(param_3 + 8) & 1) == 0) {
    return 0;
  }
  if ((uVar1 & 0x20) == 0) {
    return 0;
  }
  FUN_418cd8be(aQStack_58,param_4,10);
  iVar3 = 0;
  if ((local_50 & 0x3fffffff) == 0) goto LAB_41944acc;
  if (*(ushort *)(param_1 + 8) - 2 < 3) {
    ::QVariant::QVariant((QVariant *)&local_38,2);
    doCheck(aQStack_48,(QRect *)this,(QVariant *)param_3);
    ::QVariant::~QVariant((QVariant *)&local_38);
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffffffff;
    doLayout(this,param_3,(QRect *)aQStack_48,(QRect *)&local_38,(QRect *)&local_38,false);
    if (*(int *)(param_1 + 0x2c) == 1) {
      uVar2 = FUN_4187385a(*(undefined4 *)(param_1 + 0x14));
      uStack_5c = FUN_4187385a(*(undefined4 *)(param_1 + 0x18));
      local_60 = uVar2;
      iVar3 = QRect::contains((QPoint *)aQStack_48,SUB41(&local_60,0));
      if (iVar3 != 0) {
        if ((*(short *)(param_1 + 8) == 2) || (*(short *)(param_1 + 8) == 4)) goto LAB_41944acc;
        goto LAB_41944ade;
      }
    }
  }
  else if ((*(ushort *)(param_1 + 8) == 6) &&
          ((*(int *)(param_1 + 0x18) == 0x20 || (*(int *)(param_1 + 0x18) == 0x1010000)))) {
LAB_41944ade:
    iVar3 = ::QVariant::toInt((bool *)aQStack_58);
    if ((uVar1 & 0x40) == 0) {
      if (iVar3 == 2) {
        iVar3 = 0;
      }
      else {
        iVar3 = 2;
      }
    }
    else {
      __aeabi_idivmod(iVar3 + 1,3);
      iVar3 = extraout_r1;
    }
    pcVar4 = *(code **)(*(int *)param_2 + 0x4c);
    ::QVariant::QVariant((QVariant *)&local_38,iVar3);
    iVar3 = (*pcVar4)(param_2,param_4,(QVariant *)&local_38,10);
    ::QVariant::~QVariant((QVariant *)&local_38);
    goto LAB_41944acc;
  }
  iVar3 = 0;
LAB_41944acc:
  ::QVariant::~QVariant(aQStack_58);
  return iVar3;
}
