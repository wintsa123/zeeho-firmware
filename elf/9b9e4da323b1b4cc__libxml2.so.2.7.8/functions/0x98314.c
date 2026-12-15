// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000921b8、xmlNodeListGetString、xmlStrEqual、FUN_000982f8，操作全局量 LAB_000983bc、LAB_00098398，根据条件分支处理，包含循环遍历。
// 名称：FUN_00098314
// 地址：0x98314
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00098314(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  if (0 < *(int *)(*(int *)(param_1 + 0x3c) + 0x10)) {
    iVar4 = 0;
    if (*(int *)(param_2 + 8) == 0) {
      for (; iVar4 < *(int *)(*(int *)(param_1 + 0x3c) + 8); iVar4 = iVar4 + 1) {
        iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x1c) + iVar4 * 4);
        if ((iVar7 != 0) && (iVar2 = FUN_000921b8(param_1,param_2,iVar7), iVar2 == 1)) {
          iVar2 = xmlNodeListGetString(*(undefined4 *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0xc),1)
          ;
          iVar3 = *(int *)(param_1 + 0x3c);
          uVar5 = *(undefined4 *)(iVar3 + 0x14);
          uVar6 = *(undefined4 *)(iVar3 + 4);
          *(int *)(iVar3 + 4) = iVar7;
          *(int *)(iVar3 + 0x14) = iVar2;
          goto LAB_000983bc;
        }
      }
    }
    else {
      iVar4 = 0;
      while( true ) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
        if (iVar2 <= iVar4) break;
        iVar7 = *(int *)(*(int *)(param_1 + 0x3c) + 0x1c);
        iVar3 = *(int *)(iVar7 + iVar4 * 4);
        if ((iVar3 != 0) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),*(undefined4 *)(iVar3 + 8),iVar2,iVar7,
                                param_4), iVar2 != 0)) {
          pcVar1 = *(char **)(param_2 + 0xc);
          iVar2 = *(int *)(iVar3 + 0x24);
          if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
            if (iVar2 == 0) goto LAB_00098398;
          }
          else if (iVar2 == 0) goto LAB_00098364;
          iVar2 = xmlStrEqual(pcVar1,*(undefined4 *)(iVar2 + 8));
          if (iVar2 != 0) {
LAB_00098398:
            iVar2 = xmlNodeListGetString
                              (*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0xc),1);
            iVar7 = *(int *)(param_1 + 0x3c);
            uVar5 = *(undefined4 *)(iVar7 + 0x14);
            uVar6 = *(undefined4 *)(iVar7 + 4);
            *(undefined4 *)(iVar7 + 0x18) = 0;
            *(int *)(iVar7 + 4) = iVar3;
            *(int *)(iVar7 + 0x14) = iVar2;
LAB_000983bc:
            iVar3 = FUN_000982f8(param_1,*(undefined4 *)(param_2 + 0x18));
            iVar7 = *(int *)(*(int *)(param_1 + 0x3c) + 0x14);
            if ((iVar7 != 0) || (iVar7 = iVar2, iVar2 != 0)) {
              (*xmlFree)(iVar7);
            }
            iVar2 = *(int *)(param_1 + 0x3c);
            *(undefined4 *)(iVar2 + 0x14) = uVar5;
            *(undefined4 *)(iVar2 + 4) = uVar6;
            if (iVar3 == 0) {
              *(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar4 * 4) = 0;
              *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
              return 0;
            }
            return iVar3;
          }
        }
LAB_00098364:
        iVar4 = iVar4 + 1;
      }
    }
  }
  return -1;
}
