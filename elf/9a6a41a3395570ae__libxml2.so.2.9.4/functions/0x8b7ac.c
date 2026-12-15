// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFreeValue、FUN_0008a340、xmlRegFreeExecCtxt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b7ac
// 地址：0x8b7ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008b7ac(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  uVar2 = *(uint *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  if ((uVar2 & 1) == 0) {
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  else {
    if (*(int *)(param_2 + 0xc) != 0) {
      (*xmlFree)();
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar2 = *(uint *)(param_2 + 0x20);
    }
    else {
      (*xmlFree)();
      uVar2 = *(uint *)(param_2 + 0x20);
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  if ((uVar2 & 2) == 0) {
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else if (*(int *)(param_2 + 0x14) != 0) {
    (*xmlFree)();
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    xmlSchemaFreeValue();
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  iVar7 = *(int *)(param_2 + 0x38);
  if (iVar7 != 0) {
    do {
      iVar8 = *(int *)(iVar7 + 8);
      iVar3 = *(int *)(iVar7 + 0x18);
      if ((iVar3 != 0) && (iVar1 = *(int *)(iVar7 + 0x1c), 0 < iVar1)) {
        iVar6 = 0;
        do {
          if (*(int *)(iVar3 + iVar6 * 4) != 0) {
            (*xmlFree)();
            iVar3 = *(int *)(iVar7 + 0x18);
            iVar1 = *(int *)(iVar7 + 0x1c);
            *(undefined4 *)(iVar3 + iVar6 * 4) = 0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar1);
      }
      piVar5 = *(int **)(iVar7 + 0x20);
      if (piVar5 != (int *)0x0) {
        if ((*(int *)(iVar7 + 0x14) == 0x18) && (0 < piVar5[1])) {
          iVar3 = 0;
          do {
            iVar1 = *(int *)(*piVar5 + iVar3 * 4);
            iVar3 = iVar3 + 1;
            (*xmlFree)(*(undefined4 *)(iVar1 + 4));
            (*xmlFree)(iVar1);
            piVar5 = *(int **)(iVar7 + 0x20);
          } while (iVar3 < piVar5[1]);
        }
        if (*piVar5 != 0) {
          (*xmlFree)();
        }
        (*xmlFree)(piVar5);
        *(undefined4 *)(iVar7 + 0x20) = 0;
      }
      *(undefined4 *)(iVar7 + 8) = 0;
      if (*(int *)(param_1 + 0x7c) != 0) {
        *(int *)(iVar7 + 0xc) = *(int *)(param_1 + 0x7c);
      }
      *(int *)(param_1 + 0x7c) = iVar7;
      iVar7 = iVar8;
    } while (iVar8 != 0);
    *(undefined4 *)(param_2 + 0x38) = 0;
  }
  piVar5 = *(int **)(param_2 + 0x34);
  if (*(int **)(param_2 + 0x34) != (int *)0x0) {
    do {
      piVar4 = (int *)*piVar5;
      FUN_0008a340(piVar5);
      piVar5 = piVar4;
    } while (piVar4 != (int *)0x0);
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    xmlRegFreeExecCtxt();
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    (*xmlFree)();
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  return;
}
