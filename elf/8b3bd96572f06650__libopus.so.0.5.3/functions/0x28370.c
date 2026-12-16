// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0x5ee2、0x10000。
// 名称：FUN_00028370
// 地址：0x28370
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00028370(short *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  short *psVar8;
  int iVar9;
  int iVar10;

  if (0 < param_5 >> 1) {
    iVar9 = *param_2;
    psVar8 = param_1 + (param_5 >> 1) * 2;
    iVar5 = param_2[1];
    puVar6 = (undefined2 *)(param_3 + -2);
    puVar7 = (undefined2 *)(param_4 + -2);
    do {
      iVar1 = *param_1 * 0x400 - iVar9;
      iVar2 = (int)((uint6)((int6)iVar1 * -0x5ee2 + (int6)iVar1 * 0x10000) >> 0x10);
      iVar1 = (int)((ulonglong)((longlong)(param_1[1] * 0x400 - iVar5) * 0x2a24) >> 0x10);
      iVar10 = iVar9 + iVar2;
      iVar4 = iVar5 + iVar1;
      iVar9 = *param_1 * 0x400 + iVar2;
      iVar5 = param_1[1] * 0x400 + iVar1;
      iVar2 = (iVar10 + iVar4 >> 10) + 1;
      iVar1 = iVar2 >> 1;
      if (iVar2 < 0x10000) {
        if (iVar1 < -0x8000) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = (undefined2)iVar1;
        }
      }
      else {
        uVar3 = 0x7fff;
      }
      puVar6 = puVar6 + 1;
      *puVar6 = uVar3;
      iVar2 = (iVar4 - iVar10 >> 10) + 1;
      iVar1 = iVar2 >> 1;
      if (iVar2 < 0x10000) {
        if (iVar1 < -0x8000) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = (undefined2)iVar1;
        }
      }
      else {
        uVar3 = 0x7fff;
      }
      param_1 = param_1 + 2;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar3;
    } while (psVar8 != param_1);
    *param_2 = iVar9;
    param_2[1] = iVar5;
  }
  return;
}
