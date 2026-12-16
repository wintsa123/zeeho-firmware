// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00021e48、FUN_00029654、FUN_0002963c、sqlite3_free、memcpy，操作全局量 LAB_00029734、LAB_0002975a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000296f0
// 地址：0x296f0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000296f0(char *param_1,void *param_2,size_t param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *__dest;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  if (*param_1 == '\x01') {
    pcVar1 = FUN_0001aa50;
  }
  else {
    pcVar1 = FUN_0001a58c;
  }
  uVar2 = (*(pcVar1 + 1))(param_2,param_3);
  uVar9 = *(int *)(param_1 + 0xc) - 1U & uVar2;
  piVar3 = (int *)FUN_00021e48(*param_1,*(undefined4 *)(param_1 + 0x10),param_2,param_3,uVar9);
  if (piVar3 == (int *)0x0) {
    if (param_4 == 0) goto LAB_00029734;
    iVar10 = *(int *)(param_1 + 0xc);
    if (iVar10 == 0) {
      iVar10 = FUN_00029654(param_1,8);
      if (iVar10 != 0) goto LAB_0002975a;
      iVar10 = *(int *)(param_1 + 0xc);
    }
    if ((iVar10 <= *(int *)(param_1 + 4)) &&
       (iVar10 = FUN_00029654(param_1,iVar10 << 1), iVar10 != 0)) {
LAB_0002975a:
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      return param_4;
    }
    piVar3 = (int *)FUN_0002963c(0x14);
    if (piVar3 != (int *)0x0) {
      if (param_1[1] == '\0' || param_2 == (void *)0x0) {
        piVar3[3] = (int)param_2;
      }
      else {
        __dest = (void *)FUN_0002963c(param_3);
        piVar3[3] = (int)__dest;
        if (__dest == (void *)0x0) {
          sqlite3_free(piVar3);
          return param_4;
        }
        memcpy(__dest,param_2,param_3);
      }
      iVar5 = *(int *)(param_1 + 0x10);
      iVar10 = *(int *)(param_1 + 4);
      uVar2 = *(int *)(param_1 + 0xc) - 1U & uVar2;
      piVar3[4] = param_3;
      *(int *)(param_1 + 4) = iVar10 + 1;
      iVar10 = iVar5 + uVar2 * 8;
      iVar4 = *(int *)(iVar10 + 4);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 8);
        *piVar3 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 4) = piVar3;
        }
        piVar3[1] = 0;
        *(int **)(param_1 + 8) = piVar3;
      }
      else {
        iVar6 = *(int *)(iVar4 + 4);
        *piVar3 = iVar4;
        piVar3[1] = iVar6;
        if (*(int **)(iVar4 + 4) == (int *)0x0) {
          *(int **)(param_1 + 8) = piVar3;
        }
        else {
          **(int **)(iVar4 + 4) = (int)piVar3;
        }
        *(int **)(iVar4 + 4) = piVar3;
      }
      *(int *)(iVar5 + uVar2 * 8) = *(int *)(iVar5 + uVar2 * 8) + 1;
      *(int **)(iVar10 + 4) = piVar3;
      piVar3[2] = param_4;
      return 0;
    }
  }
  else {
    iVar10 = piVar3[2];
    if (param_4 == 0) {
      piVar7 = (int *)piVar3[1];
      if (piVar7 == (int *)0x0) {
        iVar5 = *piVar3;
        *(int *)(param_1 + 8) = iVar5;
      }
      else {
        *piVar7 = *piVar3;
        iVar5 = *piVar3;
      }
      if (iVar5 != 0) {
        *(int **)(iVar5 + 4) = piVar7;
      }
      iVar6 = *(int *)(param_1 + 0x10);
      iVar4 = iVar6 + uVar9 * 8;
      iVar8 = *(int *)(iVar6 + uVar9 * 8);
      if (piVar3 == *(int **)(iVar4 + 4)) {
        *(int *)(iVar4 + 4) = iVar5;
      }
      iVar8 = iVar8 + -1;
      *(int *)(iVar6 + uVar9 * 8) = iVar8;
      if (iVar8 < 1) {
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      if ((param_1[1] != '\0') && (piVar3[3] != 0)) {
        sqlite3_free();
      }
      sqlite3_free(piVar3);
      iVar5 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar5 + -1;
      param_4 = iVar10;
      if (iVar5 + -1 < 1) {
        FUN_0001cb28(param_1);
      }
    }
    else {
      piVar3[2] = param_4;
      param_4 = iVar10;
    }
  }
LAB_00029734:
  return param_4;
}
