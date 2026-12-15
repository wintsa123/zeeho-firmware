// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、memcmp，操作全局量 LAB_000923d2、LAB_000923a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009237c
// 地址：0x9237c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0009237c(int *param_1,void *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = *param_1;
  iVar6 = 0;
  iVar8 = *(int *)(iVar9 + 0x18);
  do {
    if (iVar8 == iVar6) {
      return 0;
    }
    iVar3 = *(int *)(*(int *)(iVar9 + 0x34) + iVar6 * 4);
    iVar2 = *(int *)(iVar3 + 0x24);
    for (iVar4 = 0; iVar2 != iVar4; iVar4 = iVar4 + 1) {
      iVar7 = *(int *)(*(int *)(iVar3 + 0x28) + iVar4 * 4);
      iVar1 = strcmp(param_3,*(char **)(iVar7 + 8));
      if (iVar1 == 0) {
        puVar5 = *(undefined4 **)(iVar3 + 0x4ec);
        goto LAB_000923d2;
      }
    }
LAB_000923a6:
    iVar6 = iVar6 + 1;
  } while( true );
LAB_000923d2:
  if (puVar5 == (undefined4 *)(iVar3 + 0x4ec)) goto LAB_000923a6;
  iVar2 = memcmp(param_2,puVar5 + 2,6);
  if (iVar2 == 0) {
    if (puVar5 != (undefined4 *)0x0) {
      return iVar7;
    }
    goto LAB_000923a6;
  }
  puVar5 = (undefined4 *)*puVar5;
  goto LAB_000923d2;
}
