// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8，使用字符串 "ec_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00067160
// 地址：0x67160
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00067160(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(8,"ec_pmeth.c",0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}
