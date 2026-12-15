// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019148、FUN_0001f8b0。
// 名称：FUN_000284e4
// 地址：0x284e4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000284e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00019148(0x28,0,0,param_4,param_4);
  *puVar1 = 0;
  FUN_0001f8b0(puVar1 + 1,0,0x24);
  puVar1[1] = param_1;
  puVar1[6] = 0xffffffff;
  return puVar1;
}
