// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006056a、FUN_00059d38，操作全局量 LAB_0006067e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00060626
// 地址：0x60626
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00060626(int *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  while( true ) {
    cVar1 = *(char *)*param_1;
    if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
    *param_1 = (int)((char *)*param_1 + 1);
  }
  while( true ) {
    pbVar4 = (byte *)*param_1;
    bVar2 = *pbVar4;
    if ((bVar2 & 0xfd) != 0x3c) {
      return;
    }
    pbVar5 = pbVar4 + 1;
    bVar3 = *pbVar5;
    uVar7 = *(undefined4 *)(param_1[8] + 0xc);
    *param_1 = (int)pbVar5;
    if (bVar3 != 0x3d) break;
    uVar6 = 0;
    if (pbVar4[1] == 0) goto LAB_0006067e;
    do {
      *param_1 = (int)(pbVar5 + 1);
LAB_0006067e:
      pbVar5 = (byte *)*param_1;
      bVar3 = *pbVar5;
    } while (((bVar3 == 0x20) || ((byte)(bVar3 - 9) < 2)) || (bVar3 == 0xd));
    FUN_0006056a(param_1);
    if (param_1[2] != 0) {
      return;
    }
    FUN_00059d38(param_1[8],uVar7,*(undefined4 *)(param_1[8] + 0xc),4,bVar2 == 0x3c,uVar6,0,0,0);
    while( true ) {
      cVar1 = *(char *)*param_1;
      if (((cVar1 != ' ') && (1 < (byte)(cVar1 - 9U))) && (cVar1 != '\r')) break;
      *param_1 = (int)((char *)*param_1 + 1);
    }
  }
  uVar6 = 1;
  goto LAB_0006067e;
}
