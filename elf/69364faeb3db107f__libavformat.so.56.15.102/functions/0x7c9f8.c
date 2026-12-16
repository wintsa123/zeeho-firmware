// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl32、avio_rl16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c9f8
// 地址：0x7c9f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c9f8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_3 == (undefined4 *)0x0) {
    avio_rl32();
  }
  else {
    uVar1 = avio_rl32();
    *param_3 = uVar1;
  }
  uVar1 = avio_rl32(param_1);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x78) = uVar1;
  uVar1 = avio_rl32(param_1);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x7c) = uVar1;
  avio_rl16(param_1);
  uVar1 = avio_rl16(param_1);
  *(undefined4 *)(*(int *)(param_2 + 8) + 0x318) = uVar1;
  uVar1 = avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  avio_rl32(param_1);
  return uVar1;
}
