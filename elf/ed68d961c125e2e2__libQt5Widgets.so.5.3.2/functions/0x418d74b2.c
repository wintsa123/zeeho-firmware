// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::QRegion、FUN_418d73f4、FUN_418dc26c、FUN_418dc276、FUN_418d7166，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d74b2
// 地址：0x418d74b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QRegion * FUN_418d74b2(QRegion *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QRegion aQStack_3c [4];
  QRegion aQStack_38 [20];

  QRegion::QRegion(param_1);
  iVar1 = FUN_418d73f4(param_2);
  if ((iVar1 == 0) && (*(char *)(param_2 + 0x28) == '\0')) {
    for (iVar1 = 0; iVar2 = FUN_418dc26c(param_2 + 0x24), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      iVar2 = FUN_418dc276(param_2 + 0x24,iVar1);
      iVar3 = FUN_418d7166();
      if (iVar3 == 0) {
        iVar3 = FUN_418d73c8(param_2,iVar1);
        if (*(int *)(iVar2 + 4) != 0) {
          FUN_418d74b2(aQStack_38);
          QRegion::operator|=(param_1,aQStack_38);
          QRegion::~QRegion(aQStack_38);
        }
        if (iVar3 == -1) {
          return param_1;
        }
        FUN_418d7234(aQStack_38,param_2,iVar1);
        QRegion::QRegion(aQStack_3c,aQStack_38,0);
        QRegion::operator|=(param_1,aQStack_3c);
        QRegion::~QRegion(aQStack_3c);
      }
    }
  }
  return param_1;
}
