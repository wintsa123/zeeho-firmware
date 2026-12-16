// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048ac0、FUN_0001f4c8、FUN_0001f48c，操作全局量 LAB_00055cf2、LAB_00055d6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055cc4
// 地址：0x55cc4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00055cc4(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x14);
  if (iVar9 < 1) {
    iVar3 = 0;
  }
  else {
    bVar2 = 0;
    iVar6 = 0;
LAB_00055cf2:
    do {
      if (param_2 == iVar6 || param_2 == 10) {
        iVar7 = *(int *)(*(int *)(param_1 + 0x10) + iVar6 * 0x10 + 4);
        if (iVar7 == 0) {
LAB_00055d6e:
          if (iVar9 <= iVar6 + 1) {
            iVar3 = 0;
            bVar1 = (bool)(bVar2 ^ 1);
            goto LAB_00055d0e;
          }
        }
        else {
          piVar5 = *(int **)(iVar7 + 4);
          if (*(char *)(iVar7 + 9) == '\0') {
            if ((char)piVar5[5] != '\0') {
              return 6;
            }
            iVar8 = *piVar5;
            iVar3 = *(int *)(iVar8 + 0xd8);
            if (iVar3 == 0) goto LAB_00055d6e;
LAB_00055d9c:
            uVar4 = 0;
            if (param_3 != 0) {
              uVar4 = *(undefined4 *)(iVar8 + 0xb8);
            }
            iVar3 = FUN_00048ac0(iVar3,param_3,uVar4,*(undefined4 *)(iVar8 + 0xbc),
                                 *(undefined1 *)(iVar8 + 10),*(undefined4 *)(iVar8 + 0xa0),
                                 *(undefined4 *)(iVar8 + 0xd0),param_4,param_5);
            if ((*(char *)(iVar7 + 9) != '\0') &&
               (iVar9 = *(int *)(iVar7 + 0xc) + -1, *(int *)(iVar7 + 0xc) = iVar9, iVar9 == 0)) {
              FUN_0001f4c8(iVar7);
            }
            iVar9 = *(int *)(param_1 + 0x14);
            iVar7 = iVar6 + 1;
            if (iVar3 == 5) {
              if (iVar9 <= iVar7) goto LAB_00055d10;
              param_5 = 0;
              param_4 = 0;
              bVar2 = 1;
              iVar6 = iVar7;
              goto LAB_00055cf2;
            }
            if (iVar9 <= iVar7) goto LAB_00055d5a;
            if (iVar3 != 0) {
              return iVar3;
            }
          }
          else {
            FUN_0001f48c(iVar7);
            if ((char)piVar5[5] != '\0') {
              if (*(char *)(iVar7 + 9) == '\0') {
                return 6;
              }
              iVar9 = *(int *)(iVar7 + 0xc) + -1;
              *(int *)(iVar7 + 0xc) = iVar9;
              if (iVar9 != 0) {
                return 6;
              }
              FUN_0001f4c8(iVar7);
              iVar3 = 6;
              if (iVar6 + 1 < *(int *)(param_1 + 0x14)) {
                return 6;
              }
LAB_00055d5a:
              bVar1 = (bool)(bVar2 ^ 1);
              if (iVar3 != 0) {
                bVar1 = true;
              }
              goto LAB_00055d0e;
            }
            iVar8 = *piVar5;
            iVar3 = *(int *)(iVar8 + 0xd8);
            if (iVar3 != 0) goto LAB_00055d9c;
            if (*(char *)(iVar7 + 9) == '\0') {
              iVar9 = *(int *)(param_1 + 0x14);
              goto LAB_00055d6e;
            }
            iVar9 = *(int *)(iVar7 + 0xc) + -1;
            *(int *)(iVar7 + 0xc) = iVar9;
            if (iVar9 == 0) {
              FUN_0001f4c8(iVar7);
              iVar9 = *(int *)(param_1 + 0x14);
              if (iVar9 <= iVar6 + 1) {
                iVar3 = 0;
                goto LAB_00055d5a;
              }
            }
            else {
              iVar9 = *(int *)(param_1 + 0x14);
              if (iVar9 <= iVar6 + 1) break;
            }
          }
        }
        param_5 = 0;
        param_4 = 0;
        iVar6 = iVar6 + 1;
        goto LAB_00055cf2;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar9);
    iVar3 = 0;
    bVar1 = (bool)(bVar2 ^ 1);
LAB_00055d0e:
    if (!bVar1) {
LAB_00055d10:
      iVar3 = 5;
    }
  }
  return iVar3;
}
