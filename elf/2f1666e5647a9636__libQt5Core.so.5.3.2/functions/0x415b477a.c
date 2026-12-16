// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 QVariant::compare、cmp、QVariant、FUN_415b19e4、QMetaType::compare，操作全局量 LAB_415b4850、LAB_415b487e，根据条件分支处理，返回处理结果。
// 名称：compare
// 地址：0x415b477a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::compare(QVariant const&) const */

int __thiscall QVariant::compare(QVariant *this,QVariant *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_64;
  QString aQStack_5c [4];
  QVariant aQStack_58 [8];
  uint local_50;
  QVariant aQStack_48 [8];
  uint local_40;
  int local_38 [5];

  iVar1 = cmp(this,param_1);
  if (iVar1 != 0) {
    return 0;
  }
  QVariant(aQStack_58,this);
  QVariant(aQStack_48,param_1);
  if (((local_40 ^ local_50) & 0x3fffffff) == 0) {
LAB_415b4850:
    if (0x3ff < (local_50 & 0x3fffffff)) {
      pvVar2 = (void *)FUN_415b19e4(this);
      pvVar3 = (void *)FUN_415b19e4(aQStack_48);
      iVar1 = QMetaType::compare(pvVar2,pvVar3,*(uint *)(this + 8) & 0x3fffffff,local_38);
      if (iVar1 != 0) {
        iVar1 = local_38[0];
        goto LAB_415b487e;
      }
    }
    uVar5 = local_50 & 0x3fffffff;
    if ((uVar5 - 1 < 6) || (uVar5 - 0x20 < 7)) {
      if ((local_50 & 0x3fffffdf) == 6) {
        fVar7 = (float)toReal((bool *)aQStack_58);
        fVar8 = (float)toReal((bool *)aQStack_48);
        if (fVar8 <= fVar7) goto LAB_415b48fa;
      }
      else {
        uVar9 = toLongLong((bool *)aQStack_58);
        iVar1 = (int)((ulonglong)uVar9 >> 0x20);
        uVar10 = toLongLong((bool *)aQStack_48);
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        bVar6 = (uint)uVar9 < (uint)uVar10;
        if ((int)((iVar1 - iVar4) - (uint)bVar6) < 0 ==
            (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)bVar6))) {
LAB_415b48fa:
          iVar1 = 1;
          goto LAB_415b487e;
        }
      }
      iVar1 = -1;
      goto LAB_415b487e;
    }
    if (uVar5 == 0xf) {
      iVar1 = toTime(aQStack_58);
      iVar4 = toTime(aQStack_48);
      if (iVar1 < iVar4) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
      goto LAB_415b487e;
    }
    if (uVar5 == 0x10) {
      toDateTime();
      toDateTime();
      iVar1 = QDateTime::operator<((QDateTime *)aQStack_5c,(QDateTime *)local_38);
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = -1;
      }
      QDateTime::~QDateTime((QDateTime *)local_38);
      QDateTime::~QDateTime((QDateTime *)aQStack_5c);
      goto LAB_415b487e;
    }
    if (uVar5 == 0xe) {
      toDate();
      toDate();
      if (SBORROW4(iStack_64,iStack_64)) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
      goto LAB_415b487e;
    }
    toString();
    toString();
    iVar1 = QString::compare(aQStack_5c,local_38,0);
  }
  else {
    iVar1 = canConvert(aQStack_48,local_50 & 0x3fffffff);
    if (iVar1 != 0) {
      QVariant((QVariant *)local_38,aQStack_48);
      iVar1 = convert((QVariant *)local_38,local_50 & 0x3fffffff);
      if (iVar1 != 0) {
        operator=(aQStack_48,(QVariant *)local_38);
      }
      ~QVariant((QVariant *)local_38);
    }
    if (((local_50 ^ local_40) & 0x3fffffff) == 0) goto LAB_415b4850;
    iVar1 = canConvert(aQStack_58,local_40 & 0x3fffffff);
    if (iVar1 != 0) {
      QVariant((QVariant *)local_38,aQStack_58);
      iVar1 = convert((QVariant *)local_38,local_40 & 0x3fffffff);
      if (iVar1 != 0) {
        operator=(aQStack_58,(QVariant *)local_38);
      }
      ~QVariant((QVariant *)local_38);
    }
    if (((local_50 ^ local_40) & 0x3fffffff) == 0) goto LAB_415b4850;
    toString();
    toString();
    iVar1 = QString::compare(aQStack_5c,local_38,0);
  }
  FUN_414d7bdc(local_38);
  FUN_414d7bdc(aQStack_5c);
LAB_415b487e:
  ~QVariant(aQStack_48);
  ~QVariant(aQStack_58);
  return iVar1;
}
