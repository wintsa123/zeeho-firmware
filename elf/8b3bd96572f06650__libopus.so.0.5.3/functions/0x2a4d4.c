// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003b530、LAB_0002a56e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a4d4
// 地址：0x2a4d4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a4d4(int *param_1,char *param_2)

{
  uint uVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;

  piVar15 = param_1 + -1;
  pcVar5 = param_2;
  iVar10 = 0;
  do {
    psVar7 = &DAT_0003b530;
    iVar13 = 0;
    iVar11 = 0x7fffffff;
    iVar14 = -0x35a4;
    do {
      psVar7 = psVar7 + 1;
      cVar4 = (char)iVar13;
      sVar2 = *psVar7;
      iVar8 = 0;
      iVar9 = iVar10;
      iVar12 = iVar11;
      do {
        iVar10 = (int)(short)((ulonglong)((longlong)(sVar2 - iVar14) * 0x199a) >> 0x10) *
                 (int)(short)((short)iVar8 * 2 + 1) + iVar14;
        uVar1 = piVar15[1] - iVar10 >> 0x1f;
        iVar11 = (piVar15[1] - iVar10 ^ uVar1) - uVar1;
        if (iVar12 <= iVar11) {
          cVar4 = *pcVar5;
          goto LAB_0002a56e;
        }
        pcVar5[1] = (char)iVar8;
        iVar8 = iVar8 + 1;
        *pcVar5 = cVar4;
        iVar9 = iVar10;
        iVar12 = iVar11;
      } while (iVar8 != 5);
      iVar13 = iVar13 + 1;
      iVar14 = (int)sVar2;
    } while (iVar13 != 0xf);
LAB_0002a56e:
    cVar3 = (char)((ulonglong)((longlong)(int)cVar4 * 0x55555556) >> 0x20) - (cVar4 >> 7);
    pcVar5[2] = cVar3;
    pcVar6 = pcVar5 + 3;
    *pcVar5 = cVar4 + cVar3 * -3;
    piVar15 = piVar15 + 1;
    *piVar15 = iVar9;
    pcVar5 = pcVar6;
    iVar10 = iVar9;
    if (param_2 + 6 == pcVar6) {
      *param_1 = *param_1 - param_1[1];
      return (int)((longlong)(int)cVar4 * 0x55555556);
    }
  } while( true );
}
