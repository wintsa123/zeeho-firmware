// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QListWidget::dropMimeData、QAbstractItemView::dropIndicatorPosition、QAbstractItemView::model、FUN_4194af5c、QAbstractListModel::dropMimeData，根据条件分支处理，返回处理结果。
// 名称：dropMimeData
// 地址：0x4194aae6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::dropMimeData(int, QMimeData const*, Qt::DropAction) */

void __thiscall
QListWidget::dropMimeData
          (QListWidget *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;

  local_48 = 0xffffffff;
  uStack_44 = 0xffffffff;
  uStack_40 = 0;
  uStack_3c = 0;
  iVar1 = QAbstractItemView::dropIndicatorPosition((QAbstractItemView *)this);
  if (iVar1 == 0) {
    uVar4 = 0xffffffff;
    piVar2 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = iVar1;
    iStack_2c = iVar1;
    (**(code **)(*piVar2 + 0x30))(&local_58,piVar2,param_1,0,&local_38);
    param_1 = 0xffffffff;
    local_48 = local_58;
    uStack_44 = uStack_54;
    uStack_40 = uStack_50;
    uStack_3c = uStack_4c;
  }
  else {
    uVar4 = 0;
  }
  uVar3 = FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  QAbstractListModel::dropMimeData(uVar3,param_2,param_4,param_1,uVar4,&local_48);
  return;
}
