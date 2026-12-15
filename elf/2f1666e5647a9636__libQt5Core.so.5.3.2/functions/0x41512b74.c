// 功能：实现 QStringList_contains：处理相关业务逻辑；调用 QtPrivate::QStringList_contains、FUN_41513156、FUN_414f55d0、QString::compare，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：QStringList_contains
// 地址：0x41512b74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::QStringList_contains(QStringList const*, QString const&, Qt::CaseSensitivity) */

undefined4 __thiscall
QtPrivate::QStringList_contains
          (QtPrivate *this,QString *param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = 0;
  pQVar2 = param_1;
  do {
    iVar1 = FUN_41513156(this,pQVar2);
    if (iVar1 <= iVar3) {
      return 0;
    }
    pQVar2 = (QString *)FUN_414f55d0(this,iVar3);
    if (*(int *)(*(int *)pQVar2 + 4) == *(int *)(*(int *)param_1 + 4)) {
      uVar4 = QString::compare(param_1,pQVar2,param_2,*(int *)(*(int *)param_1 + 4),param_4);
      pQVar2 = (QString *)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        return 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
