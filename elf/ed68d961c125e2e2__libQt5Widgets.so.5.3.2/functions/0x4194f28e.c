// 功能：实现 dropMimeData：处理相关业务逻辑；调用 QTableWidget::dropMimeData、QAbstractItemView::dropIndicatorPosition、QAbstractItemView::model、FUN_4194f64c、QAbstractTableModel::dropMimeData，根据条件分支处理，返回处理结果。
// 名称：dropMimeData
// 地址：0x4194f28e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::dropMimeData(int, int, QMimeData const*, Qt::DropAction) */

void __thiscall
QTableWidget::dropMimeData
          (QTableWidget *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_5)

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
  uVar4 = param_1;
  if (iVar1 == 0) {
    piVar2 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
    uVar4 = 0xffffffff;
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = iVar1;
    iStack_2c = iVar1;
    (**(code **)(*piVar2 + 0x30))(&local_58,piVar2,param_1,param_2,&local_38);
    param_2 = 0xffffffff;
    local_48 = local_58;
    uStack_44 = uStack_54;
    uStack_40 = uStack_50;
    uStack_3c = uStack_4c;
  }
  uVar3 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  QAbstractTableModel::dropMimeData(uVar3,param_3,param_5,uVar4,param_2,&local_48);
  return;
}
