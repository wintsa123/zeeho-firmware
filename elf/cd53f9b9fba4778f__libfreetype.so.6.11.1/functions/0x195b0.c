// 功能：实现 FT_Set_Charmap：设置、写入或发送数据；调用 FT_Get_CMap_Format，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Set_Charmap
// 地址：0x195b0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Set_Charmap(int param_1,int param_2)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int *piVar4;

  if (param_1 == 0) {
    return 0x23;
  }
  piVar4 = *(int **)(param_1 + 0x28);
  if (piVar4 == (int *)0x0) {
    return 0x26;
  }
  iVar1 = FT_Get_CMap_Format(param_2);
  if ((iVar1 != 0xe) && (piVar4 < piVar4 + *(int *)(param_1 + 0x24))) {
    piVar2 = piVar4;
    do {
      piVar3 = piVar2 + 1;
      if (*piVar2 == param_2) {
        *(int *)(param_1 + 0x5c) = param_2;
        return 0;
      }
      piVar2 = piVar3;
    } while (piVar3 < piVar4 + *(int *)(param_1 + 0x24));
  }
  return 6;
}
