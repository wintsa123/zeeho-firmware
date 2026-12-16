// 功能：实现 split：复制、移动或整理数据；调用 QString::split、QRegExp::QRegExp、QRegExp::indexIn、QRegExp::matchedLength、mid，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：split
// 地址：0x41511b10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::split(QRegExp const&, QString::SplitBehavior) const */

undefined4 * QString::split(undefined4 *param_1,int *param_2,QRegExp *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puStack_30;
  int *piStack_2c;
  QRegExp *pQStack_28;

  puStack_30 = param_1;
  piStack_2c = param_2;
  pQStack_28 = param_3;
  QRegExp::QRegExp((QRegExp *)&puStack_30,param_3);
  uVar3 = 0;
  iVar4 = 0;
  *param_1 = QListData::shared_null;
  while (iVar1 = QRegExp::indexIn((QRegExp *)&puStack_30,param_2,uVar3 + iVar4,0), iVar1 != -1) {
    iVar2 = QRegExp::matchedLength((QRegExp *)&puStack_30);
    if ((iVar4 != iVar1) || (param_4 == 0)) {
      mid((int)&piStack_2c,(int)param_2);
      FUN_414dc9cc(param_1,&piStack_2c);
      FUN_414d7bdc(&piStack_2c);
    }
    iVar4 = iVar1 + iVar2;
    uVar3 = (uint)(iVar2 == 0);
  }
  if ((iVar4 != *(int *)(*param_2 + 4)) || (param_4 == 0)) {
    mid((int)&piStack_2c,(int)param_2);
    FUN_414dc9cc(param_1,&piStack_2c);
    FUN_414d7bdc(&piStack_2c);
  }
  QRegExp::~QRegExp((QRegExp *)&puStack_30);
  return param_1;
}
