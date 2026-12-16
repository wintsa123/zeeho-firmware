// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000954fa、FUN_000955d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097d7c
// 地址：0x97d7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00097d7c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 0x3c);
  iVar4 = param_2;
  if (piVar3[1] != 0) {
    iVar1 = FUN_000954fa(param_1 + 0x1c);
    piVar3[1] = iVar1;
    if (iVar1 != 0) {
      if (param_2 != 0) {
        FUN_000955d8(param_1,0x1a,*(undefined4 *)(*piVar3 + 8),*(undefined4 *)(iVar1 + 8),0,iVar4,
                     param_3);
      }
      return 0xffffffff;
    }
  }
  uVar2 = 0;
  while( true ) {
    if (piVar3[2] <= (int)uVar2) {
      return 0;
    }
    iVar1 = *(int *)(piVar3[7] + uVar2 * 4);
    if (iVar1 != 0) break;
    uVar2 = uVar2 + 1;
  }
  if (param_2 != 0) {
    FUN_000955d8(param_1,0x1b,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(*piVar3 + 8),0,iVar4,
                 param_3);
  }
  return ~uVar2;
}
