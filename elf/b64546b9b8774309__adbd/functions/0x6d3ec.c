// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8，使用字符串 "eng_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006d3ec
// 地址：0x6d3ec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006d3ec(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(4,"eng_lib.c",0xa1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
  }
  return puVar1;
}
