// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、FUN_000337a0、fgets、fclose、qsort，使用字符串 "MAC list file \'%s\' not found."，并访问全局量 LAB_00019f86，根据条件分支处理。
// 名称：FUN_00019ef4
// 地址：0x19ef4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019ef4(char *param_1,undefined4 *param_2,size_t *param_3)

{
  byte bVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  undefined1 auStack_b0 [8];
  byte local_a8 [132];

  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    FUN_000337a0(5,"MAC list file \'%s\' not found.",param_1);
  }
  else {
    iVar5 = 0;
LAB_00019f86:
    do {
      do {
        do {
          pcVar3 = fgets((char *)local_a8,0x80,__stream);
          if (pcVar3 == (char *)0x0) {
            fclose(__stream);
            if ((void *)*param_2 == (void *)0x0) {
              return 0;
            }
            qsort((void *)*param_2,*param_3,0x90,(__compar_fn_t)&DAT_0001956d);
            return 0;
          }
          iVar5 = iVar5 + 1;
        } while (local_a8[0] == 0x23);
        pbVar6 = local_a8;
        do {
          pbVar4 = pbVar6;
          if (*pbVar4 == 0) goto LAB_00019f42;
          pbVar6 = pbVar4 + 1;
        } while (*pbVar4 != 10);
        *pbVar4 = 0;
LAB_00019f42:
      } while (local_a8[0] == 0);
      bVar7 = local_a8[0] == 0x2d;
      if (bVar7) {
        pbVar6 = local_a8 + 1;
      }
      else {
        pbVar6 = local_a8;
      }
      iVar2 = FUN_00032b4c(pbVar6,auStack_b0);
      if (iVar2 != 0) {
        FUN_000337a0(5,"Invalid MAC address \'%s\' at line %d in \'%s\'",pbVar6,iVar5,param_1);
        break;
      }
      pbVar6 = local_a8;
      if (bVar7) {
        FUN_00019e98(param_2,param_3,auStack_b0);
        goto LAB_00019f86;
      }
      do {
        bVar1 = *pbVar6;
        pbVar4 = pbVar6;
        if ((bVar1 & 0xdf) == 0) break;
        pbVar6 = pbVar6 + 1;
      } while (bVar1 != 9);
      do {
        do {
          pbVar6 = pbVar4;
          bVar1 = *pbVar6;
          pbVar4 = pbVar6 + 1;
        } while (bVar1 == 0x20);
      } while (bVar1 == 9);
      iVar2 = 0;
      if (bVar1 != 0) {
        iVar2 = atoi((char *)pbVar6);
      }
      iVar2 = FUN_00019e20(param_2,param_3,iVar2,auStack_b0);
    } while (-1 < iVar2);
    fclose(__stream);
  }
  return 0xffffffff;
}
