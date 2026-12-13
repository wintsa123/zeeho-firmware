// 功能：QMap：按下标访问元素。
// 名称：operator[]
// 地址：0x41f98ee0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::operator[](QString const&) */

int QMap<QString,QVariant>::operator[](QString *param_1)

{
  int iVar1;
  QString *in_r1;
  QString *local_20 [2];
  undefined4 local_18;

  local_20[0] = param_1;
  detach((QMap<QString,QVariant> *)param_1);
  iVar1 = QMapData<QString,QVariant>::findNode(*(QMapData<QString,QVariant> **)param_1,in_r1);
  if (iVar1 == 0) {
    local_18 = 0x80000000;
    local_20[0] = (QString *)iVar1;
    iVar1 = insert((QMap<QString,QVariant> *)param_1,in_r1,(QVariant *)local_20);
    QVariant::~QVariant((QVariant *)local_20);
  }
  return iVar1 + 0x10;
}
