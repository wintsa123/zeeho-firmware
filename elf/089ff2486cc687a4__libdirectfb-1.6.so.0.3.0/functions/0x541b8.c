// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_layer_resume，操作全局量 DAT_000c0c5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000541b8
// 地址：0x541b8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000541b8(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_000c0c5c;
  if (0 < DAT_000c0c5c) {
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + 1;
      dfb_layer_resume(*puVar2);
    } while (iVar1 < DAT_000c0c5c);
  }
  return 0;
}
