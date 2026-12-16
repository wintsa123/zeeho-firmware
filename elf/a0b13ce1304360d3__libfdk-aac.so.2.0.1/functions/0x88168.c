// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c21c7、UNK_000c21c6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00088168
// 地址：0x88168
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00088168(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;

  piVar10 = (int *)(param_2 + -4);
  pcVar1 = (char *)(param_1 + -1);
  do {
    piVar10 = piVar10 + 1;
    if (*piVar10 < 0x3c000001) {
      iVar9 = *piVar10 >> 0x19;
      if (iVar9 == 0) {
        cVar6 = -1;
        iVar2 = 0;
      }
      else {
        iVar9 = iVar9 + 1;
        iVar2 = iVar9;
        if (iVar9 < -0x1e) {
          iVar2 = -0x1e;
        }
        if (iVar9 < 1) {
          iVar2 = -iVar2;
          cVar6 = -1;
        }
        else {
          cVar6 = '\x01';
        }
      }
    }
    else {
      iVar2 = 0x1e;
      cVar6 = '\x01';
    }
    uVar4 = 0;
    uVar7 = 0;
    uVar3 = 0;
    iVar9 = 0x7fffffff;
    pbVar8 = &DAT_000c21c7;
    while( true ) {
      iVar5 = iVar2 - uVar4;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < iVar9) {
        uVar7 = uVar3 & 0xff;
        iVar9 = iVar5;
      }
      uVar3 = uVar3 + 1;
      if (uVar3 == 5) break;
      uVar4 = (uint)*pbVar8;
      pbVar8 = pbVar8 + 1;
    }
    pcVar1 = pcVar1 + 1;
    *pcVar1 = cVar6 * (&UNK_000c21c6)[uVar7] + '\f';
  } while (piVar10 != (int *)(param_2 + 0x24));
  return;
}
