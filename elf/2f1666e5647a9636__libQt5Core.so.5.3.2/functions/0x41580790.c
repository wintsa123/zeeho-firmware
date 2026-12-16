// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415806d8、FUN_415800e8、FUN_41580564，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41580790
// 地址：0x41580790
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41580790(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = FUN_415806d8(param_2);
  FUN_415800e8(param_1,iVar1 + (*(int *)(*param_2 + 4) + 0x3fffffff) * 4);
  iVar1 = *param_2;
  uVar2 = *(int *)(iVar1 + 4) - 1;
  uVar4 = 0;
  uVar3 = *(uint *)(iVar1 + 8) & 0x7fffffff;
  if ((int)uVar3 < (int)uVar2) {
    uVar4 = 8;
    uVar3 = uVar2;
  }
  else if ((-1 < *(char *)(iVar1 + 0xb)) && ((int)uVar2 < (int)uVar3 >> 1)) {
    uVar4 = 8;
    uVar3 = uVar2;
  }
  FUN_41580564(param_2,uVar2,uVar3,uVar4,param_4);
  return param_1;
}
