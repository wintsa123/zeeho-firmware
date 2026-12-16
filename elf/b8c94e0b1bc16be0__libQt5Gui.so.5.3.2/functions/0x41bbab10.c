// 功能：实现 write：设置、写入或发送数据；调用 QStandardItem::write、FUN_41bba6ae、flags，包含循环遍历，返回处理结果。
// 名称：write
// 地址：0x41bbab10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::write(QDataStream&) const */

void __thiscall QStandardItem::write(QStandardItem *this,QDataStream *param_1)

{
  QVariant *pQVar1;
  QVariant *pQVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  QDataStream::operator<<(param_1,*(int *)(*(int *)(iVar3 + 0xc) + 4));
  for (pQVar2 = (QVariant *)(*(int *)(iVar3 + 0xc) + *(int *)(*(int *)(iVar3 + 0xc) + 0xc) + 8);
      pQVar1 = (QVariant *)FUN_41bba6ae(*(undefined4 *)(iVar3 + 0xc)), pQVar1 != pQVar2 + -8;
      pQVar2 = pQVar2 + 0x18) {
    QDataStream::operator<<(param_1,*(int *)(pQVar2 + -8));
    ::operator<<(param_1,pQVar2);
  }
  iVar3 = flags(this);
  QDataStream::operator<<(param_1,iVar3);
  return;
}
