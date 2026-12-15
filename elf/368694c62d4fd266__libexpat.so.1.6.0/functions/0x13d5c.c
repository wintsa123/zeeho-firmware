// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f48、FUN_00012a10、FUN_00013b30、FUN_00012d74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013d5c
// 地址：0x13d5c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00013d5c(int param_1,char *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  cVar3 = *param_2;
  iVar8 = *(int *)(param_1 + 0x164);
  if (cVar3 == '\0') {
    return 1;
  }
  iVar7 = param_1 + 0x1a0;
  pcVar5 = param_2;
  do {
    if (cVar3 == '\0' || cVar3 == '\f') {
      puVar2 = *(undefined1 **)(param_1 + 0x1ac);
      if (puVar2 == *(undefined1 **)(param_1 + 0x1a8)) {
        iVar1 = FUN_00012f48(iVar7);
        if (iVar1 == 0) {
          return 0;
        }
        puVar2 = *(undefined1 **)(param_1 + 0x1ac);
      }
      *(undefined1 **)(param_1 + 0x1ac) = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = FUN_00012a10(param_1,iVar8,*(undefined4 *)(param_1 + 0x1b0),0);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x20) = 1;
      }
      param_2 = pcVar5;
      if (*pcVar5 != '\0') {
        param_2 = pcVar5 + 1;
      }
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      pcVar5 = param_2;
    }
    else if (cVar3 == '=') {
      pcVar4 = *(char **)(param_1 + 0x1ac);
      if (pcVar4 == *(char **)(param_1 + 0x1b0)) {
        piVar6 = (int *)(iVar8 + 0x98);
      }
      else {
        if (pcVar4 == *(char **)(param_1 + 0x1a8)) {
          iVar1 = FUN_00012f48(iVar7);
          if (iVar1 == 0) {
            return 0;
          }
          pcVar4 = *(char **)(param_1 + 0x1ac);
        }
        *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
        *pcVar4 = '\0';
        piVar6 = (int *)FUN_00012a10(param_1,iVar8 + 0x3c,*(undefined4 *)(param_1 + 0x1b0),8);
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        pcVar4 = *(char **)(param_1 + 0x1b0);
        if ((char *)*piVar6 == pcVar4) {
          iVar1 = FUN_00013b30(iVar8 + 0x50,pcVar4);
          *piVar6 = iVar1;
          if (iVar1 == 0) {
            return 0;
          }
          pcVar4 = *(char **)(param_1 + 0x1b0);
        }
        *(char **)(param_1 + 0x1ac) = pcVar4;
      }
      param_2 = pcVar5 + 1;
      if (pcVar5[1] != '\f' && pcVar5[1] != '\0') {
        do {
          if (*(char **)(param_1 + 0x1a8) == pcVar4) {
            iVar1 = FUN_00012f48(iVar7);
            if (iVar1 == 0) {
              return 0;
            }
            pcVar4 = *(char **)(param_1 + 0x1ac);
          }
          *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
          *pcVar4 = *param_2;
          param_2 = param_2 + 1;
          pcVar4 = *(char **)(param_1 + 0x1ac);
        } while (*param_2 != '\f' && *param_2 != '\0');
      }
      if (*(char **)(param_1 + 0x1a8) == pcVar4) {
        iVar1 = FUN_00012f48(iVar7);
        if (iVar1 == 0) {
          return 0;
        }
        pcVar4 = *(char **)(param_1 + 0x1ac);
      }
      *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
      *pcVar4 = '\0';
      iVar1 = FUN_00012d74(param_1,piVar6,0,*(undefined4 *)(param_1 + 0x1b0),param_1 + 0x174);
      if (iVar1 != 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      if (*param_2 == '\0') {
        return 1;
      }
      param_2 = param_2 + 1;
      pcVar5 = param_2;
    }
    else {
      pcVar4 = *(char **)(param_1 + 0x1ac);
      if (pcVar4 == *(char **)(param_1 + 0x1a8)) {
        iVar1 = FUN_00012f48(iVar7);
        if (iVar1 == 0) {
          return 0;
        }
        pcVar4 = *(char **)(param_1 + 0x1ac);
      }
      *(char **)(param_1 + 0x1ac) = pcVar4 + 1;
      *pcVar4 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    }
    if (*param_2 == '\0') {
      return 1;
    }
    cVar3 = *pcVar5;
  } while( true );
}
