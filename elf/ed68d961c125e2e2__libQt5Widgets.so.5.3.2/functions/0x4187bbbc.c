// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187b1a6、qGeomCalc、FUN_4187bb00，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4187bbbc
// 地址：0x4187bbbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4187bbbc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_4187b1a6(param_1,param_3,param_4,param_4,param_1,param_2,param_3);
  if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1c) < 0) {
    iVar1 = *(int *)(param_1 + 0xb8);
    param_2 = param_2 - (*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xbc));
    iVar2 = *(int *)(param_1 + 0xc0);
    if (param_2 != *(int *)(param_1 + 0x98)) {
      qGeomCalc((QVector *)(param_1 + 0x7c),0,*(int *)(param_1 + 0x74),0,param_2,-1);
      FUN_4187bb00(param_1,param_2);
    }
    iVar2 = *(int *)(param_1 + 0x9c) + iVar1 + iVar2;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
