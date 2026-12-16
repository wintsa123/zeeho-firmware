// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036e0c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00093350
// 地址：0x93350
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00093350(int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;

  if (*(uint *)(param_1 + 0x10) < 0x1000000) {
    FUN_00036e0c();
  }
  uVar1 = *param_2;
  uVar3 = (uint)uVar1 * (*(uint *)(param_1 + 0x10) >> 0xb);
  uVar2 = *(uint *)(param_1 + 0xc);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar3 <= uVar2) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - uVar3;
    *(uint *)(param_1 + 0xc) = uVar2 - uVar3;
    *param_2 = uVar1 - (uVar1 >> 5);
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar3;
    *param_2 = uVar1 + (short)((int)(0x800 - (uint)uVar1) >> 5);
  }
  return uVar3 <= uVar2;
}
