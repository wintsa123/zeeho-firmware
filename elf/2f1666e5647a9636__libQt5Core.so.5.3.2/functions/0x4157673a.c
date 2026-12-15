// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415766a6、FUN_4157372a，操作全局量 LAB_415767d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4157673a
// 地址：0x4157673a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4157673a(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 4);
  uVar2 = param_2 & 0x7777;
  if ((int)(param_2 << 7) < 0) {
    *(undefined4 *)(iVar4 + 0x28) = 0;
  }
  uVar5 = param_2 & 0xff00000;
  if (uVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x200000;
  }
  if ((param_2 & 0xf0000) != 0) {
    uVar2 = uVar2 | 0x70000;
  }
  if (uVar5 != 0) {
    uVar2 = uVar2 | 0x500000;
  }
  iVar1 = FUN_415766a6(iVar4,uVar2 | 0x10000);
  if (iVar1 == 0) {
    if (-1 < *(int *)(iVar4 + 0x2c) << 0xf) {
      return uVar3;
    }
  }
  else if ((param_2 & 0xffff) != 0) {
    uVar3 = uVar3 | *(uint *)(iVar4 + 0x2c) & 0x7777;
  }
  if ((param_2 & 0xf0000) == 0) {
    if (uVar5 == 0) {
      return uVar3;
    }
    if (iVar1 == 0) goto LAB_415767d2;
  }
  else {
    if (((int)(param_2 << 0xf) < 0) && (*(int *)(iVar4 + 0x2c) << 0xf < 0)) {
      uVar3 = uVar3 | 0x10000;
    }
    if (iVar1 == 0) {
      if (uVar5 == 0) {
        return uVar3;
      }
      goto LAB_415767d2;
    }
    if (*(int *)(iVar4 + 0x2c) << 0xe < 0) {
      uVar3 = uVar3 | 0x20000;
    }
    else if (*(int *)(iVar4 + 0x2c) << 0xd < 0) {
      uVar3 = uVar3 | 0x40000;
    }
    if (uVar5 == 0) {
      return uVar3;
    }
  }
  uVar3 = uVar3 | 0x400000;
LAB_415767d2:
  iVar1 = FUN_4157372a(iVar4 + 0x10);
  if (iVar1 == 0) {
    if (*(int *)(iVar4 + 0x2c) << 0xb < 0) {
      uVar3 = uVar3 | 0x100000;
    }
  }
  else {
    uVar3 = uVar3 | 0x800000;
  }
  return uVar3;
}
