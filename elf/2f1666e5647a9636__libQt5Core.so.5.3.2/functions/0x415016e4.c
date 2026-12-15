// 功能：实现 quoteString：处理相关业务逻辑；调用 QLocale::quoteString、FUN_414ff458、FUN_414fd468、FUN_41501ef8、QVariant::QVariant，根据条件分支处理，返回处理结果。
// 名称：quoteString
// 地址：0x415016e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::quoteString(QStringRef const&, QLocale::QuotationStyle) const */

undefined4 QLocale::quoteString(undefined4 param_1,undefined4 *param_2,void *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined2 local_5c [2];
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined2 *local_48;
  void *pvStack_44;
  undefined2 **local_38;
  Private *pPStack_34;

  iVar5 = *(int *)*param_2;
  iVar2 = FUN_414ff458();
  if (iVar5 == iVar2) {
    local_50 = 0x80000000;
    local_58[0] = 0;
    if (param_4 == 1) {
      piVar3 = (int *)FUN_414fd468();
      pcVar4 = *(code **)(*piVar3 + 8);
      iVar2 = FUN_41501ef8();
      ::QVariant::QVariant((QVariant *)&local_38,iVar2,param_3,0);
      (*pcVar4)((Private *)&local_48,piVar3,0x20,(QVariant *)&local_38);
      std::swap<QVariant::Private>((Private *)local_58,(Private *)&local_48);
      ::QVariant::~QVariant((QVariant *)&local_48);
      ::QVariant::~QVariant((QVariant *)&local_38);
    }
    iVar2 = ::QVariant::isNull((QVariant *)local_58);
    if ((iVar2 != 0) || (param_4 == 0)) {
      piVar3 = (int *)FUN_414fd468();
      pcVar4 = *(code **)(*piVar3 + 8);
      iVar2 = FUN_41501ef8();
      ::QVariant::QVariant((QVariant *)&local_48,iVar2,param_3,0);
      (*pcVar4)((Private *)&local_38,piVar3,0x1f,(QVariant *)&local_48);
      std::swap<QVariant::Private>((Private *)local_58,(Private *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_38);
      ::QVariant::~QVariant((QVariant *)&local_48);
    }
    iVar2 = ::QVariant::isNull((QVariant *)local_58);
    if (iVar2 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_58);
      return param_1;
    }
    ::QVariant::~QVariant((QVariant *)local_58);
  }
  local_38 = &local_48;
  local_48 = local_5c;
  iVar2 = *(int *)*param_2;
  if (param_4 == 0) {
    local_5c[0] = *(undefined2 *)(iVar2 + 0x16);
    uVar1 = *(undefined2 *)(iVar2 + 0x18);
  }
  else {
    local_5c[0] = *(undefined2 *)(iVar2 + 0x1a);
    uVar1 = *(undefined2 *)(iVar2 + 0x1c);
  }
  local_58[0] = CONCAT22(local_58[0]._2_2_,uVar1);
  pvStack_44 = param_3;
  pPStack_34 = (Private *)local_58;
  FUN_41502162(param_1,&local_38);
  return param_1;
}
