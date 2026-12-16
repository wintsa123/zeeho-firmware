// 功能：实现 toCurrencyString：处理相关业务逻辑；调用 QLocale::toCurrencyString、FUN_414ff458、QVariant::QVariant、FUN_414d5462、QVariant::~QVariant，操作全局量 UNK_415e74a0，根据条件分支处理，读写参数对象字段。
// 名称：toCurrencyString
// 地址：0x41500c18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toCurrencyString(unsigned long long, QString const&) const */

QString * QLocale::toCurrencyString(ulonglong param_1,QString *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  QString *pQVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 in_r3;
  code *pcVar8;
  int iVar9;
  undefined4 *in_stack_00000000;
  undefined1 auStack_64 [4];
  undefined1 *local_60 [4];
  undefined1 *local_50 [4];
  QVariant aQStack_40 [16];
  undefined4 local_30;

  puVar7 = (undefined4 *)(param_1 >> 0x20);
  pQVar4 = (QString *)param_1;
  iVar9 = *(int *)*puVar7;
  iVar5 = FUN_414ff458();
  if (iVar9 == iVar5) {
    ::QVariant::QVariant((QVariant *)local_50,CONCAT44(in_r3,param_2));
    ::QVariant::QVariant(aQStack_40,(QVariant *)local_50);
    local_30 = *in_stack_00000000;
    FUN_414d5462();
    ::QVariant::~QVariant((QVariant *)local_50);
    piVar6 = (int *)FUN_414fd468();
    pcVar8 = *(code **)(*piVar6 + 8);
    iVar5 = FUN_41502010();
    ::QVariant::QVariant((QVariant *)local_50,iVar5,aQStack_40,0);
    (*pcVar8)((QVariant *)local_60,piVar6,0x1d,(QVariant *)local_50);
    ::QVariant::~QVariant((QVariant *)local_50);
    iVar5 = ::QVariant::isNull((QVariant *)local_60);
    if (iVar5 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_60);
      FUN_41501ec8(aQStack_40);
      return pQVar4;
    }
    ::QVariant::~QVariant((QVariant *)local_60);
    FUN_41501ec8(aQStack_40);
  }
  bVar1 = *(byte *)(*(int *)*puVar7 + 0x82);
  uVar2 = *(undefined1 *)(*(int *)*puVar7 + 0x83);
  toString(CONCAT44(puVar7,auStack_64));
  if ((undefined1 *)*in_stack_00000000 == QArrayData::shared_null) {
    currencySymbol((QVariant *)local_60,puVar7,1);
  }
  else {
    local_60[0] = (undefined1 *)*in_stack_00000000;
    FUN_414d5462();
  }
  if (*(int *)(local_60[0] + 4) == 0) {
    currencySymbol(local_50,puVar7);
    puVar3 = local_50[0];
    local_50[0] = local_60[0];
    local_60[0] = puVar3;
    FUN_414d7bdc(local_50);
  }
  FUN_414fce48(aQStack_40,&UNK_415e74a0 + (uint)bVar1 * 2,uVar2);
  QString::arg(pQVar4,(QString *)aQStack_40);
  FUN_414d7bdc(aQStack_40);
  FUN_414d7bdc((QVariant *)local_60);
  FUN_414d7bdc(auStack_64);
  return pQVar4;
}
