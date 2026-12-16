// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x106。
// 名称：FUN_00018018
// 地址：0x18018
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00018018(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;

  if (*(char *)(param_1 + 9) == '\0') {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  if ((*(int *)(iVar2 + 0x4c) != param_1) && ((int)((uint)*(ushort *)(iVar2 + 0x16) << 0x1a) < 0)) {
    return 0x106;
  }
  piVar1 = *(int **)(iVar2 + 0x48);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (((*piVar1 != param_1) && (piVar1[1] == param_2)) && (*(byte *)(piVar1 + 2) != param_3))
    break;
    piVar1 = (int *)piVar1[3];
  }
  if (param_3 == 2) {
    *(ushort *)(iVar2 + 0x16) = *(ushort *)(iVar2 + 0x16) | 0x40;
    return 0x106;
  }
  return 0x106;
}
