// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_41960bba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41960d42
// 地址：0x41960d42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41960d42(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  iVar1 = FUN_4186dff2(*param_2);
  iVar5 = *param_2;
  if (iVar1 == 0) {
    iVar1 = (int)*(char *)(iVar5 + 0xb);
    if (iVar1 < 0) {
      iVar1 = FUN_41960bba(*(uint *)(iVar5 + 8) & 0x7fffffff,0,iVar1,iVar5,param_4);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41960bba(*(undefined4 *)(iVar5 + 4),0,iVar1,iVar5,param_4);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar5 = *param_2;
      iVar9 = *(int *)(iVar5 + 4);
      iVar8 = *(int *)(iVar5 + 0xc);
      puVar6 = (undefined4 *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (puVar7 = (undefined4 *)(iVar5 + iVar8);
          puVar7 != (undefined4 *)(iVar8 + iVar9 * 0x10 + iVar5); puVar7 = puVar7 + 4) {
        uVar4 = puVar7[2];
        uVar3 = puVar7[1];
        uVar2 = *puVar7;
        puVar6[3] = puVar7[3];
        puVar6[2] = uVar4;
        puVar6[1] = uVar3;
        *puVar6 = uVar2;
        puVar6 = puVar6 + 4;
      }
      *(int *)(iVar1 + 4) = iVar9;
    }
  }
  else {
    *param_1 = iVar5;
  }
  return param_1;
}
