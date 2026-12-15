// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067b0c、FUN_0001a7e4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00067f60
// 地址：0x67f60
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00067f60(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_20;
  int local_1c;

  local_1c = 0;
  uVar1 = FUN_00067b0c(*param_3,param_1,param_3[1],&local_20);
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x40);
  if (local_20 != 0) {
    FUN_0001a7e4(&local_20,&local_1c);
  }
  if (0 < iVar5) {
    iVar2 = param_3[2];
    piVar4 = (int *)(iVar2 * 0xc + param_3[6]);
    iVar3 = iVar5;
    do {
      iVar3 = iVar3 + -1;
      piVar4[2] = iVar3;
      *piVar4 = local_20;
      piVar4[1] = local_1c;
      piVar4 = piVar4 + 3;
    } while (iVar3 != 0);
    param_3[2] = iVar5 + iVar2;
  }
  return uVar1;
}
