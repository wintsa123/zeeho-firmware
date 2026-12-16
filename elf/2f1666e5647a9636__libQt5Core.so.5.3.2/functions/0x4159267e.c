// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QByteArray::toInt、QByteArray::toDouble、FUN_41592e60、FUN_414d7bbc，操作全局量 LAB_4159271a、LAB_4159279c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4159267e
// 地址：0x4159267e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_4159267e(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 extraout_s1;
  bool local_2d;
  QByteArray aQStack_2c [8];

  *param_2 = *param_2 & 0xfffffff8 | 2;
  pbVar3 = *(byte **)(param_1 + 4);
  pbVar5 = *(byte **)(param_1 + 8);
  if ((pbVar3 < pbVar5) && (*pbVar3 == 0x2d)) {
    *(byte **)(param_1 + 4) = pbVar3 + 1;
  }
  pbVar4 = *(byte **)(param_1 + 4);
  if ((pbVar4 < pbVar5) && (*pbVar4 == 0x30)) {
    *(byte **)(param_1 + 4) = pbVar4 + 1;
  }
  else {
    while ((pbVar4 = *(byte **)(param_1 + 4), pbVar4 < pbVar5 && (*pbVar4 - 0x30 < 10))) {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
    }
  }
  pbVar4 = *(byte **)(param_1 + 4);
  if ((pbVar4 < pbVar5) && (*pbVar4 == 0x2e)) {
    do {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      pbVar4 = *(byte **)(param_1 + 4);
      if (pbVar5 <= pbVar4) break;
    } while (*pbVar4 - 0x30 < 10);
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  pbVar4 = *(byte **)(param_1 + 4);
  if ((pbVar4 < pbVar5) && ((*pbVar4 & 0xdf) == 0x45)) {
    *(byte **)(param_1 + 4) = pbVar4 + 1;
    if (pbVar5 <= pbVar4 + 1) goto LAB_4159271a;
    if ((pbVar4[1] != 0x2d) && (pbVar4[1] != 0x2b)) goto LAB_4159271a;
    pbVar4 = pbVar4 + 2;
    while( true ) {
      *(byte **)(param_1 + 4) = pbVar4;
LAB_4159271a:
      pbVar4 = *(byte **)(param_1 + 4);
      if ((pbVar5 <= pbVar4) || (9 < *pbVar4 - 0x30)) break;
      pbVar4 = pbVar4 + 1;
    }
    bVar1 = false;
  }
  if (pbVar5 <= *(byte **)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 0x1c) = 6;
    return '\0';
  }
  QByteArray::QByteArray(aQStack_2c,(char *)pbVar3,(int)*(byte **)(param_1 + 4) - (int)pbVar3);
  if (((bVar1) && (iVar2 = QByteArray::toInt(aQStack_2c,&local_2d,10), local_2d != false)) &&
     (iVar2 + 0x1ffffffU < 0x3ffffff)) {
    uVar6 = *param_2 & 0x1f | iVar2 << 5 | 8;
  }
  else {
    uVar8 = QByteArray::toDouble(aQStack_2c,&local_2d);
    if (local_2d == false) {
      *(undefined4 *)(param_1 + 0x1c) = 7;
      cVar7 = local_2d;
      goto LAB_4159279c;
    }
    iVar2 = FUN_41592e60(param_1,8);
    *(ulonglong *)(*(int *)(param_1 + 0xc) + iVar2) = CONCAT44(extraout_s1,uVar8);
    if (0x7fffffe < *(int *)(param_1 + 0x14) - param_3) {
      cVar7 = '\0';
      *(undefined4 *)(param_1 + 0x1c) = 0xd;
      goto LAB_4159279c;
    }
    uVar6 = *param_2 & 0x17 | (iVar2 - param_3) * 0x20;
  }
  *param_2 = uVar6;
  cVar7 = local_2d;
LAB_4159279c:
  FUN_414d7bbc(aQStack_2c);
  return cVar7;
}
