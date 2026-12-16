// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013d08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013e68
// 地址：0x13e68
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00013e68(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if ((int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1b) < 0) {
    return 0xffffffeb;
  }
  uVar1 = FUN_00013d08();
  return uVar1;
}
