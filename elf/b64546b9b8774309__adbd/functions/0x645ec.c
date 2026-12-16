// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326，使用字符串 "ec_key.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_000645ec
// 地址：0x645ec
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_000645ec(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x20,"ec_key.c",0x49);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0x10,0xb6,0x41,"ec_key.c",0x4c);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 4;
    puVar1[6] = 1;
    puVar1[7] = 0;
  }
  return puVar1;
}
