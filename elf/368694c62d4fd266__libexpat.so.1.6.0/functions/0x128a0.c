// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x164、0x1d4、0xffffffff，返回处理结果。
// 名称：FUN_000128a0
// 地址：0x128a0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

uint FUN_000128a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x164);
  if (*(int *)(iVar5 + 0xb8) == 0) {
    puVar1 = (undefined4 *)(**(code **)(param_1 + 0xc))(*(int *)(param_1 + 0x1d4) << 2);
    *(undefined4 **)(iVar5 + 0xb8) = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = 0;
  }
  uVar4 = *(uint *)(iVar5 + 0xb0);
  if (uVar4 < *(uint *)(iVar5 + 0xac)) {
    iVar2 = *(int *)(iVar5 + 0xa4);
  }
  else {
    if (*(int *)(iVar5 + 0xa4) == 0) {
      iVar2 = (**(code **)(param_1 + 0xc))(0x380);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      *(undefined4 *)(iVar5 + 0xac) = 0x20;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x10))(*(int *)(iVar5 + 0xa4),*(uint *)(iVar5 + 0xac) * 0x38);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      *(int *)(iVar5 + 0xac) = *(int *)(iVar5 + 0xac) << 1;
    }
    uVar4 = *(uint *)(iVar5 + 0xb0);
    *(int *)(iVar5 + 0xa4) = iVar2;
  }
  *(uint *)(iVar5 + 0xb0) = uVar4 + 1;
  iVar3 = uVar4 * 0x1c + iVar2;
  if (*(int *)(iVar5 + 0xb4) != 0) {
    iVar5 = *(int *)(*(int *)(iVar5 + 0xb8) + (*(int *)(iVar5 + 0xb4) + 0x3fffffff) * 4) * 0x1c +
            iVar2;
    if (*(int *)(iVar5 + 0x10) != 0) {
      *(uint *)(*(int *)(iVar5 + 0x10) * 0x1c + iVar2 + 0x18) = uVar4;
    }
    if (*(int *)(iVar5 + 0x14) == 0) {
      *(uint *)(iVar5 + 0xc) = uVar4;
    }
    *(uint *)(iVar5 + 0x10) = uVar4;
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
  }
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  return uVar4;
}
