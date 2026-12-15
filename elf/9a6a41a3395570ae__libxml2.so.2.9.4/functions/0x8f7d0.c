// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStreamPush、xmlStreamPushAttr、FUN_0008dcbc、__xmlSimpleError、FUN_0008f714，使用字符串 "xmlSchemaXPathEvaluate"，并访问全局量 LAB_0008f8f2，根据条件分支处理。
// 名称：FUN_0008f7d0
// 地址：0x8f7d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0008f7d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int local_2c;

  piVar2 = *(int **)(param_1 + 0x74);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  local_2c = *(int *)(param_1 + 0x60);
  iVar10 = 0;
  iVar3 = local_2c;
  if (param_2 == 2) {
    iVar3 = local_2c + 1;
  }
  piVar9 = (int *)0x0;
  piVar6 = piVar2;
  if (param_2 == 2) {
    local_2c = iVar3;
  }
  do {
    if (param_2 == 1) {
      iVar3 = xmlStreamPush();
    }
    else {
      iVar3 = xmlStreamPushAttr(piVar6[8],*(undefined4 *)(*(int *)(param_1 + 0x6c) + 0xc),
                                *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x10));
    }
    if (iVar3 == -1) {
      FUN_0008dcbc(param_1,"xmlSchemaXPathEvaluate","calling xmlStreamPush()");
      return -1;
    }
    if (iVar3 != 0) {
      iVar3 = piVar6[3];
      if (iVar3 == 0) {
        iVar3 = (*xmlMalloc)(0x14);
        piVar6[3] = iVar3;
        if (iVar3 == 0) {
          pcVar7 = "allocating the state object history";
LAB_0008f8f2:
          __xmlSimpleError(0x11,2,0,0,pcVar7);
          return -1;
        }
        piVar6[5] = 5;
        iVar4 = piVar6[4];
      }
      else {
        iVar4 = piVar6[4];
        iVar1 = piVar6[5];
        if (iVar1 <= iVar4) {
          piVar6[5] = iVar1 << 1;
          iVar3 = (*xmlRealloc)(iVar3,iVar1 << 3);
          piVar6[3] = iVar3;
          if (iVar3 == 0) {
            pcVar7 = "re-allocating the state object history";
            goto LAB_0008f8f2;
          }
          iVar4 = piVar6[4];
        }
      }
      piVar6[4] = iVar4 + 1;
      *(int *)(iVar3 + iVar4 * 4) = local_2c;
      if (*piVar6 == 1) {
        iVar3 = piVar6[6];
        piVar8 = *(int **)(*(int *)(*(int *)(iVar3 + 0x10) + 4) + 0x1c);
        if (piVar8 != (int *)0x0) {
          while( true ) {
            iVar3 = FUN_0008f714(param_1,iVar3,piVar8,2);
            if (iVar3 == -1) {
              return -1;
            }
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) break;
            iVar3 = piVar6[6];
          }
        }
      }
      else if (*piVar6 == 2) {
        if (iVar10 == 0) {
          uVar5 = *(uint *)(*(int *)(param_1 + 0x6c) + 0x20);
          if (-1 < (int)(uVar5 << 0x1b)) {
            *(uint *)(*(int *)(param_1 + 0x6c) + 0x20) = uVar5 | 0x10;
          }
        }
        iVar10 = iVar10 + 1;
      }
    }
    piVar6 = (int *)piVar6[1];
    if (piVar6 == (int *)0x0) {
      piVar6 = *(int **)(param_1 + 0x74);
      piVar9 = piVar2;
      if (piVar2 == *(int **)(param_1 + 0x74)) {
        return iVar10;
      }
    }
    else if (piVar9 == piVar6) {
      return iVar10;
    }
  } while( true );
}
