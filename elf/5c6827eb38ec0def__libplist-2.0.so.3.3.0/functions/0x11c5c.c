// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011c5c
// 地址：0x11c5c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

char * FUN_00011c5c(char *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  if (param_1 == (char *)0x0 || (param_2 == 0 || param_3 == 0)) {
    return (char *)0x0;
  }
  uVar7 = 1;
  pcVar8 = param_1;
  uVar10 = 2;
  do {
    bVar1 = *(byte *)(param_2 + -1 + uVar7);
    if (uVar7 < param_3) {
      uVar5 = (uint)(*(byte *)(param_2 + uVar7) >> 4);
      uVar9 = (*(byte *)(param_2 + uVar7) & 0xf) << 2;
    }
    else {
      uVar9 = 0;
      uVar5 = uVar9;
    }
    if (uVar10 < param_3) {
      bVar2 = *(byte *)(param_2 + 1 + uVar7);
      uVar11 = bVar2 & 0x3f;
      uVar9 = uVar9 + (bVar2 >> 6);
    }
    else {
      uVar11 = 0;
    }
    cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 >> 2];
    pcVar8[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(bVar1 & 3) * 0x10 + uVar5];
    if (uVar7 < param_3) {
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar9];
    }
    else {
      cVar3 = '=';
    }
    *pcVar8 = cVar4;
    uVar5 = uVar7 + 2;
    uVar7 = uVar7 + 3;
    pcVar8[2] = cVar3;
    if (uVar10 < param_3) {
      cVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar11];
    }
    else {
      cVar4 = '=';
    }
    pcVar8[3] = cVar4;
    pcVar6 = pcVar8 + (4 - (int)param_1);
    pcVar8 = pcVar8 + 4;
    uVar10 = uVar10 + 3;
  } while (uVar5 < param_3);
  param_1[(int)pcVar6] = '\0';
  return pcVar6;
}
