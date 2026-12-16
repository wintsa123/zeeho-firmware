// 功能：实现 insertColumn：设置、写入或发送数据；调用 QStandardItem::insertColumn、rowCount、setRowCount、FUN_41bbb90e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertColumn
// 地址：0x41bbbe72
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::insertColumn(int, QList<QStandardItem*> const&) */

void __thiscall QStandardItem::insertColumn(QStandardItem *this,int param_1,QList *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 < 0) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = rowCount(this);
  iVar2 = *(int *)(*(int *)param_2 + 0xc) - *(int *)(*(int *)param_2 + 8);
  if (iVar1 < iVar2) {
    setRowCount(this,iVar2);
  }
  FUN_41bbb90e(uVar3,param_1,1,param_2);
  return;
}
