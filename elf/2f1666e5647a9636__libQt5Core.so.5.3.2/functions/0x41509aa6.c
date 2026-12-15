// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_415099ac、FUN_4150992c、FUN_41509272、FUN_4150d03c、memset，操作全局量 LAB_41509ba4、LAB_41509aee，根据条件分支处理，包含循环遍历。
// 名称：FUN_41509aa6
// 地址：0x41509aa6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41509aa6(int *param_1,undefined2 *param_2,int param_3,int param_4,undefined1 param_5,
                 char param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 local_1c [4];

  local_1c[0] = 0;
  iVar1 = param_1[0x18];
  if ((*(char *)(iVar1 + 0x2d) == '\0') || (param_6 != '\0')) {
    if (param_2 == (undefined2 *)0x0) {
      param_2 = local_1c;
    }
    *param_1 = (int)param_2;
    param_1[1] = param_4;
    param_1[2] = param_7;
    param_1[3] = param_3;
    *(undefined1 *)(param_1 + 4) = param_5;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    if (((*(char *)(iVar1 + 0x2e) == '\0') || (param_4 < 0)) || (param_3 < param_4))
    goto LAB_41509ba4;
    if (param_6 == '\0') {
      if (param_3 - *(int *)(iVar1 + 0x4c) < param_4) goto LAB_41509ba4;
      if (*(char *)(iVar1 + 0x2c) == '\0') {
        if (*(char *)(iVar1 + 0x3c) == '\0') {
          iVar1 = FUN_415099ac(iVar1,param_1);
        }
        else {
          iVar1 = FUN_4150992c();
        }
        goto LAB_41509aee;
      }
    }
    iVar1 = FUN_41509272(param_1);
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x48);
    iVar4 = FUN_4150d03c(param_2,param_3,param_4,iVar4 + *(int *)(iVar4 + 0xc),
                         *(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar1 + 0x30));
    param_1[0x16] = *(int *)(*(int *)(param_1[0x18] + 0x48) + 4);
    param_1[1] = iVar4;
    iVar1 = 0;
    if (iVar4 != -1) {
      iVar1 = 1;
    }
  }
LAB_41509aee:
  if (iVar1 != 0) {
    piVar2 = (int *)param_1[0x12];
    *piVar2 = param_1[1];
    piVar2[1] = param_1[0x16];
    iVar4 = param_1[0x14];
    for (iVar1 = 0; piVar5 = piVar2 + 2, iVar1 < iVar4 + -2 >> 1; iVar1 = iVar1 + 1) {
      iVar6 = *(int *)(*(int *)(param_1[0x18] + 0x14) + iVar1 * 4 +
                      *(int *)(*(int *)(param_1[0x18] + 0x14) + 0xc));
      iVar3 = *(int *)(param_1[0xf] + iVar6 * 4);
      if (iVar3 == 0x7fffffff) {
        *piVar5 = -1;
        piVar2[3] = -1;
      }
      else {
        iVar6 = *(int *)(param_1[0x10] + iVar6 * 4) - iVar3;
        if (iVar6 < 1) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar3 + param_1[1];
        }
        *piVar5 = iVar3;
        piVar2[3] = iVar6;
      }
      piVar2 = piVar5;
    }
    return;
  }
LAB_41509ba4:
  memset((void *)param_1[0x12],-1,param_1[0x14] << 2);
  return;
}
