// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018da8
// 地址：0x18da8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00018da8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_2 == (int *)0x0) {
    return;
  }
  if (0 < *param_2) {
    iVar4 = 0;
    piVar3 = param_2 + 2;
    do {
      iVar4 = iVar4 + 1;
      if (-1 < piVar3[0xb]) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x28);
      iVar1 = piVar3[5];
      *(int *)(param_1 + 0x28) = iVar2 + 1;
      piVar3[0xb] = iVar2;
      if (iVar1 != 0) {
        FUN_00018da8(param_1,*(undefined4 *)(iVar1 + 0x1c),iVar1,iVar2,param_4);
      }
      piVar3 = piVar3 + 0x12;
    } while (iVar4 < *param_2);
  }
  return;
}
