// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009d4c6，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0009d4a6
// 地址：0x9d4a6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009d4a6(byte *param_1)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;

  do {
    do {
      pbVar5 = param_1;
      uVar3 = (uint)*pbVar5;
      param_1 = pbVar5 + 1;
    } while (uVar3 == 0x20);
  } while (uVar3 - 9 < 5);
  if (uVar3 == 0x2b) {
    bVar7 = false;
  }
  else {
    if (uVar3 != 0x2d) {
      bVar7 = false;
      goto LAB_0009d4c6;
    }
    bVar7 = true;
  }
  pbVar5 = pbVar5 + 1;
LAB_0009d4c6:
  pbVar5 = pbVar5 + -1;
  uVar3 = 0;
  iVar2 = 0;
  while( true ) {
    pbVar5 = pbVar5 + 1;
    uVar4 = *pbVar5 - 0x30;
    if (9 < uVar4) break;
    uVar1 = (ulonglong)uVar3;
    uVar6 = (uint)(uVar1 * 10);
    uVar3 = uVar6 - uVar4;
    iVar2 = ((iVar2 * 10 + (int)(uVar1 * 10 >> 0x20)) - ((int)uVar4 >> 0x1f)) -
            (uint)(uVar6 < uVar4);
  }
  if (!bVar7) {
    bVar7 = uVar3 != 0;
    uVar3 = -uVar3;
    iVar2 = -iVar2 - (uint)bVar7;
  }
  return CONCAT44(iVar2,uVar3);
}
