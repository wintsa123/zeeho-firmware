// 功能：实现 toCurrencyString：处理相关业务逻辑；调用 QLocale::toCurrencyString、FUN_414ff458、QVariant::QVariant、FUN_414d5462、QVariant::~QVariant，操作全局量 UNK_415e74a0，根据条件分支处理，读写参数对象字段。
// 名称：toCurrencyString
// 地址：0x41500a7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toCurrencyString(long long, QString const&) const */

QString * QLocale::toCurrencyString(longlong param_1,QString *param_2)

{
  undefined1 *puVar1;
  QString *pQVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_r3;
  int iVar6;
  uint uVar7;
  char cVar8;
  code *pcVar9;
  undefined4 *in_stack_00000000;
  undefined1 auStack_64 [4];
  undefined1 *local_60 [4];
  undefined1 *local_50 [4];
  QVariant aQStack_40 [16];
  undefined4 local_30;

  puVar5 = (undefined4 *)((ulonglong)param_1 >> 0x20);
  pQVar2 = (QString *)param_1;
  iVar6 = *(int *)*puVar5;
  iVar3 = FUN_414ff458();
  if (iVar6 == iVar3) {
    ::QVariant::QVariant((QVariant *)local_50,CONCAT44(in_r3,param_2));
    ::QVariant::QVariant(aQStack_40,(QVariant *)local_50);
    local_30 = *in_stack_00000000;
    FUN_414d5462();
    ::QVariant::~QVariant((QVariant *)local_50);
    piVar4 = (int *)FUN_414fd468();
    pcVar9 = *(code **)(*piVar4 + 8);
    iVar3 = FUN_41502010();
    ::QVariant::QVariant((QVariant *)local_50,iVar3,aQStack_40,0);
    (*pcVar9)((QVariant *)local_60,piVar4,0x1d,(QVariant *)local_50);
    ::QVariant::~QVariant((QVariant *)local_50);
    iVar3 = ::QVariant::isNull((QVariant *)local_60);
    if (iVar3 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_60);
      FUN_41501ec8(aQStack_40);
      return pQVar2;
    }
    ::QVariant::~QVariant((QVariant *)local_60);
    FUN_41501ec8(aQStack_40);
  }
  iVar3 = *(int *)*puVar5;
  uVar7 = (uint)*(byte *)(iVar3 + 0x82);
  cVar8 = *(char *)(iVar3 + 0x83);
  if ((*(char *)(iVar3 + 0x85) != '\0') && (in_r3 < 0)) {
    uVar7 = (uint)*(byte *)(iVar3 + 0x84);
    param_2 = (QString *)-(int)param_2;
    cVar8 = *(char *)(iVar3 + 0x85);
  }
  toString(CONCAT44(puVar5,auStack_64));
  if ((undefined1 *)*in_stack_00000000 == QArrayData::shared_null) {
    currencySymbol((QVariant *)local_60,puVar5,1,QArrayData::shared_null,param_2);
  }
  else {
    local_60[0] = (undefined1 *)*in_stack_00000000;
    FUN_414d5462();
  }
  if (*(int *)(local_60[0] + 4) == 0) {
    currencySymbol(local_50,puVar5,0,local_60[0],param_2);
    puVar1 = local_50[0];
    local_50[0] = local_60[0];
    local_60[0] = puVar1;
    FUN_414d7bdc(local_50);
  }
  FUN_414fce48(aQStack_40,&UNK_415e74a0 + uVar7 * 2,cVar8);
  QString::arg(pQVar2,(QString *)aQStack_40);
  FUN_414d7bdc(aQStack_40);
  FUN_414d7bdc((QVariant *)local_60);
  FUN_414d7bdc(auStack_64);
  return pQVar2;
}
