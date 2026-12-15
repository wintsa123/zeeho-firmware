// 功能：实现 variantLessThan：处理相关业务逻辑；调用 QAbstractItemModelPrivate::variantLessThan、FUN_4157ca0e、QVariant::toLongLong、SBORROW4、QVariant::toReal，根据条件分支处理，返回处理结果。
// 名称：variantLessThan
// 地址：0x4157cfe0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::variantLessThan(QVariant const&, QVariant const&) */

uint QAbstractItemModelPrivate::variantLessThan(QVariant *param_1,QVariant *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  QString aQStack_28 [4];
  QString aQStack_24 [8];

  uVar1 = FUN_4157ca0e();
  uVar2 = FUN_4157ca0e(param_2);
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  if (uVar1 == 0) {
    uVar8 = ::QVariant::toLongLong((bool *)param_1);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    uVar9 = ::QVariant::toLongLong((bool *)param_2);
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    bVar5 = (uint)uVar8 < (uint)uVar9;
    if ((int)((iVar3 - iVar4) - (uint)bVar5) < 0 ==
        (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar5))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (uVar1 == 1) {
    fVar6 = (float)::QVariant::toReal((bool *)param_1);
    fVar7 = (float)::QVariant::toReal((bool *)param_2);
    uVar1 = (uint)(fVar6 < fVar7);
  }
  else {
    ::QVariant::toString();
    ::QVariant::toString();
    uVar1 = QString::localeAwareCompare(aQStack_28,aQStack_24);
    uVar1 = uVar1 >> 0x1f;
    FUN_414d7bdc(aQStack_24);
    FUN_414d7bdc(aQStack_28);
  }
  return uVar1;
}
