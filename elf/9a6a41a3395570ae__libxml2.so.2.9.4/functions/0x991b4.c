// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaFree、xmlSchemaFreeValue、FUN_0008b504、FUN_0008b924、FUN_0008b7ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000991b4
// 地址：0x991b4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000991b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if ((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    xmlSchemaFree();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    xmlSchemaFreeValue();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  piVar5 = *(int **)(param_1 + 0x70);
  if (piVar5 != (int *)0x0) {
    do {
      piVar6 = (int *)*piVar5;
      (*xmlFree)(piVar5);
      piVar5 = piVar6;
    } while (piVar6 != (int *)0x0);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x7c);
  if (iVar8 != 0) {
    do {
      iVar9 = *(int *)(iVar8 + 0xc);
      do {
        iVar10 = *(int *)(iVar8 + 8);
        iVar4 = *(int *)(iVar8 + 0x18);
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar8 + 0x1c);
          if (0 < iVar3) {
            iVar7 = 0;
            do {
              iVar1 = iVar7 * 4;
              iVar7 = iVar7 + 1;
              if (*(int *)(iVar4 + iVar1) != 0) {
                (*xmlFree)();
                iVar4 = *(int *)(iVar8 + 0x18);
                iVar3 = *(int *)(iVar8 + 0x1c);
              }
            } while (iVar7 < iVar3);
          }
          (*xmlFree)(iVar4);
        }
        piVar5 = *(int **)(iVar8 + 0x20);
        if (piVar5 != (int *)0x0) {
          if ((*(int *)(iVar8 + 0x14) == 0x18) && (0 < piVar5[1])) {
            iVar4 = 0;
            do {
              iVar3 = *(int *)(*piVar5 + iVar4 * 4);
              iVar4 = iVar4 + 1;
              (*xmlFree)(*(undefined4 *)(iVar3 + 4));
              (*xmlFree)(iVar3);
              piVar5 = *(int **)(iVar8 + 0x20);
            } while (iVar4 < piVar5[1]);
          }
          if (*piVar5 != 0) {
            (*xmlFree)();
          }
          (*xmlFree)(piVar5);
        }
        (*xmlFree)(iVar8);
        iVar8 = iVar10;
      } while (iVar10 != 0);
      iVar8 = iVar9;
    } while (iVar9 != 0);
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x80);
  if (iVar8 != 0) {
    if (0 < *(int *)(param_1 + 0x84)) {
      iVar9 = 0;
      do {
        iVar8 = *(int *)(iVar8 + iVar9 * 4);
        iVar9 = iVar9 + 1;
        (*xmlFree)(*(undefined4 *)(iVar8 + 4));
        (*xmlFree)(iVar8);
        iVar8 = *(int *)(param_1 + 0x80);
      } while (iVar9 < *(int *)(param_1 + 0x84));
    }
    (*xmlFree)();
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0008b504();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_0008b924(param_1 + 0xa4,param_1 + 0xa8);
  }
  iVar8 = *(int *)(param_1 + 100);
  if ((iVar8 != 0) && (0 < *(int *)(param_1 + 0x68))) {
    iVar9 = 0;
    while ((iVar4 = iVar9 * 4, iVar9 = iVar9 + 1, *(int *)(iVar8 + iVar4) != 0 &&
           (FUN_0008b7ac(param_1), iVar9 < *(int *)(param_1 + 0x68)))) {
      iVar8 = *(int *)(param_1 + 100);
    }
  }
  piVar5 = *(int **)(param_1 + 0xb4);
  if (*piVar5 != 0) {
    (*xmlFree)();
    *piVar5 = 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  piVar5[1] = 0;
  piVar5[2] = 0;
  xmlDictFree(uVar2);
  uVar2 = xmlDictCreate();
  *(undefined4 *)(param_1 + 0x9c) = uVar2;
  if (*(int *)(param_1 + 0x30) != 0) {
    (*xmlFree)(*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}
