// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004cff4，操作全局量 LAB_0004d8d6、LAB_0004d8f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d894
// 地址：0x4d894
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d894(undefined4 *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;

  puVar2 = (undefined4 *)FUN_0004cff4(param_1,param_1[2]);
  pcVar6 = (char *)*puVar2;
  pcVar3 = (char *)puVar2[2];
  if (pcVar3 <= pcVar6) {
    return 0;
  }
  if (param_5 == '\0') {
    uVar4 = (int)pcVar3 - (int)pcVar6;
    if ((uint)(param_3 << 1) <= (uint)((int)pcVar3 - (int)pcVar6)) {
      uVar4 = param_3 << 1;
    }
    if (uVar4 == 0) {
      *param_4 = 0;
      goto LAB_0004d8d6;
    }
LAB_0004d8f0:
    pcVar8 = pcVar6 + -1;
    iVar10 = 0;
    uVar9 = 1;
    pcVar3 = pcVar8;
    do {
      while( true ) {
        uVar5 = (uint)(byte)pcVar3[1];
        pcVar6 = pcVar3 + 1;
        uVar1 = uVar5 - 9;
        if (1 < uVar5 - 9) {
          uVar1 = uVar5 - 0xc;
        }
        pcVar7 = pcVar3 + 2;
        if ((pcVar3[1] & 0xdfU) == 0 || uVar1 < 2) break;
        if (((int)(uVar5 << 0x18) < 0) || (0xf < (uint)(int)(char)(&DAT_00052fb0)[uVar5]))
        goto LAB_0004d964;
        uVar9 = (int)(char)(&DAT_00052fb0)[uVar5] | uVar9 << 4;
        if ((int)(uVar9 << 0x17) < 0) {
          *(char *)(param_2 + iVar10) = (char)uVar9;
          iVar10 = iVar10 + 1;
          uVar9 = 1;
        }
        pcVar3 = pcVar6;
        if (pcVar6 == pcVar8 + uVar4) goto LAB_0004d95c;
      }
      pcVar3 = pcVar6;
    } while (pcVar6 != pcVar8 + uVar4);
LAB_0004d95c:
    pcVar6 = pcVar7;
LAB_0004d964:
    if (uVar9 != 1) {
      *(char *)(param_2 + iVar10) = (char)(uVar9 << 4);
      iVar10 = iVar10 + 1;
    }
    *param_4 = iVar10;
    if (param_5 == '\0') goto LAB_0004d8d6;
    pcVar3 = (char *)param_1[2];
LAB_0004d982:
    if ((pcVar6 < pcVar3) && (*pcVar6 != '>')) {
      return 3;
    }
  }
  else {
    if (*pcVar6 != '<') {
      return 3;
    }
    pcVar6 = pcVar6 + 1;
    if (pcVar6 < pcVar3) {
      uVar4 = (int)pcVar3 - (int)pcVar6;
      if ((uint)(param_3 << 1) <= (uint)((int)pcVar3 - (int)pcVar6)) {
        uVar4 = param_3 << 1;
      }
      if (uVar4 != 0) goto LAB_0004d8f0;
      *param_4 = 0;
      goto LAB_0004d982;
    }
    *param_4 = 0;
  }
  pcVar6 = pcVar6 + 1;
LAB_0004d8d6:
  *param_1 = pcVar6;
  return 0;
}
