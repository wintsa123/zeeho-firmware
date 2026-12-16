// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001223a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001218e
// 地址：0x1218e
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

uint FUN_0001218e(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;

  uVar7 = *(uint *)(param_1 + 0x6c);
  uVar12 = *(int *)(param_1 + 0x2c) - 0x106;
  iVar14 = *(int *)(param_1 + 0x38);
  uVar3 = *(uint *)(param_1 + 0x78);
  uVar13 = uVar12;
  if (uVar12 < uVar7) {
    uVar13 = uVar7 + 0x106;
  }
  pcVar9 = (char *)(iVar14 + uVar7);
  if (uVar12 < uVar7) {
    uVar13 = uVar13 - *(int *)(param_1 + 0x2c);
  }
  uVar10 = *(uint *)(param_1 + 0x7c);
  if (uVar7 <= uVar12) {
    uVar13 = 0;
  }
  pcVar8 = (char *)(uVar7 + 0x102 + iVar14);
  cVar11 = pcVar9[uVar3 - 1];
  cVar1 = pcVar9[uVar3];
  uVar7 = *(uint *)(param_1 + 0x74);
  if (*(uint *)(param_1 + 0x8c) <= uVar3) {
    uVar10 = uVar10 >> 2;
  }
  uVar12 = *(uint *)(param_1 + 0x90);
  if (uVar7 <= *(uint *)(param_1 + 0x90)) {
    uVar12 = uVar7;
  }
  do {
    pcVar4 = (char *)(iVar14 + param_2);
    if ((((pcVar4[uVar3] == cVar1) && (pcVar4[uVar3 - 1] == cVar11)) && (*pcVar4 == *pcVar9)) &&
       (pcVar4[1] == pcVar9[1])) {
      pcVar5 = pcVar9 + 2;
      pcVar4 = pcVar4 + 2;
      while( true ) {
        if (pcVar5[1] != pcVar4[1]) {
          pcVar5 = pcVar5 + 1;
          goto LAB_0001223a;
        }
        if (pcVar5[2] != pcVar4[2]) break;
        if (pcVar5[3] != pcVar4[3]) {
          pcVar5 = pcVar5 + 3;
          goto LAB_0001223a;
        }
        if (pcVar5[4] != pcVar4[4]) {
          pcVar5 = pcVar5 + 4;
          goto LAB_0001223a;
        }
        if (pcVar5[5] != pcVar4[5]) {
          pcVar5 = pcVar5 + 5;
          goto LAB_0001223a;
        }
        if (pcVar5[6] != pcVar4[6]) {
          pcVar5 = pcVar5 + 6;
          goto LAB_0001223a;
        }
        if (pcVar5[7] != pcVar4[7]) {
          pcVar5 = pcVar5 + 7;
          goto LAB_0001223a;
        }
        pcVar5 = pcVar5 + 8;
        if ((*pcVar5 != pcVar4[8]) || (pcVar4 = pcVar4 + 8, pcVar8 <= pcVar5)) goto LAB_0001223a;
      }
      pcVar5 = pcVar5 + 2;
LAB_0001223a:
      iVar2 = -((int)pcVar8 - (int)pcVar5);
      uVar6 = iVar2 + 0x102;
      if ((int)uVar3 < (int)uVar6) {
        *(uint *)(param_1 + 0x70) = param_2;
        if ((int)uVar12 <= (int)uVar6) break;
        cVar11 = pcVar9[iVar2 + 0x101];
        cVar1 = pcVar9[uVar6];
        uVar3 = uVar6;
      }
    }
    uVar6 = uVar3;
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x40) + (param_2 & *(uint *)(param_1 + 0x34)) * 2);
    if (param_2 <= uVar13) break;
    uVar10 = uVar10 - 1;
    uVar3 = uVar6;
  } while (uVar10 != 0);
  if (uVar7 <= uVar6) {
    uVar6 = uVar7;
  }
  return uVar6;
}
