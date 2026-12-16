// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cdb0、FUN_0009cbc4，操作全局量 LAB_00090ebc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090e88
// 地址：0x90e88
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00090e88(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;

  iVar1 = FUN_0008cdb0();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x9c);
  piVar4 = *(int **)(iVar1 + 0x1b4);
  uVar2 = piVar4[3];
  if (uVar2 < (uint)piVar4[2]) {
    piVar4[3] = uVar2 + 1;
    uVar2 = (uint)*(byte *)(*piVar4 + uVar2);
  }
  else {
    uVar2 = FUN_0009cbc4(iVar1);
    if (uVar2 == 0xffffffff) {
      bVar5 = true;
      goto LAB_00090ebc;
    }
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  if (*(int *)(iVar1 + 0x2c) == 3) {
    uVar3 = *(uint *)(iVar1 + 0xa8);
    bVar5 = uVar2 == 10;
    *(uint *)(iVar1 + 0xa8) = uVar3 + 1;
    *(uint *)(iVar1 + 0xac) = *(int *)(iVar1 + 0xac) + (uint)(0xfffffffe < uVar3);
  }
  else {
    bVar5 = uVar2 == 10;
  }
LAB_00090ebc:
  *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) & 0x7f | bVar5 << 7;
  return;
}
