// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ae7e、QColor::alpha、QColor::red、QColor::green、QColor::blue，使用字符串 "QDirectFBBlitter::alphaFillRect()"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a622
// 地址：0x1a622
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001a622(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  FUN_0001ae7e(&local_38);
  iVar8 = (local_30 - local_38) + 1;
  if (iVar8 < 1) {
    return;
  }
  iVar9 = (local_2c - iStack_34) + 1;
  if (iVar9 < 1) {
    return;
  }
  if ((param_4 == 3) || (iVar5 = QColor::alpha(), iVar5 == 0xff)) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar6 = 0;
    }
    else {
      uVar6 = 4;
    }
    (**(code **)(*(int *)(param_1 + 8) + 0xa4))(*(int *)(param_1 + 8),uVar6);
    iVar5 = *(int *)(param_1 + 8);
    param_4 = 2;
    pcVar7 = *(code **)(iVar5 + 0x78);
  }
  else if (param_4 == 0) {
    iVar5 = QColor::alpha();
    if (iVar5 == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar6 = 1;
    }
    else {
      uVar6 = 5;
    }
    (**(code **)(*(int *)(param_1 + 8) + 0xa4))(*(int *)(param_1 + 8),uVar6);
    iVar5 = *(int *)(param_1 + 8);
    param_4 = 3;
    pcVar7 = *(code **)(iVar5 + 0x78);
  }
  else {
    iVar5 = QColor::alpha();
    if ((iVar5 == 0) && (param_4 != 2)) {
      return;
    }
    if (*(char *)(param_1 + 0x1c) == '\0') {
      uVar6 = 1;
    }
    else {
      uVar6 = 5;
    }
    (**(code **)(*(int *)(param_1 + 8) + 0xa4))(*(int *)(param_1 + 8),uVar6);
    iVar5 = *(int *)(param_1 + 8);
    pcVar7 = *(code **)(iVar5 + 0x78);
    if (param_4 == 2) {
      param_4 = 1;
    }
    else if (param_4 == 1) {
      param_4 = 4;
    }
    else if ((((param_4 != 5) && (param_4 != 6)) && (param_4 != 7)) &&
            (((param_4 != 8 && (param_4 != 9)) && (param_4 != 10)))) {
      if (param_4 == 0xc) {
        param_4 = 0xb;
      }
      else if (param_4 == 0xb) {
        param_4 = 0xc;
      }
      else if (param_4 == 4) {
        param_4 = 0xd;
      }
      else {
        param_4 = 0;
      }
    }
  }
  (*pcVar7)(iVar5,param_4);
  iVar5 = *(int *)(param_1 + 8);
  pcVar7 = *(code **)(iVar5 + 0x68);
  uVar1 = QColor::red();
  uVar2 = QColor::green();
  uVar3 = QColor::blue();
  uVar4 = QColor::alpha();
  (*pcVar7)(iVar5,uVar1,uVar2,uVar3,uVar4);
  iVar8 = (**(code **)(*(int *)(param_1 + 8) + 0xa8))
                    (*(int *)(param_1 + 8),local_38,iStack_34,iVar8,iVar9);
  if (iVar8 == 0) {
    return;
  }
  DirectFBError("QDirectFBBlitter::alphaFillRect()",iVar8);
  return;
}
