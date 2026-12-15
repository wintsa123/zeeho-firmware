// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QString::count、QRegExp::QRegExp、QRegExp::indexIn、QRegExp::~QRegExp，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：count
// 地址：0x4150d39c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::count(QRegExp const&) const */

int QString::count(QRegExp *param_1)

{
  int iVar1;
  QRegExp *in_r1;
  int iVar2;
  int iVar3;
  QRegExp *pQVar4;
  QRegExp aQStack_1c [8];

  iVar2 = 0;
  pQVar4 = param_1;
  QRegExp::QRegExp(aQStack_1c,in_r1);
  iVar1 = -1;
  iVar3 = *(int *)(*(int *)param_1 + 4);
  while ((iVar1 < iVar3 + -1 &&
         (iVar1 = QRegExp::indexIn(aQStack_1c,param_1,iVar1 + 1,0,pQVar4), iVar1 != -1))) {
    iVar2 = iVar2 + 1;
  }
  QRegExp::~QRegExp(aQStack_1c);
  return iVar2;
}
