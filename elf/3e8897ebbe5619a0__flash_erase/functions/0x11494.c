// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000143a8、printf、fflush，使用字符串 "\rErasing %d Kibyte @ %llx -- %2i %% complete"，并访问全局量 DAT_000270cc，根据条件分支处理。
// 名称：FUN_00011494
// 地址：0x11494
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void FUN_00011494(uint *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int param3;
  uint uVar1;
  uint uVar2;

  if (DAT_000270cc == 0) {
    uVar1 = *param_1;
    uVar2 = uVar1 & ~((int)uVar1 >> 0x20);
    if ((int)uVar1 < 0) {
      uVar2 = uVar1 + 0x3ff;
    }
    param3 = FUN_000143a8((param_3 - param_4) * 100,param_5);
    printf("\rErasing %d Kibyte @ %llx -- %2i %% complete ",(int)uVar2 >> 10,(longlong)param_2,
           param3);
  }
  fflush(stdout);
  return;
}
