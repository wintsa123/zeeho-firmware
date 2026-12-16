// 功能：实现 match：检查条件或比较数据并返回判断结果；调用 QDir::match、QRegExp::QRegExp、QRegExp::exactMatch、QRegExp::~QRegExp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：match
// 地址：0x4155038a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::match(QStringList const&, QString const&) */

int QDir::match(QStringList *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  QStringList *pQVar3;
  QString *pQStack_1c;

  iVar2 = *(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4;
  pQVar3 = param_1;
  pQStack_1c = param_2;
  while( true ) {
    if (iVar2 == *(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4) {
      return 0;
    }
    QRegExp::QRegExp((QRegExp *)&pQStack_1c,iVar2,0,1,pQVar3);
    iVar1 = QRegExp::exactMatch((QRegExp *)&pQStack_1c,param_2);
    iVar2 = iVar2 + 4;
    if (iVar1 != 0) break;
    QRegExp::~QRegExp((QRegExp *)&pQStack_1c);
  }
  QRegExp::~QRegExp((QRegExp *)&pQStack_1c);
  return iVar1;
}
