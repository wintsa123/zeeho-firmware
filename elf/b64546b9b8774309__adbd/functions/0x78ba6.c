// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_0002c126、FUN_0002c406、FUN_0003fa24、s，使用字符串 "%s (%s)"，并访问全局量 DAT_000c63d4，根据条件分支处理。
// 名称：FUN_00078ba6
// 地址：0x78ba6
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00078ba6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_5c [80];
  undefined *local_c;

  uVar1 = FUN_0002c2a0(param_2);
  local_c = (undefined *)FUN_0002c126(uVar1);
  if (local_c == (undefined *)0x0) {
    local_c = &DAT_000c63d4;
  }
  FUN_0002c406(auStack_5c,0x50,param_2,1);
  iVar2 = FUN_0003fa24(param_1,"%s (%s)",local_c,auStack_5c);
  return 0 < iVar2;
}
