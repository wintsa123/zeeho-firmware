// 功能：实现 qt_qFindChildren_helper：查询、读取或获取所需数据；调用 QRegExp::QRegExp、FUN_415ae42c、FUN_415ae436、QMetaObject::cast、QObject::objectName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qt_qFindChildren_helper
// 地址：0x415ac1e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_qFindChildren_helper(QObject const*, QRegExp const&, QMetaObject const&, QList<void*>*,
   QFlags<Qt::FindChildOption>) */

void qt_qFindChildren_helper
               (int param_1,QRegExp *param_2,QMetaObject *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  QObject *pQVar5;
  QRegExp aQStack_30 [4];
  QObject *local_2c [2];

  if ((param_1 != 0) && (param_4 != 0)) {
    iVar4 = *(int *)(param_1 + 4) + 0xc;
    QRegExp::QRegExp(aQStack_30,param_2);
    for (iVar3 = 0; iVar1 = FUN_415ae42c(iVar4), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)FUN_415ae436(iVar4,iVar3);
      pQVar5 = (QObject *)*puVar2;
      iVar1 = QMetaObject::cast(param_3,pQVar5);
      if (iVar1 != 0) {
        QObject::objectName();
        iVar1 = QRegExp::indexIn(aQStack_30,local_2c,0);
        FUN_414d7bdc(local_2c);
        if (iVar1 != -1) {
          local_2c[0] = pQVar5;
          FUN_415aeabc(param_4,local_2c);
        }
      }
      if ((param_5 & 1) != 0) {
        qt_qFindChildren_helper(pQVar5,param_2,param_3,param_4,param_5);
      }
    }
    QRegExp::~QRegExp(aQStack_30);
  }
  return;
}
