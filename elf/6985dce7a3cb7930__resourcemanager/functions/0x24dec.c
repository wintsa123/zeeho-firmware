// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000226a0、FUN_00024bb0、FUN_000226ee，使用字符串 "LooperThread"，并访问全局量 DAT_00028f84，根据条件分支处理。
// 名称：FUN_00024dec
// 地址：0x24dec
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00024dec(int param_1)

{
  int iVar1;
  undefined1 auStack_44 [56];

  FUN_000226a0(auStack_44,"LooperThread",&DAT_00028f84,1);
  *(undefined1 *)(param_1 + 0x10) = 1;
  do {
    iVar1 = FUN_00024bb0(*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) break;
  } while (*(char *)(param_1 + 0x10) != '\0');
  FUN_000226ee(auStack_44);
  return;
}
