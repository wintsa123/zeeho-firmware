// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_000353e0，包含循环遍历，返回处理结果。
// 名称：FUN_00019f9c
// 地址：0x19f9c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019f9c(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_000353e0;
  while ((puVar2 != (undefined4 *)0x0 && (iVar1 = strcmp((char *)*puVar2,param_1), iVar1 != 0))) {
    puVar2 = (undefined4 *)puVar2[0x14];
  }
  return puVar2;
}
