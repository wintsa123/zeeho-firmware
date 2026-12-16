// 功能：实现 qt_qFindChildren_helper：查询、读取或获取所需数据；调用 FUN_415ae42c、FUN_415ae436、QMetaObject::cast、QObject::objectName、FUN_414d7bdc，操作全局量 LAB_415ac1b4，根据条件分支处理，包含循环遍历。
// 名称：qt_qFindChildren_helper
// 地址：0x415ac134
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_qFindChildren_helper(QObject const*, QString const&, QMetaObject const&, QList<void*>*,
   QFlags<Qt::FindChildOption>) */

void qt_qFindChildren_helper
               (int param_1,QString *param_2,QMetaObject *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  QObject *pQVar5;
  QObject *local_2c [2];

  if ((param_1 != 0) && (param_4 != 0)) {
    iVar4 = *(int *)(param_1 + 4) + 0xc;
    for (iVar3 = 0; iVar1 = FUN_415ae42c(iVar4), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)FUN_415ae436(iVar4,iVar3);
      pQVar5 = (QObject *)*puVar2;
      iVar1 = QMetaObject::cast(param_3,pQVar5);
      if (iVar1 != 0) {
        if (*(undefined1 **)param_2 != QArrayData::shared_null) {
          QObject::objectName();
          iVar1 = operator==((QString *)local_2c,param_2);
          FUN_414d7bdc((QString *)local_2c);
          if (iVar1 == 0) goto LAB_415ac1b4;
        }
        local_2c[0] = pQVar5;
        FUN_415aeabc(param_4,(QString *)local_2c);
      }
LAB_415ac1b4:
      if ((param_5 & 1) != 0) {
        qt_qFindChildren_helper(pQVar5,param_2,param_3,param_4,param_5);
      }
    }
  }
  return;
}
