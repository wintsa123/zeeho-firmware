// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_4197345a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41973760
// 地址：0x41973760
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41973760(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar1 = FUN_4186dff2(*param_2);
  iVar3 = *param_2;
  if (iVar1 == 0) {
    iVar1 = (int)*(char *)(iVar3 + 0xb);
    if (iVar1 < 0) {
      iVar1 = FUN_4197345a(*(uint *)(iVar3 + 8) & 0x7fffffff,0,iVar1,iVar3,param_4);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_4197345a(*(undefined4 *)(iVar3 + 4),0,iVar1,iVar3,param_4);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar7 = *(int *)(iVar4 + 4);
      iVar3 = *(int *)(iVar4 + 0xc);
      puVar5 = (undefined4 *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (puVar6 = (undefined4 *)(iVar4 + iVar3);
          puVar6 != (undefined4 *)(iVar3 + iVar7 * 8 + iVar4); puVar6 = puVar6 + 2) {
        uVar2 = *puVar6;
        puVar5[1] = puVar6[1];
        *puVar5 = uVar2;
        puVar5 = puVar5 + 2;
      }
      *(int *)(iVar1 + 4) = iVar7;
    }
  }
  else {
    *param_1 = iVar3;
  }
  return param_1;
}
