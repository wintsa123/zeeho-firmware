// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "123456789"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eaf0
// 地址：0x1eaf0
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0001eaf0(uint param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;

  bVar8 = param_2 == 0;
  if (param_2 == 0) {
    bVar8 = param_1 < 10000;
  }
  if (bVar8) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    uVar2 = (ulonglong)param_1;
    param_1 = (uint)(uVar2 * 10);
    uVar6 = (int)(uVar2 * 10 >> 0x20) + param_2 * 10;
    do {
      bVar8 = uVar6 != 0;
      iVar5 = iVar5 + 1;
      bVar9 = 0x9c3fff < param_1;
      param_1 = param_1 >> 10 | uVar6 << 0x16;
      uVar6 = uVar6 >> 10;
    } while (bVar8 || bVar9);
  }
  uVar6 = param_1 / 10;
  uVar7 = param_1 % 10;
  if (iVar5 == 0) {
    pcVar4 = " 123456789";
    if (" 123456789"[param_1 / 1000] != ' ') {
      pcVar4 = "0123456789";
    }
    *param_3 = " 123456789"[param_1 / 1000];
    pcVar1 = pcVar4 + (uVar6 / 10) % 10;
    if (*pcVar1 != ' ') {
      pcVar4 = "0123456789";
    }
    param_3[1] = *pcVar1;
    param_3[2] = pcVar4[uVar6 % 10];
    cVar3 = "#-+.I 0123456789"[uVar7 + 6];
  }
  else {
    if (param_1 < 100) {
      *param_3 = "#-+.I 0123456789"[uVar6 + 6];
      cVar3 = '.';
    }
    else {
      pcVar4 = " 123456789";
      uVar7 = uVar6 % 10;
      if (" 123456789"[param_1 / 1000] != ' ') {
        pcVar4 = "0123456789";
      }
      *param_3 = " 123456789"[param_1 / 1000];
      cVar3 = pcVar4[(uVar6 / 10) % 10];
    }
    param_3[1] = cVar3;
    param_3[2] = "#-+.I 0123456789"[uVar7 + 6];
    cVar3 = *(char *)(param_4 + iVar5);
  }
  param_3[3] = cVar3;
  return param_3 + 4;
}
