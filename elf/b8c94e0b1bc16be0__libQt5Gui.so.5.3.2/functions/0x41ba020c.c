// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41ba0200、FUN_41b9cf1e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba020c
// 地址：0x41ba020c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ba020c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar6 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar6 + 0xb) < '\0') {
      iVar1 = FUN_41ba0200(*(uint *)(iVar6 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41ba0200(*(undefined4 *)(iVar6 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar9 = *param_2;
      iVar6 = *(int *)(iVar9 + 0xc);
      puVar2 = (undefined4 *)FUN_41b9cf1e(iVar9);
      puVar8 = (undefined4 *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (puVar7 = (undefined4 *)(iVar6 + iVar9); puVar2 != puVar7; puVar7 = puVar7 + 4) {
        uVar5 = puVar7[2];
        uVar4 = puVar7[1];
        uVar3 = *puVar7;
        puVar8[3] = puVar7[3];
        puVar8[2] = uVar5;
        puVar8[1] = uVar4;
        *puVar8 = uVar3;
        puVar8 = puVar8 + 4;
      }
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar9 + 4);
    }
  }
  else {
    *param_1 = iVar6;
  }
  return param_1;
}
