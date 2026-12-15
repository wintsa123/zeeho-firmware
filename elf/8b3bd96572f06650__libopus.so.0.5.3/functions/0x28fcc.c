// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028fcc
// 地址：0x28fcc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00028fcc(undefined2 *param_1,short *param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  short *psVar5;

  iVar3 = (int)*param_2;
  iVar2 = param_2[1] - iVar3;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  iVar2 = FUN_00036c28(0x20000,iVar2);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iVar3 = FUN_00036c28(0x20000,iVar3);
  iVar3 = iVar3 + iVar2;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  *param_1 = (short)iVar3;
  if (2 < param_3) {
    puVar4 = param_1;
    psVar5 = param_2;
    do {
      iVar3 = (int)psVar5[2] - (int)psVar5[1];
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      iVar3 = FUN_00036c28(0x20000,iVar3);
      iVar2 = iVar3 + iVar2;
      if (0x7ffe < iVar2) {
        iVar2 = 0x7fff;
      }
      puVar4[1] = (short)iVar2;
      psVar1 = psVar5 + 3;
      psVar5 = psVar5 + 2;
      iVar2 = (int)*psVar1 - (int)*psVar5;
      if (iVar2 < 1) {
        iVar2 = 1;
      }
      iVar2 = FUN_00036c28(0x20000,iVar2);
      iVar3 = iVar3 + iVar2;
      if (0x7ffe < iVar3) {
        iVar3 = 0x7fff;
      }
      puVar4 = puVar4 + 2;
      *puVar4 = (short)iVar3;
    } while (param_2 + (param_3 - 3U & 0xfffffffe) + 2 != psVar5);
  }
  iVar3 = FUN_00036c28(0x20000,0x8000 - param_2[param_3 + 0x7fffffff]);
  iVar3 = iVar3 + iVar2;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  param_1[param_3 + 0x7fffffff] = (short)iVar3;
  return;
}
