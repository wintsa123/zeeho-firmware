// 功能：实现 monthName：处理相关业务逻辑；调用 QLocale::monthName、FUN_414ff458、FUN_414fd468、QVariant::QVariant、QVariant::~QVariant，操作全局量 LAB_414ff8c4、UNK_415fb11e，根据条件分支处理，读写参数对象字段。
// 名称：monthName
// 地址：0x414ff8a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::monthName(int, QLocale::FormatType) const */

undefined4 * QLocale::monthName(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  if (param_3 - 1U < 0xc) {
    iVar7 = *(int *)*param_2;
    iVar1 = FUN_414ff458();
    if (iVar7 == iVar1) {
      piVar2 = (int *)FUN_414fd468();
      if (param_4 == 0) {
        uVar5 = 0xc;
      }
      else {
        uVar5 = 0xd;
      }
      pcVar6 = *(code **)(*piVar2 + 8);
      ::QVariant::QVariant(aQStack_38,param_3);
      (*pcVar6)(aQStack_48,piVar2,uVar5,aQStack_38);
      ::QVariant::~QVariant(aQStack_38);
      iVar1 = ::QVariant::isNull(aQStack_48);
      if (iVar1 == 0) {
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_48);
        return param_1;
      }
      ::QVariant::~QVariant(aQStack_48);
    }
    if (param_4 == 1) {
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x4a);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x4c);
    }
    else if (param_4 == 2) {
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x52);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x54);
    }
    else {
      if (param_4 != 0) goto LAB_414ff8c4;
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x4e);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x50);
    }
    FUN_414fce6c(param_1,&UNK_415fb11e + uVar3 * 2,uVar4,param_3 - 1U);
  }
  else {
LAB_414ff8c4:
    *param_1 = QArrayData::shared_null;
  }
  return param_1;
}
