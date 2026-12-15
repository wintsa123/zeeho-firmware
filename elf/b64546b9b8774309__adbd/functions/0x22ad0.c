// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326，使用字符串 "a_object.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00022ad0
// 地址：0x22ad0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022ad0(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x18,"a_object.c",0x15f);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0xd,0x7b,0x41,"a_object.c",0x162);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[5] = 1;
  }
  return puVar1;
}
