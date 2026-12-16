// 功能：实现 CS_GuessCodePage：处理相关业务逻辑；调用 strcmp、puts，使用字符串 "We can\'t match any character set"，并访问全局量 DAT_000391d4，根据条件分支处理。
// 名称：CS_GuessCodePage
// 地址：0x114f0
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

undefined4 CS_GuessCodePage(undefined4 param_1,undefined4 param_2,char *param_3)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  char *__s1;
  undefined4 *puVar9;
  float fVar10;

  piVar8 = &DAT_000391d4;
  iVar5 = 0;
  puVar4 = &DAT_000391d4;
  do {
    iVar5 = iVar5 + 1;
    *puVar4 = 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 != 0xc);
  iVar5 = -1;
  fVar1 = 0.0;
  iVar7 = 0;
  puVar4 = &DAT_00038ec8;
  do {
    puVar9 = (undefined4 *)*puVar4;
    if (puVar9 != (undefined4 *)0x0) {
      if (((code *)*puVar9 != (code *)0x0) &&
         (iVar2 = (*(code *)*puVar9)(param_1,param_2), iVar2 == 2)) {
        *piVar8 = 0;
      }
      if (((code *)puVar9[1] != (code *)0x0) && (*piVar8 != 2)) {
        fVar10 = (float)(*(code *)puVar9[1])();
        pcVar3 = (char *)(*(code *)puVar9[2])();
        iVar2 = strcmp(pcVar3,param_3);
        if (iVar2 == 0) {
          fVar10 = fVar10 + 0.2;
        }
        if ((0.01 < fVar10) && (fVar1 < fVar10)) {
          iVar5 = iVar7;
          fVar1 = fVar10;
        }
      }
    }
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar7 != 0xc);
  if (iVar5 != -1) {
    iVar7 = (&DAT_00038ec8)[iVar5];
    pcVar6 = *(code **)(iVar7 + 8);
    if ((pcVar6 != (code *)0x0) && ((&DAT_000391d4)[iVar5] != 2)) {
      (*pcVar6)();
      iVar5 = 0;
      do {
        __s1 = (char *)(&DAT_00038c30)[iVar5 * 2];
        pcVar3 = (char *)(**(code **)(iVar7 + 8))();
        iVar2 = strcmp(__s1,pcVar3);
        if (iVar2 == 0) {
          return (&DAT_00038c2c)[iVar5 * 2];
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 8);
      return 0;
    }
  }
  puts("We can\'t match any character set");
  return 0;
}
