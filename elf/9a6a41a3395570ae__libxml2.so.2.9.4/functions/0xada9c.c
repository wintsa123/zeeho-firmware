// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abeb0，使用字符串 "getting element list "，并访问全局量 LAB_000adae8，根据条件分支处理。
// 名称：FUN_000ada9c
// 地址：0xada9c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000ada9c(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar7 = 0;
  iVar2 = *param_2;
  iVar6 = 0;
  iVar5 = 0;
  piVar3 = param_2;
  if (param_3 == 0) goto LAB_000adae8;
LAB_000adac6:
  piVar4 = piVar3;
  if (iVar2 == 9) goto LAB_000adaee;
  do {
    if ((iVar2 - 10U < 10) && (piVar3 = (int *)piVar4[6], piVar3 != (int *)0x0)) {
      piVar1 = piVar3;
      do {
        piVar1[7] = (int)piVar4;
        piVar1 = (int *)piVar1[8];
        if (piVar1 == (int *)0x0) goto LAB_000adae0;
      } while( true );
    }
    while( true ) {
      if (param_2 == piVar4) {
        return iVar5;
      }
      piVar3 = (int *)piVar4[8];
      while (piVar3 == (int *)0x0) {
        piVar4 = (int *)piVar4[7];
        if (piVar4 == (int *)0x0) {
          return iVar5;
        }
        if (param_2 == piVar4) {
          return iVar5;
        }
        piVar3 = (int *)piVar4[8];
      }
LAB_000adae0:
      iVar2 = *piVar3;
      if (param_3 != 0) goto LAB_000adac6;
LAB_000adae8:
      piVar4 = piVar3;
      if (1 < iVar2 - 3U) break;
LAB_000adaee:
      if (iVar5 == 0) {
        iVar2 = (*xmlMalloc)(0x2c);
        if (iVar2 == 0) {
          FUN_000abeb0(param_1,"getting element list\n");
          return 0;
        }
        iVar7 = 10;
      }
      else {
        iVar2 = iVar5;
        if (iVar7 <= iVar6) {
          iVar7 = iVar7 * 2;
          iVar2 = (*xmlRealloc)(iVar5,(iVar7 + 1) * 4);
          if (iVar2 == 0) {
            FUN_000abeb0(param_1,"getting element list\n");
            (*xmlFree)(iVar5);
            return 0;
          }
        }
      }
      iVar5 = iVar6 * 4;
      *(int **)(iVar2 + iVar6 * 4) = piVar3;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar2 + iVar5 + 4) = 0;
      piVar4 = piVar3;
      iVar5 = iVar2;
    }
  } while( true );
}
