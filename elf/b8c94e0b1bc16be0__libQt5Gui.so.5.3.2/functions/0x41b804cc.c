// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::hasAlphaChannel、FUN_41b8016e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b804cc
// 地址：0x41b804cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b804cc(int param_1,QImage *param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = *(int *)(param_2 + 0xc);
  if ((iVar4 == 0) || (iVar5 = *(int *)(iVar4 + 8), iVar5 == 0)) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(bool *)(param_1 + 0x74) = param_3 != 0x100;
  }
  else {
    iVar2 = *param_5;
    uVar6 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar4 + 0x1c);
    iVar1 = param_5[2];
    iVar3 = param_5[3];
    *(undefined4 *)(param_1 + 0x50) = uVar6;
    *(int *)(param_1 + 0x54) = iVar5;
    if ((iVar1 == iVar2 + -1) && (iVar3 == param_5[1] + -1)) {
      *(undefined4 *)(param_1 + 0x60) = uVar6;
      *(int *)(param_1 + 100) = iVar5;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 1;
      *(int *)(param_1 + 0x58) = *param_5;
      *(int *)(param_1 + 0x5c) = param_5[1];
      if (*(int *)(iVar4 + 4) < iVar1) {
        *(int *)(param_1 + 0x60) = *(int *)(iVar4 + 4);
      }
      else {
        *(int *)(param_1 + 0x60) = iVar1;
      }
      if (*(int *)(iVar4 + 8) < iVar3) {
        *(int *)(param_1 + 100) = *(int *)(iVar4 + 8);
      }
      else {
        *(int *)(param_1 + 100) = iVar3;
      }
    }
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar4 + 0x24);
    iVar5 = *(int *)(iVar4 + 0x20);
    *(int *)(param_1 + 0x6c) = iVar5;
    if (iVar5 < 4) {
      iVar5 = 0;
      if (*(int *)(*(int *)(iVar4 + 0x18) + 4) != 0) {
        iVar5 = iVar4 + 0x18;
      }
    }
    else {
      iVar5 = 0;
    }
    *(int *)(param_1 + 0x70) = iVar5;
    iVar4 = QImage::hasAlphaChannel(param_2);
    if ((iVar4 == 0) && (iVar4 = 0, param_3 != 0x100)) {
      iVar4 = 1;
    }
    *(char *)(param_1 + 0x74) = (char)iVar4;
  }
  *(undefined4 *)(param_1 + 0x78) = param_4;
  *(int *)(param_1 + 0x7c) = param_3;
  FUN_41b8016e(param_1);
  return;
}
