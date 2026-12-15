// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::mid、QByteArray::toInt、FUN_41adc2cc，操作全局量 LAB_41adf870、LAB_41adf886，根据条件分支处理，包含循环遍历。
// 名称：FUN_41adf7dc
// 地址：0x41adf7dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41adf7dc(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;

  iVar4 = 4;
  iVar2 = 0;
  param_1[2] = -1;
  param_1[3] = -1;
  *param_1 = 0;
  param_1[1] = -1;
  param_1[4] = -1;
  uStack_30 = param_1;
  piStack_2c = param_2;
  uStack_28 = param_3;
  do {
    iVar1 = *param_2;
    if (*(int *)(iVar1 + 4) <= iVar2) {
      return param_1;
    }
    uVar3 = (uint)*(byte *)(iVar1 + iVar2 + *(int *)(iVar1 + 0xc));
    if (((uVar3 == 0x2b) || (uVar3 == 0x2d)) || (uVar3 == 0x78)) {
      iVar2 = iVar2 + 1;
    }
    else {
      if (9 < uVar3 - 0x30) {
        return param_1;
      }
      uVar3 = 0x78;
    }
    while ((iVar2 < *(int *)(iVar1 + 4) &&
           (*(byte *)(iVar1 + *(int *)(iVar1 + 0xc) + iVar2) - 0x30 < 10))) {
      iVar2 = iVar2 + 1;
    }
    QByteArray::mid((int)&piStack_2c,(int)param_2);
    iVar1 = QByteArray::toInt((bool *)&piStack_2c,(int)&uStack_30 + 3);
    FUN_41adc2cc(&piStack_2c);
    if (uStack_30._3_1_ == '\0') {
      return param_1;
    }
    if (iVar1 < 0) {
      return param_1;
    }
    if (uVar3 == 0x2d) {
LAB_41adf870:
      if (param_1[1] < 0) {
        param_1[1] = iVar1;
        if (uVar3 == 0x2d) {
          iVar1 = 1;
          goto LAB_41adf886;
        }
      }
      else {
        param_1[2] = iVar1;
        if (uVar3 == 0x2d) {
          if (*param_1 == 1) {
            iVar1 = 3;
          }
          else {
            iVar1 = 2;
          }
LAB_41adf886:
          *param_1 = iVar1;
        }
      }
    }
    else if (uVar3 == 0x78) {
      if (param_1[3] < 0) {
        param_1[3] = iVar1;
      }
      else {
        param_1[4] = iVar1;
      }
    }
    else if (uVar3 == 0x2b) goto LAB_41adf870;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return param_1;
    }
  } while( true );
}
