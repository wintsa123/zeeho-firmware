// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020004、FUN_0001f5bc、FUN_0000a658、FUN_0000d59e，使用字符串 "\x01"，并访问全局量 LAB_0002bc76，根据条件分支处理。
// 名称：FUN_0002bb64
// 地址：0x2bb64
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined1 FUN_0002bb64(char *param_1,int param_2,int param_3,uint *param_4)

{
  undefined1 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined8 uVar12;

  pcVar2 = (char *)FUN_00020004(param_1,0x2e);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)FUN_00020004(param_1,0);
  }
  iVar11 = (int)pcVar2 - (int)param_1;
  if (iVar11 == 0) {
LAB_0002bc76:
    uVar1 = 2;
  }
  else {
    pcVar6 = "\x01";
    for (uVar9 = 0; uVar9 < *param_4; uVar9 = uVar9 + 1) {
      pcVar3 = *(char **)(pcVar6 + 0xc);
      if (*pcVar3 == '\0') {
        uVar12 = FUN_0001f5bc(param_1,0,10);
        if ((int)((ulonglong)uVar12 >> 0x20) != 0) goto LAB_0002bc76;
        pcVar6 = *(char **)(pcVar6 + 0xc);
        if (*pcVar6 != '\0') {
          pcVar6 = (char *)0x0;
        }
        pcVar10 = (char *)(**(code **)(pcVar6 + 4))(param_3,*param_4,(int)uVar12);
        if (pcVar10 == (char *)0x0) goto LAB_0002bc76;
        if (param_2 != 0) {
          *(char **)(param_2 + uVar9 * 4) = pcVar10;
        }
        *(int *)(param_3 + uVar9 * 4) = (int)uVar12;
      }
      else {
        iVar4 = *(int *)(pcVar6 + 8);
        iVar8 = 0;
        while( true ) {
          if (iVar8 == iVar4) goto LAB_0002bc76;
          pcVar10 = pcVar3 + iVar8 * 0x14;
          uVar7 = *(undefined4 *)(pcVar10 + 4);
          iVar5 = FUN_0000a658(uVar7);
          if ((iVar5 == iVar11) && (iVar5 = FUN_0000d59e(param_1,uVar7,iVar11), iVar5 == 0)) break;
          iVar8 = iVar8 + 1;
        }
        if (param_2 != 0) {
          *(char **)(param_2 + uVar9 * 4) = pcVar10;
        }
        *(int *)(param_3 + uVar9 * 4) = iVar8;
        if (pcVar10 == pcVar6) goto LAB_0002bc76;
      }
      if (*(int *)(pcVar10 + 0x10) != 0) {
        if (*pcVar2 == '\0') {
          *param_4 = uVar9 + 1;
          return 0;
        }
        goto LAB_0002bc76;
      }
      if (*pcVar2 == '\0') goto LAB_0002bc76;
      param_1 = pcVar2 + 1;
      pcVar2 = (char *)FUN_00020004(param_1,0x2e);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = (char *)FUN_00020004(param_1,0);
      }
      iVar11 = (int)pcVar2 - (int)param_1;
      pcVar6 = pcVar10;
    }
    uVar1 = 0;
  }
  return uVar1;
}
