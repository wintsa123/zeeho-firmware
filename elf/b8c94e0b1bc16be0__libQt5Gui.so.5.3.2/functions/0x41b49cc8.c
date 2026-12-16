// 功能：实现 lengthValues：检查条件或比较数据并返回判断结果；调用 QCss::ValueExtractor::lengthValues、QVariant::toList、FUN_41b4caa6、FUN_41b4e42a、FUN_41b46a06，操作全局量 LAB_41b49d18、LAB_41b49d80，根据条件分支处理，包含循环遍历。
// 名称：lengthValues
// 地址：0x41b49cc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::lengthValues(QCss::Declaration const&, int*) */

void __thiscall
QCss::ValueExtractor::lengthValues(ValueExtractor *this,Declaration *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  QList *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 *local_54;
  QList aQStack_50 [16];
  undefined4 local_40 [6];
  undefined4 local_28;
  undefined4 local_24;

  if ((*(uint *)(*(int *)param_1 + 0x18) & 0x3fffffff) != 0) {
    pQVar3 = aQStack_50;
    iVar4 = 0;
    ::QVariant::toList();
    do {
      uVar1 = FUN_41b4caa6(pQVar3,iVar4);
      FUN_41b4e42a(local_40,uVar1);
      iVar2 = FUN_41b46a06(local_40,this + 4);
      param_2[iVar4] = iVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    goto LAB_41b49d18;
  }
  iVar4 = 0;
  while( true ) {
    iVar2 = *(int *)(*(int *)(*(int *)param_1 + 0xc) + 4);
    if (3 < iVar2) {
      iVar2 = 4;
    }
    if (iVar2 <= iVar4) break;
    FUN_41b4e4a0(*(int *)param_1 + 0xc,iVar4);
    lengthValue((Value *)&local_60);
    local_40[iVar4 * 2] = local_60;
    local_40[iVar4 * 2 + 1] = uStack_5c;
    iVar4 = iVar4 + 1;
  }
  if (iVar4 == 0) {
    local_28 = 0;
    local_40[4] = 0;
    local_40[0] = 0;
    local_40[2] = 0;
    local_40[1] = 0;
    local_40[3] = 0;
    local_40[5] = 0;
    local_24 = 0;
  }
  else {
    if (iVar4 == 1) {
      local_40[2] = local_40[0];
      local_40[3] = local_40[1];
      local_40[4] = local_40[0];
      local_40[5] = local_40[1];
    }
    else if (iVar4 == 2) {
      local_40[4] = local_40[0];
      local_40[5] = local_40[1];
    }
    else if (iVar4 != 3) goto LAB_41b49d80;
    local_28 = local_40[2];
    local_24 = local_40[3];
  }
LAB_41b49d80:
  piVar6 = param_2 + -1;
  pQVar3 = (QList *)&local_54;
  local_54 = &QListData::shared_null;
  puVar5 = local_40;
  do {
    iVar4 = FUN_41b4ccf0();
    ::QVariant::QVariant((QVariant *)aQStack_50,iVar4,puVar5,0);
    FUN_41b251be(pQVar3,(QVariant *)aQStack_50);
    ::QVariant::~QVariant((QVariant *)aQStack_50);
    iVar4 = FUN_41b46a06(puVar5,this + 4);
    piVar6 = piVar6 + 1;
    *piVar6 = iVar4;
    puVar5 = puVar5 + 2;
  } while (param_2 + 3 != piVar6);
  iVar4 = *(int *)param_1;
  ::QVariant::QVariant((QVariant *)aQStack_50,pQVar3);
  std::swap<QVariant::Private>((Private *)(iVar4 + 0x10),(Private *)aQStack_50);
  ::QVariant::~QVariant((QVariant *)aQStack_50);
LAB_41b49d18:
  FUN_41b24ebc(pQVar3);
  return;
}
