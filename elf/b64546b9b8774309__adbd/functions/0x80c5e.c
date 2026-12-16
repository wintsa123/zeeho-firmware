// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080f6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00080c5e
// 地址：0x80c5e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080c5e(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  if (param_2 == 0) {
    uVar2 = 1;
  }
  else {
    uVar3 = *(uint *)(param_2 + 8) | *(uint *)(param_1 + 8);
    if ((uVar3 & 0x10) != 0) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if ((uVar3 & 8) == 0) {
      bVar4 = (uVar3 & 1) != 0;
      bVar5 = (uVar3 & 2) != 0;
      if ((bVar5) ||
         ((*(int *)(param_2 + 0x10) != 0 && ((bVar4 || (*(int *)(param_1 + 0x10) == 0)))))) {
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      }
      if ((bVar5) ||
         ((*(int *)(param_2 + 0x14) != 0 && ((bVar4 || (*(int *)(param_1 + 0x14) == 0)))))) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
      }
      if ((bVar5) ||
         ((*(int *)(param_2 + 0x18) != -1 && ((bVar4 || (*(int *)(param_1 + 0x18) == -1)))))) {
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
      }
      if ((bVar5) || ((*(uint *)(param_1 + 0xc) & 2) == 0)) {
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
        *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffd;
      }
      if ((uVar3 & 4) != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | *(uint *)(param_2 + 0xc);
      if (((bVar5) ||
          ((*(int *)(param_2 + 0x1c) != 0 && ((bVar4 || (*(int *)(param_1 + 0x1c) == 0)))))) &&
         (iVar1 = FUN_00080f6c(param_1,*(undefined4 *)(param_2 + 0x1c)), iVar1 == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
