// 功能：实现 fusion_hash_remove：清理、释放相关资源或注销对象；调用 FUN_00016f9c、strcmp、FUN_000160d8，操作全局量 LAB_000164da，根据条件分支处理，包含循环遍历。
// 名称：fusion_hash_remove
// 地址：0x164a4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_hash_remove(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int extraout_r1;
  undefined4 *puVar1;
  int iVar2;
  int extraout_r1_00;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;

  if (*(int *)(param_1 + 8) == 1) {
    iVar2 = (int)*param_2;
    pcVar3 = param_3;
    uVar4 = param_4;
    if (iVar2 != 0) {
      iVar5 = (int)param_2[1];
      pcVar3 = param_2 + 1;
      uVar4 = 0;
      if (iVar5 != 0) {
        do {
          iVar2 = iVar2 * 0x1f + iVar5;
          pcVar3 = pcVar3 + 1;
          iVar5 = (int)*pcVar3;
        } while (iVar5 != 0);
        uVar4 = 0;
      }
    }
    FUN_00016f9c(iVar2,*(undefined4 *)(param_1 + 0x10),pcVar3,uVar4,param_4);
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
    for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1_00 * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[2]) {
      iVar2 = strcmp((char *)*puVar1,param_2);
      if (iVar2 == 0) goto LAB_000164da;
      piVar6 = puVar1 + 2;
    }
  }
  else {
    FUN_00016f9c(param_2,*(undefined4 *)(param_1 + 0x10),param_3,param_4,param_4);
    piVar6 = (int *)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
    for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x18) + extraout_r1 * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[2]) {
      if (param_2 == (char *)*puVar1) {
LAB_000164da:
        iVar2 = *piVar6;
        if (iVar2 == 0) {
          return 0;
        }
        *piVar6 = *(int *)(iVar2 + 8);
        FUN_000160d8(param_1,iVar2,param_3,param_4);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        return 0;
      }
      piVar6 = puVar1 + 2;
    }
  }
  return 0;
}
