// 功能：实现 FT_Select_Charmap：查询、读取或获取所需数据；调用 FUN_000182f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Select_Charmap
// 地址：0x19220
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Select_Charmap(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 == 0) {
    return 6;
  }
  if (param_2 == 0x756e6963) {
    uVar2 = FUN_000182f0();
    return uVar2;
  }
  piVar4 = *(int **)(param_1 + 0x28);
  if (piVar4 == (int *)0x0) {
    uVar2 = 0x26;
  }
  else {
    piVar1 = piVar4;
    do {
      if (piVar4 + *(int *)(param_1 + 0x24) <= piVar1) {
        return 6;
      }
      iVar3 = *piVar1;
      piVar1 = piVar1 + 1;
    } while (*(int *)(iVar3 + 4) != param_2);
    uVar2 = 0;
    *(int *)(param_1 + 0x5c) = iVar3;
  }
  return uVar2;
}
