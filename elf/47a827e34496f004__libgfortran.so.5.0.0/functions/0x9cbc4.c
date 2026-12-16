// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009cb70，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009cbc4
// 地址：0x9cbc4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0009cbc4(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_c;

  local_c = 0x50;
  iVar1 = FUN_0009cb70(param_1,&local_c);
  if ((iVar1 == 0) || (local_c == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x1b4);
    iVar1 = piVar3[3];
    piVar3[3] = iVar1 + 1;
    uVar2 = (uint)*(byte *)(*piVar3 + iVar1);
  }
  return uVar2;
}
