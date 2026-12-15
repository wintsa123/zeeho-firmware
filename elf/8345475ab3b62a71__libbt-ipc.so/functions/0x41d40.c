// 功能：自定义堆内存释放函数：校验块头范围和空闲标记后回收内存块，并在相邻块空闲时合并长度。
// 名称：btFree
// 地址：0x41d40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btFree(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;

  puVar1 = DAT_00105f34;
  if (((DAT_00105f28 == '\0' || param_1 < &DAT_00105f3c) || (DAT_00105f34 <= param_1)) ||
     ((param_1[-1] & 0x8000) == 0)) {
    return;
  }
  puVar5 = param_1 + -2;
  uVar3 = (ushort)param_1[-1] & 0x7fff;
  DAT_00105f2c = DAT_00105f2c - uVar3;
  param_1[-1] = (short)uVar3;
  if (puVar5 == (undefined2 *)&DAT_00105f38) {
    uVar3 = (uint)DAT_00105f3a;
  }
  else {
    puVar2 = puVar5 + (uint)(ushort)param_1[-2] * -2;
    if (-1 < (int)((uint)(ushort)puVar2[1] << 0x10)) {
      uVar4 = uVar3 + (ushort)puVar2[1];
      uVar3 = uVar4 & 0xffff;
      puVar2[1] = (short)uVar4;
      puVar5 = puVar2;
    }
  }
  puVar2 = puVar5 + uVar3 * 2;
  if (puVar2 < puVar1) {
    if ((int)((uint)(ushort)puVar2[1] << 0x10) < 0) goto LAB_00041dc4;
    uVar4 = uVar3 + (ushort)puVar2[1];
    uVar3 = uVar4 & 0xffff;
    puVar5[1] = (short)uVar4;
    puVar2 = puVar5 + uVar3 * 2;
  }
  if (puVar1 == puVar2) {
    _DAT_00105f38 = (short)uVar3;
    return;
  }
LAB_00041dc4:
  *puVar2 = (short)uVar3;
  return;
}
