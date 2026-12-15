// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、FUN_0002765c，使用字符串 "ASCII conversion buffer too small"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015e90
// 地址：0x15e90
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00015e90(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined1 *puVar1;
  int extraout_r1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;

  uStack_24 = param_4;
  uStack_28 = param_3;
  uStack_2c = param_2;
  if (param_3 < 0xd) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"ASCII conversion buffer too small",param_3,param_4,param_1);
  }
  bVar9 = (int)param_4 < 0;
  if (bVar9) {
    param_4 = -param_4;
  }
  puVar7 = (undefined1 *)0x10;
  puVar5 = (undefined1 *)0x0;
  puVar4 = param_2;
  pcVar2 = (char *)&uStack_2c;
  if (bVar9) {
    puVar4 = param_2 + 1;
    *param_2 = 0x2d;
  }
  for (; param_4 != 0; param_4 = param_4 / 10) {
    puVar5 = puVar5 + 1;
    FUN_0002765c(param_4,10,param_4 * -0x33333333);
    *pcVar2 = (char)extraout_r1 + '0';
    if ((puVar7 == (undefined1 *)0x10) && (extraout_r1 != 0)) {
      puVar7 = puVar5;
    }
    pcVar2 = pcVar2 + 1;
  }
  if (puVar5 == (undefined1 *)0x0) {
    puVar3 = puVar4 + 1;
    *puVar4 = 0x30;
  }
  else {
    pcVar2 = puVar4 + -1;
    puVar3 = puVar5;
    while ((undefined1 *)0x5 < puVar3) {
      puVar3 = puVar3 + -1;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = *(char *)((int)&uStack_2c + (int)puVar3);
    }
    puVar6 = puVar5 + 5;
    if (puVar5 < (undefined1 *)0x5) {
      puVar5 = (undefined1 *)0x5;
    }
    puVar1 = puVar6 + -(int)puVar5;
    puVar3 = puVar4 + (int)(puVar5 + -5);
    if (puVar7 < (undefined1 *)0x6) {
      puVar4[(int)(puVar5 + -5)] = 0x2e;
      puVar8 = puVar3 + 1;
      for (puVar4 = puVar8; puVar1 < puVar3 + (6 - (int)puVar4); puVar4 = puVar4 + 1) {
        *puVar4 = 0x30;
      }
      puVar5 = puVar5 + (5 - (int)puVar6);
      if ((undefined1 *)0x5 < puVar1) {
        puVar5 = (undefined1 *)0x0;
      }
      pcVar2 = puVar8 + (int)(puVar5 + -1);
      puVar4 = puVar1;
      while (puVar7 <= puVar4) {
        puVar4 = puVar4 + -1;
        pcVar2 = pcVar2 + 1;
        *pcVar2 = *(char *)((int)&uStack_2c + (int)puVar4);
      }
      puVar4 = puVar1 + (1 - (int)puVar7);
      if (puVar1 < puVar7 + -1) {
        puVar4 = (undefined1 *)0x0;
      }
      puVar3 = puVar8 + (int)(puVar4 + (int)puVar5);
    }
  }
  *puVar3 = 0;
  return;
}
