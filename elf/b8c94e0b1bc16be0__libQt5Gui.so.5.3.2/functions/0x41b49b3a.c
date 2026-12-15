// 功能：实现 sizeValue：检查条件或比较数据并返回判断结果；调用 QCss::ValueExtractor::sizeValue、lengthValue、FUN_41b4ccf0、QVariant::QVariant、FUN_41b251be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeValue
// 地址：0x41b49b3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::sizeValue(QCss::Declaration const&) */

Declaration * QCss::ValueExtractor::sizeValue(Declaration *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QList *pQVar3;
  int iVar4;
  int in_r1;
  int *in_r2;
  Value *pVVar5;
  int iVar6;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 *local_5c;
  QVariant aQStack_58 [16];
  QVariant aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar6 = in_r1 + 4;
  pVVar5 = (Value *)&local_38;
  if ((*(uint *)(*in_r2 + 0x18) & 0x3fffffff) == 0) {
    local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    if (0 < *(int *)(*(int *)(*in_r2 + 0xc) + 4)) {
      lengthValue((Value *)&local_68);
      local_38 = local_68;
      uStack_34 = uStack_64;
    }
    if (1 < *(int *)(*(int *)(*in_r2 + 0xc) + 4)) {
      pVVar5 = (Value *)&local_68;
      lengthValue(pVVar5);
    }
    local_30 = *(undefined4 *)pVVar5;
    uStack_2c = *(undefined4 *)(pVVar5 + 4);
    pQVar3 = (QList *)&local_5c;
    local_5c = &QListData::shared_null;
    iVar4 = FUN_41b4ccf0();
    ::QVariant::QVariant(aQStack_58,iVar4,&local_38,0);
    FUN_41b251be(pQVar3,aQStack_58);
    iVar4 = FUN_41b4ccf0();
    ::QVariant::QVariant(aQStack_48,iVar4,&local_30,0);
    FUN_41b251be(pQVar3,aQStack_48);
    ::QVariant::~QVariant(aQStack_48);
    ::QVariant::~QVariant(aQStack_58);
    iVar4 = *in_r2;
    ::QVariant::QVariant(aQStack_48,pQVar3);
    std::swap<QVariant::Private>((Private *)(iVar4 + 0x10),(Private *)aQStack_48);
    ::QVariant::~QVariant(aQStack_48);
    uVar1 = FUN_41b46a06(&local_38,iVar6);
    uVar2 = FUN_41b46a06(&local_30,iVar6);
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  else {
    ::QVariant::toList();
    uVar1 = FUN_41b4caa6(aQStack_58,0);
    FUN_41b4e42a(aQStack_48,uVar1);
    uVar1 = FUN_41b46a06(aQStack_48,iVar6);
    uVar2 = FUN_41b4caa6(aQStack_58,1);
    FUN_41b4e42a(pVVar5,uVar2);
    uVar2 = FUN_41b46a06(pVVar5,iVar6);
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 4) = uVar2;
    pQVar3 = (QList *)aQStack_58;
  }
  FUN_41b24ebc(pQVar3);
  return param_1;
}
