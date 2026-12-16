// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4101324c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41005258
// 地址：0x41005258
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41005258(char *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;

  if (param_2 == (int *)0xffffffff) {
    return;
  }
  iVar5 = *param_2;
  do {
    while (*param_1 != '\0') {
      piVar3 = *(int **)(param_1 + 8);
      uVar2 = *(uint *)(iVar5 + 0x10);
      piVar3[1] = piVar3[1] + 1;
      param_2 = param_2 + 1;
      iVar5 = *param_2;
      if (uVar2 < 2) {
        iVar6 = *piVar3 + 2;
      }
      else {
        iVar6 = *piVar3 + uVar2;
      }
      *piVar3 = iVar6;
      if (iVar5 == 0) {
        return;
      }
    }
    uVar2 = *(uint *)(iVar5 + 0x10);
    puVar1 = *(undefined1 **)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 8;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(undefined1 **)(iVar6 + 8) = puVar1;
    if (uVar2 < 2) {
      *(undefined1 **)(param_1 + 0xc) = puVar1 + 1;
      if (uVar2 == 0) {
        uVar4 = 0x2e;
      }
      else {
        uVar4 = 0x2f;
      }
      *puVar1 = uVar4;
      puVar1 = *(undefined1 **)(param_1 + 0xc);
    }
    else {
      puVar1 = (undefined1 *)
               FUN_4101324c(puVar1,*(undefined4 *)(iVar5 + 0xc),uVar2 - 1,iVar5,param_4);
    }
    *(undefined1 **)(param_1 + 0xc) = puVar1 + 1;
    *puVar1 = 0;
    param_2 = param_2 + 1;
    iVar5 = *param_2;
    *(undefined4 *)(iVar6 + 0xc) = 0;
  } while (iVar5 != 0);
  return;
}
