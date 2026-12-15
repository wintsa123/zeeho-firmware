// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x41f98e6c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::insert(QString const&, QVariant const&) */

int __thiscall
QMap<QString,QVariant>::insert(QMap<QString,QVariant> *this,QString *param_1,QVariant *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  detach(this);
  iVar2 = 0;
  iVar1 = *(int *)(*(int *)this + 0xc);
  iVar4 = *(int *)this + 8;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = operator<((QString *)(iVar3 + 0xc),param_1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar3 + 4);
      iVar2 = iVar3;
    }
    else {
      iVar1 = *(int *)(iVar3 + 8);
    }
    iVar4 = iVar3;
  }
  if ((iVar2 == 0) || (iVar1 = operator<(param_1,(QString *)(iVar2 + 0xc)), iVar1 != 0)) {
    iVar2 = QMapData<QString,QVariant>::createNode
                      (*(QString **)this,(QVariant *)param_1,(QMapNode *)param_2,SUB41(iVar4,0));
  }
  else {
    QVariant::operator=((QVariant *)(iVar2 + 0x10),param_2);
  }
  return iVar2;
}
