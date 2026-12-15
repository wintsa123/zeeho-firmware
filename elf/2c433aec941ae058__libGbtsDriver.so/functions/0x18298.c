// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、srand、rand，操作全局量 DAT_0013120a，包含循环遍历。
// 名称：FUN_00018298
// 地址：0x18298
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00018298(void)

{
  uint __seed;
  int iVar1;
  int iVar2;

  __seed = time((time_t *)0x0);
  srand(__seed);
  for (iVar2 = 0; iVar2 < 4; iVar2 = iVar2 + 1) {
    iVar1 = rand();
    (&DAT_0013120a)[iVar2] = (char)iVar1 + (char)(iVar1 / 0xff);
  }
  return;
}
