// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009125c、FUN_0007e7fc、FUN_00097996、FUN_0008b8ec、FUN_000974ac，使用字符串 "%s: bad record"，并访问全局量 DAT_000d9a84，根据条件分支处理。
// 名称：FUN_0007e86c
// 地址：0x7e86c
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0007e86c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;

  while (pcVar3 = (char *)FUN_0009125c(param_1), pcVar3 != (char *)0x0) {
    if ((*pcVar3 != '\0') && (*pcVar3 != '#')) {
      uVar4 = FUN_0007e7fc(pcVar3,0x3a);
      if (uVar4 == *(byte *)((int)param_2 + 0x16)) {
        if (param_4 == -1) break;
        uVar5 = FUN_00097996(pcVar3,param_4);
        iVar6 = FUN_0008b8ec(param_3,uVar5);
        if (iVar6 == 0) break;
      }
      else {
        FUN_000974ac("%s: bad record",*param_2);
      }
    }
    FUN_0008603c(pcVar3);
  }
  iVar6 = DAT_000d9a84;
  puVar1 = (undefined4 *)(DAT_000d9a84 + 0x60);
  iVar9 = (int)*puVar1 - (int)pcVar3;
  *(int *)(DAT_000d9a84 + 100) = iVar9;
  if ((pcVar3 == (char *)0x0) || (*(char *)((int)param_2 + 0x16) != '\x04')) {
    return pcVar3;
  }
  iVar7 = 3;
  pcVar8 = pcVar3;
  while (pcVar8 < (char *)*puVar1) {
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar2 == ',') {
      iVar7 = iVar7 + 1;
    }
  }
  iVar9 = iVar9 + iVar7 * 4;
  *(int *)(iVar6 + 100) = iVar9;
  pcVar3 = (char *)FUN_00097564(pcVar3,iVar9,pcVar8,param_4);
  return pcVar3;
}
