// 功能：实现 split：复制、移动或整理数据；调用 QString::split、indexOf、mid、FUN_414dc9cc、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：split
// 地址：0x4151182c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::split(QString const&, QString::SplitBehavior, Qt::CaseSensitivity) const */

undefined4 *
QString::split(undefined4 *param_1,QString *param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  QString *pQStack_2c;
  int *piStack_28;

  uVar2 = 0;
  iVar3 = 0;
  *param_1 = QListData::shared_null;
  puVar4 = param_1;
  pQStack_2c = param_2;
  piStack_28 = param_3;
  while (iVar1 = indexOf(param_2,param_3,iVar3 + uVar2,param_5,puVar4), iVar1 != -1) {
    if ((iVar3 != iVar1) || (param_4 == 0)) {
      mid((int)&pQStack_2c,(int)param_2);
      FUN_414dc9cc(param_1,&pQStack_2c);
      FUN_414d7bdc(&pQStack_2c);
    }
    iVar3 = iVar1 + *(int *)(*param_3 + 4);
    uVar2 = (uint)(*(int *)(*param_3 + 4) == 0);
  }
  if ((iVar3 != *(int *)(*(int *)param_2 + 4)) || (param_4 == 0)) {
    mid((int)&pQStack_2c,(int)param_2);
    FUN_414dc9cc(param_1,&pQStack_2c);
    FUN_414d7bdc(&pQStack_2c);
  }
  return param_1;
}
