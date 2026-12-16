// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e04、FUN_00043748，操作全局量 LAB_0004387a、LAB_0004385e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000437cc
// 地址：0x437cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000437cc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *param_1;
  if (*(int *)(iVar5 + 0x1b4) == 0) {
    return 0;
  }
  if (param_1[0xc] == 0) {
    return 0;
  }
  iVar2 = *(int *)(iVar5 + 0x14);
  iVar7 = param_1[0xc] + -1;
  if (iVar2 < 1) {
    *(int *)(iVar5 + 0x1b4) = *(int *)(iVar5 + 0x1b4) + -1;
    param_1[0xc] = 0;
LAB_0004387a:
    if (param_2 == 2) {
      if (*(int *)(iVar5 + 0x154) != 0) {
        iVar4 = FUN_00020e04(iVar5,2,iVar7);
        if (iVar4 != 0) goto LAB_0004385e;
        if (*(int *)(iVar5 + 0x154) != 0) goto LAB_00043888;
      }
      iVar4 = 0;
      goto LAB_0004385e;
    }
    if (*(int *)(iVar5 + 0x154) == 0) {
      return 0;
    }
LAB_00043888:
    iVar4 = FUN_00020e04(iVar5,1,iVar7);
  }
  else {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar6 = *(int *)(*(int *)(iVar5 + 0x10) + iVar3 * 0x10 + 4);
      if (iVar6 != 0) {
        if (param_2 == 2) {
          if (*(char *)(iVar6 + 8) != '\x02') goto LAB_000437fa;
          iVar1 = FUN_00043748(iVar6,2,iVar7);
          if (iVar1 == 0) goto LAB_000437f0;
LAB_00043842:
          iVar2 = *(int *)(iVar5 + 0x14);
        }
        else {
LAB_000437f0:
          if (*(char *)(iVar6 + 8) == '\x02') {
            iVar1 = FUN_00043748(iVar6,1,iVar7);
            goto LAB_00043842;
          }
          iVar2 = *(int *)(iVar5 + 0x14);
LAB_000437fa:
          iVar1 = 0;
        }
        if (iVar4 == 0) {
          iVar4 = iVar1;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
    *(int *)(iVar5 + 0x1b4) = *(int *)(iVar5 + 0x1b4) + -1;
    param_1[0xc] = 0;
    if (iVar4 == 0) goto LAB_0004387a;
  }
  if (param_2 != 2) {
    return iVar4;
  }
LAB_0004385e:
  iVar2 = param_1[0x13];
  iVar7 = param_1[0x14];
  iVar3 = param_1[0x15];
  *(int *)(iVar5 + 0x1b8) = param_1[0x12];
  *(int *)(iVar5 + 0x1bc) = iVar2;
  *(int *)(iVar5 + 0x1c0) = iVar7;
  *(int *)(iVar5 + 0x1c4) = iVar3;
  return iVar4;
}
