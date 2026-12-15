// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012bf8
// 地址：0x12bf8
// 组件：pngfix
// 反编译器：Ghidra 12.2

void FUN_00012bf8(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int local_14;

  local_14 = param_2 + -1;
  if (-1 < local_14) {
    uVar2 = 0;
    do {
      sVar1 = *(short *)(param_1 + local_14 * 2);
      uVar2 = uVar2 | *(ushort *)(param_1 + local_14 * 2) >> 3;
      *(ushort *)(param_1 + local_14 * 2) = uVar2;
      if (param_2 + -1 == local_14 && uVar2 == 0) {
        param_2 = local_14;
      }
      uVar2 = sVar1 << 0xd;
      local_14 = local_14 + -1;
    } while (-1 < local_14);
  }
  return;
}
