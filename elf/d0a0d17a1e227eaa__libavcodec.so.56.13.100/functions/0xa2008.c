// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_00691ca8、DAT_00a5c2c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a2008
// 地址：0xa2008
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a2008(void)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;

  if (DAT_00691ca8 != 0) {
    return;
  }
  pcVar3 = &DAT_00a5c2c0;
  iVar5 = 1;
  pcVar6 = pcVar3;
  do {
    if (iVar5 - 1U == 0) {
      *pcVar6 = '\t';
    }
    else {
      *pcVar6 = (char)LZCOUNT(iVar5 - 1U | 1) + -0x17;
      if (iVar5 == 0x200) {
        iVar7 = 1;
        pcVar11 = &DAT_0040c5d8;
        iVar5 = 0;
        pcVar6 = pcVar3;
        pcVar12 = &DAT_0040c598;
        do {
          iVar9 = 0;
          pcVar8 = pcVar6;
          pcVar10 = pcVar11;
          do {
            cVar1 = *pcVar10;
            iVar9 = iVar9 + 1;
            pcVar8[0x201] = cVar1;
            pcVar8[0x200] = cVar1;
            pcVar8 = pcVar8 + 0x80;
            pcVar10 = pcVar10 + 1;
          } while (iVar9 != 4);
          cVar1 = *pcVar12;
          pcVar6[0x480] = cVar1 * '\x02';
          pcVar6[0x481] = cVar1 * '\x02' + '\x01';
          if (iVar5 == 0) {
            pcVar3[0x47f] = '\x01';
            pcVar3[0x47e] = '\0';
          }
          else {
            cVar1 = (&DAT_0040c6d8)[iVar5];
            pcVar3[0x47f] = cVar1 * '\x02';
            pcVar3[0x47e] = cVar1 * '\x02' + '\x01';
            if (iVar7 == 0x40) {
              puVar4 = (undefined1 *)0xa5c7bf;
              iVar5 = 0;
              puVar2 = &DAT_0040c718;
              do {
                iVar5 = iVar5 + 1;
                puVar4 = puVar4 + 1;
                *puVar4 = *puVar2;
                puVar2 = puVar2 + 1;
              } while (iVar5 != 0x3f);
              DAT_00691ca8 = 1;
              return;
            }
          }
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + 1;
          pcVar3 = pcVar3 + -2;
          pcVar6 = pcVar6 + 2;
          pcVar11 = pcVar11 + 4;
          pcVar12 = pcVar12 + 1;
        } while( true );
      }
    }
    iVar5 = iVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while( true );
}
