// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800。
// 名称：FUN_00048544
// 地址：0x48544
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00048544(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 != 0x800) {
    uVar1 = *(uint *)(param_2 + 0x38);
    bVar4 = uVar2 != uVar1;
    if (bVar4) {
      *(uint *)(param_1 + 0x38) = uVar1;
      uVar2 = *(uint *)(param_1 + 0x2c);
    }
    uVar1 = *(uint *)(param_1 + 0x54);
    if (bVar4) {
      *(uint *)(param_1 + 0x2c) = uVar2 | 2;
    }
    uVar2 = *(uint *)(param_2 + 0x54);
    bVar4 = uVar2 != uVar1;
    if (bVar4) {
      *(uint *)(param_1 + 0x54) = uVar2;
      uVar1 = *(uint *)(param_1 + 0x2c);
    }
    iVar3 = *(int *)(param_2 + 0x58);
    if (bVar4) {
      *(uint *)(param_1 + 0x2c) = uVar1 | 0x10;
    }
    if (iVar3 != *(int *)(param_1 + 0x58)) {
      *(int *)(param_1 + 0x58) = iVar3;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x20;
    }
  }
  return;
}
