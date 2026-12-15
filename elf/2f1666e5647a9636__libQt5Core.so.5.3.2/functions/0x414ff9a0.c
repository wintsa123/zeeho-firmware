// 功能：实现 standaloneMonthName：处理相关业务逻辑；调用 QLocale::standaloneMonthName、FUN_414ff458、FUN_414fd468、QVariant::QVariant、QVariant::~QVariant，操作全局量 LAB_414ff9bc、UNK_415fb11e，根据条件分支处理，读写参数对象字段。
// 名称：standaloneMonthName
// 地址：0x414ff9a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::standaloneMonthName(int, QLocale::FormatType) const */

int * QLocale::standaloneMonthName(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  QVariant aQStack_48 [16];
  undefined1 *local_38 [5];

  if (param_3 - 1U < 0xc) {
    iVar7 = *(int *)*param_2;
    iVar1 = FUN_414ff458();
    if (iVar7 == iVar1) {
      piVar2 = (int *)FUN_414fd468();
      if (param_4 == 0) {
        uVar5 = 0x26;
      }
      else {
        uVar5 = 0x27;
      }
      pcVar6 = *(code **)(*piVar2 + 8);
      ::QVariant::QVariant((QVariant *)local_38,param_3);
      (*pcVar6)(aQStack_48,piVar2,uVar5,(QVariant *)local_38);
      ::QVariant::~QVariant((QVariant *)local_38);
      iVar1 = ::QVariant::isNull(aQStack_48);
      if (iVar1 == 0) {
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_48);
        return param_1;
      }
      ::QVariant::~QVariant(aQStack_48);
    }
    if (param_4 == 1) {
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x3e);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x40);
    }
    else if (param_4 == 2) {
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x46);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x48);
    }
    else {
      if (param_4 != 0) goto LAB_414ff9bc;
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x42);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x44);
    }
    FUN_414fce6c(local_38,&UNK_415fb11e + uVar3 * 2,uVar4,param_3 - 1U);
    if (*(int *)(local_38[0] + 4) == 0) {
      monthName(param_1,param_2,param_3,param_4);
    }
    else {
      *param_1 = (int)local_38[0];
      local_38[0] = QArrayData::shared_null;
    }
    FUN_414d7bdc(local_38);
  }
  else {
LAB_414ff9bc:
    *param_1 = (int)QArrayData::shared_null;
  }
  return param_1;
}
