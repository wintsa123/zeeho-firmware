// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x414b、0x414d、0x6c00，返回处理结果。
// 名称：FUN_00026730
// 地址：0x26730
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00026730(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = (uint)*(ushort *)(param_1 + 0xbc);
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x30) + 0x9c), uVar3 != 0)) {
    if (uVar1 == 0) {
      uVar1 = uVar3;
    }
    else if (uVar3 <= uVar1) {
      uVar1 = uVar3;
    }
  }
  if (0x414b < uVar1 - 1) {
    uVar1 = 0x414d;
  }
  if (uVar1 < *(uint *)(param_1 + 0xb0)) {
    iVar2 = -0x6c00;
  }
  else {
    iVar2 = uVar1 - *(uint *)(param_1 + 0xb0);
  }
  return iVar2;
}
