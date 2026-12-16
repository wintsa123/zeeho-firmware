// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Select_Metrics、FUN_0002d0f0、FT_MulDiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002d120
// 地址：0x2d120
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d120(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;

  param_1[0xb] = param_2;
  FT_Select_Metrics(*param_1);
  iVar1 = FUN_0002d0f0(*param_1);
  if (iVar1 != 0) {
    puVar8 = (undefined4 *)param_1[10];
    iVar6 = *(int *)(*param_1 + 0x290);
    iVar5 = *(int *)(iVar6 + 0x570);
    (**(code **)(iVar1 + 4))(*puVar8,param_1[4],param_1[5],0,0);
    iVar2 = *(int *)(iVar6 + 0x768);
    if (iVar2 != 0) {
      piVar7 = (int *)((iVar2 + 0x1da) * 4 + 4 + iVar6);
      puVar4 = puVar8 + iVar2;
      do {
        piVar7 = piVar7 + -1;
        iVar2 = *(int *)(*piVar7 + 0x44);
        if (iVar5 == iVar2) {
          iVar6 = param_1[4];
          iVar2 = param_1[5];
        }
        else {
          iVar6 = FT_MulDiv(param_1[4],iVar5,iVar2);
          iVar2 = FT_MulDiv(param_1[5],iVar5,iVar2);
        }
        puVar3 = puVar4 + -1;
        (**(code **)(iVar1 + 4))(*puVar4,iVar6,iVar2,0,0);
        puVar4 = puVar3;
      } while (puVar3 != puVar8);
    }
  }
  return 0;
}
