// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf、FUN_41566b70、FUN_41563dca、QString::lastIndexOf、FUN_41563cf0，操作全局量 LAB_41567058、LAB_4156703e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41566fd8
// 地址：0x41566fd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41566fd8(uint param_1,QString *param_2,uint param_3,uint param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r2;
  uint uVar6;
  QString *pQVar7;
  uint uVar8;

  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xe1 | 8;
  if (param_3 == param_4) goto LAB_41567058;
  uVar4 = param_1;
  pQVar7 = param_2;
  uVar8 = param_3;
  uVar3 = QString::indexOf(param_2,0x40,param_3,1,param_1,param_2,param_3);
  if (uVar3 < param_4) {
    FUN_41566b70(param_1,param_2,param_3,uVar3);
    if ((param_5 == 1) &&
       (uVar4 = uVar3, iVar5 = FUN_41563dca(param_1,6,param_2,param_3,uVar3), iVar5 == 0))
    goto LAB_41567058;
    param_3 = uVar3 + 1;
  }
  uVar6 = param_4 - 1;
  uVar3 = QString::lastIndexOf(param_2,0x3a,uVar6,1);
  if ((int)uVar3 < (int)param_3) {
    uVar3 = 0xffffffff;
LAB_4156703e:
    if (uVar6 == uVar3) {
LAB_415670da:
      FUN_41563cf0(param_1 + 0x24,0x1001,param_2,uVar3 + 1);
    }
    else {
LAB_41567156:
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
  else {
    if (param_4 <= uVar3) goto LAB_4156703e;
    sVar1 = FUN_41563d30(*(undefined4 *)param_2,param_3);
    if ((sVar1 == 0x5b) &&
       (uVar4 = QString::indexOf(param_2,0x5d,param_3,1,uVar4,pQVar7,uVar8), uVar3 < uVar4)) {
      if (uVar6 == 0xffffffff) {
        uVar3 = 0xffffffff;
        goto LAB_415670da;
      }
      uVar3 = 0xffffffff;
      goto LAB_41567156;
    }
    if (uVar6 == uVar3) goto LAB_415670da;
    uVar4 = 0;
    iVar5 = uVar3 + 1;
    while (iVar5 < (int)param_4) {
      uVar2 = FUN_41563d30(*(undefined4 *)param_2);
      if (9 < (uVar2 - 0x30 & 0xffff)) {
        uVar4 = 0xffffffff;
        break;
      }
      uVar4 = extraout_r2 * 10 + (uVar2 - 0x30);
      iVar5 = extraout_r1 + 1;
    }
    if (uVar4 == (uVar4 & 0xffff)) {
      *(uint *)(param_1 + 4) = uVar4;
    }
    else {
      FUN_41563cf0(param_1 + 0x24,0x1000,param_2,uVar3 + 1);
      if (param_5 == 1) goto LAB_41567058;
    }
  }
  if (param_4 <= uVar3) {
    uVar3 = param_4;
  }
  FUN_41566cd0(param_1,param_2,param_3,uVar3,param_5);
  if (param_5 != 1) {
    return;
  }
  iVar5 = FUN_41563dca(param_1,8,param_2,param_3,uVar3);
  if (iVar5 != 0) {
    return;
  }
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xe1;
LAB_41567058:
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xe9;
  QString::clear();
  QString::clear();
  QString::clear();
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}
