// 功能：实现 insertColumns：设置、写入或发送数据；调用 QStandardItem::insertColumns、columnCount、FUN_41bbb90e、FUN_41bbda8e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertColumns
// 地址：0x41bbba70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::insertColumns(int, int) */

void __thiscall QStandardItem::insertColumns(QStandardItem *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  QStandardItem *pQVar3;
  undefined4 *local_1c;

  uVar2 = *(undefined4 *)(this + 4);
  pQVar3 = this;
  local_1c = (undefined4 *)param_1;
  iVar1 = columnCount(this);
  if (iVar1 < param_1) {
    iVar1 = columnCount(this);
    param_2 = param_2 + (param_1 - iVar1);
    param_1 = columnCount(this);
  }
  local_1c = &QListData::shared_null;
  FUN_41bbb90e(uVar2,param_1,param_2,&local_1c,pQVar3);
  FUN_41bbda8e(&local_1c);
  return;
}
