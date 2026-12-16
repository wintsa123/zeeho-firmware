// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0001f598、FUN_0000d860，使用字符串 "<jemalloc>: Error allocating TSD for arenas "，并访问全局量 DAT_0003ef0c，根据条件分支处理。
// 名称：FUN_00023f98
// 地址：0x23f98
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00023f98(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 *local_1c;

  if (param_1 != 0) {
    return;
  }
  iStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_4;
  puVar1 = (undefined1 *)FUN_0000e878(DAT_0003ef0c);
  if ((puVar1 != (undefined1 *)0x0) ||
     (puVar1 = (undefined1 *)FUN_0001f320(&DAT_0003e3cc,&iStack_28), puVar1 != (undefined1 *)0x0))
  goto LAB_00024000;
  puVar1 = (undefined1 *)FUN_0001f448(8);
  local_1c = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    pcVar2 = "<jemalloc>: Error allocating TSD for arenas\n";
LAB_00023ff0:
    FUN_0001f598(pcVar2);
    FUN_0000d860();
  }
  else {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    iVar3 = FUN_0000e88c(DAT_0003ef0c,puVar1);
    if (iVar3 != 0) {
      pcVar2 = "<jemalloc>: Error setting TSD for arenas\n";
      goto LAB_00023ff0;
    }
  }
  FUN_0001f37e(&DAT_0003e3cc,&iStack_28);
LAB_00024000:
  if (*(int *)(puVar1 + 4) == 0) {
    FUN_000147d0();
  }
  return;
}
