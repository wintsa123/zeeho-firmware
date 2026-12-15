// 功能：QList：移除 At。
// 名称：removeAt
// 地址：0x31c68
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::removeAt(int) */

void __thiscall QList<DIALOG_INFO>::removeAt(QList<DIALOG_INFO> *this,int param_1)

{
  QString *this_00;

  if ((param_1 < 0) || (*(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8) <= param_1)) {
    return;
  }
  detach(this);
  this_00 = *(QString **)(*(int *)this + (*(int *)(*(int *)this + 8) + param_1) * 4 + 0x10);
  if (this_00 != (QString *)0x0) {
    QString::~QString(this_00);
    operator_delete(this_00);
  }
  QListData::remove((int)this);
  return;
}
