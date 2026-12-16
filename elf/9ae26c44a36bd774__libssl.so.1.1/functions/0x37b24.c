// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x474、0x148、0x504，返回处理结果。
// 名称：FUN_00037b24
// 地址：0x37b24
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00037b24(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;

  if ((*(int *)(param_1 + 0x474) == 0) ||
     (bVar3 = *(char *)(*(int *)(param_1 + 0x474) + 0x148) - 1, 3 < bVar3)) {
    uVar2 = *(uint *)(param_1 + 0x504);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x504);
    uVar1 = 0x200 << (uint)bVar3;
    if (uVar1 < uVar2) {
      return uVar1;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x508);
  if (uVar2 <= *(uint *)(param_1 + 0x508)) {
    uVar1 = uVar2;
  }
  return uVar1;
}
