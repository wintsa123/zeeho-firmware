// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f86、FUN_0000d1dc，操作全局量 DAT_0003d7a8，根据条件分支处理。
// 名称：FUN_0002000c
// 地址：0x2000c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002000c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [36];
  int local_c;

  local_c = DAT_0003d7a8;
  uVar1 = FUN_00020f86(param_1,auStack_30);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  if (local_c != DAT_0003d7a8) {
    FUN_0000d1dc(iVar2);
  }
  return;
}
