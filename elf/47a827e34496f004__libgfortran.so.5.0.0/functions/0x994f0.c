// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000994f0
// 地址：0x994f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000994f0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 local_18;

  if ((*(uint *)(param_1 + 0x6c) < 2) &&
     (uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x30), 2 < uVar1)) {
    local_20 = 0;
    local_28[0] = 2;
    local_18 = 0;
    uVar2 = fcntl64(uVar1,0xd,local_28);
    return uVar2;
  }
  return 0;
}
