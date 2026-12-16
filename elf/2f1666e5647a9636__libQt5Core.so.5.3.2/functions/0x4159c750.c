// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159c730，操作全局量 LAB_4159c7b8、LAB_4159c766，根据条件分支处理，包含循环遍历。
// 名称：FUN_4159c750
// 地址：0x4159c750
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159c750(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *extraout_r2;
  byte *extraout_r2_00;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined8 uVar5;

  do {
    pbVar2 = param_1;
    bVar4 = *pbVar2;
    if (bVar4 == 0) goto LAB_4159c7b8;
    param_1 = pbVar2 + 1;
  } while ((bVar4 == 0x20) || (bVar4 == 9));
  bVar4 = 0;
LAB_4159c766:
  do {
    if (*pbVar2 == 0) {
LAB_4159c7b8:
      *param_2 = 0;
      return;
    }
    while( true ) {
      bVar1 = *pbVar2;
      if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) break;
      *param_2 = bVar1;
      param_2 = param_2 + 1;
      pbVar2 = pbVar2 + 1;
      bVar4 = bVar1;
    }
    do {
      bVar1 = *pbVar2;
      pbVar3 = pbVar2 + 1;
      if (bVar1 == 0) goto LAB_4159c766;
      pbVar2 = pbVar3;
    } while ((bVar1 == 0x20) || (bVar1 == 9));
    uVar5 = FUN_4159c730(bVar1);
    pbVar3 = (byte *)((ulonglong)uVar5 >> 0x20);
    pbVar2 = extraout_r2;
    if ((((int)uVar5 != 0) &&
        (uVar5 = FUN_4159c730(bVar4), pbVar3 = (byte *)((ulonglong)uVar5 >> 0x20),
        pbVar2 = extraout_r2_00, (int)uVar5 != 0)) ||
       ((param_2 = pbVar3, bVar1 == 0x3a && (bVar4 == 0x3c)))) {
      bVar4 = 0x20;
      param_2 = pbVar3 + 1;
      *pbVar3 = 0x20;
    }
  } while( true );
}
