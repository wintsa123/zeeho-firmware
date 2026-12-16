// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594、FUN_0001ec5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ec80
// 地址：0x1ec80
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ec80(int param_1,int param_2)

{
  int extraout_r1;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  FUN_0007d594(*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar4 + 0x2c));
  puVar1 = (undefined4 *)(*(int *)(iVar4 + 0x30) + extraout_r1 * 4);
  iVar2 = *(int *)(*(int *)(iVar4 + 0x30) + extraout_r1 * 4);
  if (iVar2 != param_1) {
    do {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar3 + 0x10);
    } while (iVar2 != param_1);
    puVar1 = (undefined4 *)(iVar3 + 0x10);
  }
  iVar2 = *(int *)(iVar4 + 0x28);
  *puVar1 = *(undefined4 *)(param_1 + 0x10);
  *(int *)(iVar4 + 0x28) = iVar2 + -1;
  if (param_2 == 0) {
    return;
  }
  FUN_0001ec5c(param_1);
  return;
}
