// 功能：QMap：按下标访问元素。
// 名称：operator[]
// 地址：0x41f99370
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QMap<QString, QVariant> >::operator[](QString const&) */

int __thiscall
QMap<QString,QMap<QString,QVariant>>::operator[]
          (QMap<QString,QMap<QString,QVariant>> *this,QString *param_1)

{
  int iVar1;
  QString *local_14;

  local_14 = param_1;
  detach(this);
  iVar1 = QMapData<QString,QMap<QString,QVariant>>::findNode
                    (*(QMapData<QString,QMap<QString,QVariant>> **)this,param_1);
  if (iVar1 == 0) {
    local_14 = (QString *)&QMapDataBase::shared_null;
    iVar1 = insert((QString *)this,(QMap *)param_1);
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_14);
  }
  return iVar1 + 0x10;
}
