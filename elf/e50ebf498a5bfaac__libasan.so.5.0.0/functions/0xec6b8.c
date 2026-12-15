// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc2a8、FUN_000ec638，操作全局量 PTR_FUN_000ec974_1_0012d684、DAT_0012d65c，读写参数对象字段，返回处理结果。
// 名称：FUN_000ec6b8
// 地址：0xec6b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000ec6b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  *param_1 = &PTR_FUN_000ec974_1_0012d684;
  param_1[1] = 0;
  puVar1 = (undefined4 *)FUN_000dc2a8(param_3,0x4018);
  FUN_000ec638(puVar1,param_2,0);
  *puVar1 = &DAT_0012d65c;
  param_1[2] = puVar1;
  return param_1;
}
