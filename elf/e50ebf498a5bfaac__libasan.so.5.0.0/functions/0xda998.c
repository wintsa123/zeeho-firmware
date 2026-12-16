// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000dc2a8、FUN_000ed78c、FUN_000e3a54，操作全局量 DAT_0015ed40、DAT_0015ed70，读写参数对象字段，返回处理结果。
// 名称：FUN_000da998
// 地址：0xda998
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000da998(undefined4 param_1)

{
  undefined4 *puVar1;

  FUN_000e39e4(&DAT_0015ed40);
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_0015ed70,0x88);
  FUN_000ed78c(puVar1,param_1);
  *(undefined2 *)(puVar1 + 0x1e) = 0x400;
  *puVar1 = &PTR_LAB_000dc0a0_1_0012d5b4;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 0;
  FUN_000e3a54(&DAT_0015ed40);
  return puVar1;
}
