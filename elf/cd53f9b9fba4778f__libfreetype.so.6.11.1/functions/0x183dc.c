// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000508a0、DAT_000508f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000183dc
// 地址：0x183dc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000183dc(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  iVar1 = *param_1;
  iVar7 = *param_2;
  if (param_3 < -0x2d0000) {
    do {
      iVar2 = iVar7;
      param_3 = param_3 + 0x5a0000;
      iVar7 = -iVar1;
      iVar1 = iVar2;
    } while (param_3 < -0x2d0000);
  }
  else {
    for (; iVar2 = iVar1, 0x2d0000 < param_3; param_3 = param_3 + -0x5a0000) {
      iVar1 = -iVar7;
      iVar7 = iVar2;
    }
  }
  uVar3 = 1;
  iVar4 = 1;
  iVar1 = 0x1a90a7;
  piVar8 = &DAT_000508a0;
  while( true ) {
    iVar5 = iVar7 + iVar4;
    iVar6 = iVar4 + iVar2;
    iVar4 = iVar4 << 1;
    iVar6 = iVar6 >> (uVar3 & 0xff);
    iVar5 = iVar5 >> (uVar3 & 0xff);
    if (param_3 < 0) {
      iVar6 = -iVar6;
    }
    else {
      iVar1 = -iVar1;
      iVar5 = -iVar5;
    }
    iVar7 = iVar7 + iVar6;
    param_3 = param_3 + iVar1;
    iVar2 = iVar2 + iVar5;
    uVar3 = uVar3 + 1;
    if (piVar8 == (int *)&DAT_000508f4) break;
    iVar1 = *piVar8;
    piVar8 = piVar8 + 1;
  }
  *param_1 = iVar2;
  *param_2 = iVar7;
  return;
}
